#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioListenerMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNFOICAMEPN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CutInUIState.h"

#define RPG_CLIENT_BATTLEGAMEPHASE_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA2E7C0)
#define RPG_CLIENT_BATTLEGAMEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA2E8C0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETBGMSTAGESTATE_OFFSET UNITYSDK_OFFSET(0xDA25FD0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETBGMSPECIALSTATE_OFFSET UNITYSDK_OFFSET(0xDA263A0)
#define RPG_CLIENT_BATTLEGAMEPHASE_RESETBGMSTATETOSTAGE_OFFSET UNITYSDK_OFFSET(0xDA26570)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETBATTLEBGMSTATE_OFFSET UNITYSDK_OFFSET(0xDA267B0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETSTARTBATTLEBGMSTATE_OFFSET UNITYSDK_OFFSET(0xDA26800)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xDA26A80)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOSWITCH_OFFSET UNITYSDK_OFFSET(0xDA26B70)
#define RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUND_OFFSET UNITYSDK_OFFSET(0xDA26E60)
#define RPG_CLIENT_BATTLEGAMEPHASE_MUTEBATTLEVO_OFFSET UNITYSDK_OFFSET(0xDA27230)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITAUDIO_OFFSET UNITYSDK_OFFSET(0xDA273F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xDA27A80)
#define RPG_CLIENT_BATTLEGAMEPHASE_UNINITAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xDA27C00)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLEAREAAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xDA27D90)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLEAREAAUDIORTPC_OFFSET UNITYSDK_OFFSET(0xDA27E60)
#define RPG_CLIENT_BATTLEGAMEPHASE_POSTBATTLEAREAAUDIOEVENTS_OFFSET UNITYSDK_OFFSET(0xDA27F20)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLEAREAAUDIO_OFFSET UNITYSDK_OFFSET(0xDA28080)
#define RPG_CLIENT_BATTLEGAMEPHASE_TICKAUDIO_OFFSET UNITYSDK_OFFSET(0xDA283E0)
#define RPG_CLIENT_BATTLEGAMEPHASE_TICKDELAYDAMAGESOUND_OFFSET UNITYSDK_OFFSET(0xDA28440)
#define RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUNDWITHDELAY_OFFSET UNITYSDK_OFFSET(0xDA27130)
#define RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUND_OFFSET_2 UNITYSDK_OFFSET(0xDA286C0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOLEAVEBATTLEPHASE_OFFSET UNITYSDK_OFFSET(0xDA28B70)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETLISTNERINTURN_OFFSET UNITYSDK_OFFSET(0xDA29400)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOTURNTYPE_OFFSET UNITYSDK_OFFSET(0xDA29560)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONMONSTERAPPEAR_OFFSET UNITYSDK_OFFSET(0xDA29780)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERSTANCERTPC_OFFSET UNITYSDK_OFFSET(0xDA29820)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERSTANCECOUNTRTPC_OFFSET UNITYSDK_OFFSET(0xDA29930)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERARMORTYPE_OFFSET UNITYSDK_OFFSET(0xDA29B90)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETBATTLEBGMSTATEPRIORITY_OFFSET UNITYSDK_OFFSET(0xDA29D30)
#define RPG_CLIENT_BATTLEGAMEPHASE_NORMALIZEBGMSTATESOURCE_OFFSET UNITYSDK_OFFSET(0xDA260E0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETBGMSTATESOURCENAME_OFFSET UNITYSDK_OFFSET(0xDA29FE0)
#define RPG_CLIENT_BATTLEGAMEPHASE_NOTIFYBATTLEBGMCHANGE_OFFSET UNITYSDK_OFFSET(0xDA2A100)
#define RPG_CLIENT_BATTLEGAMEPHASE_DOSETBATTLEBGM_OFFSET UNITYSDK_OFFSET(0xDA26180)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELENTITYFORMATIONCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xDA2A270)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLEABILITYCURRENTSTANCECHANGE_OFFSET UNITYSDK_OFFSET(0xDA2A310)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLEABILITYBEINGSTANCECOUNTCHANGE_OFFSET UNITYSDK_OFFSET(0xDA2A520)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONPLAYBACKGROUNDTALKFINISH_OFFSET UNITYSDK_OFFSET(0xDA2A600)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEAUDIOLISNTERMODE_OFFSET UNITYSDK_OFFSET(0xDA2A660)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_BATTLEAUDIOLISNTERMODE_OFFSET UNITYSDK_OFFSET(0xDA2A670)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISHIGHTHREATVOTRIGGERED_OFFSET UNITYSDK_OFFSET(0xDA2A680)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_ISHIGHTHREATVOTRIGGERED_OFFSET UNITYSDK_OFFSET(0xDA2A690)
#define RPG_CLIENT_BATTLEGAMEPHASE_SHOWRELOGINDIRTYLOADINGWHEEL_OFFSET UNITYSDK_OFFSET(0xDA2A6A0)
#define RPG_CLIENT_BATTLEGAMEPHASE_CONFIRMLEAVEBATTLEAFTERLOSE_OFFSET UNITYSDK_OFFSET(0xDA2A920)
#define RPG_CLIENT_BATTLEGAMEPHASE_PRECESSRESTARTWITHEDITTEAM_OFFSET UNITYSDK_OFFSET(0xDA2AB90)
#define RPG_CLIENT_BATTLEGAMEPHASE_CLEARENVANDTIMELINEBYCONFIRMRESTART_OFFSET UNITYSDK_OFFSET(0xDA2AEF0)
#define RPG_CLIENT_BATTLEGAMEPHASE_PRECESSQUITBATTLE_OFFSET UNITYSDK_OFFSET(0xDA2B650)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONTEAMEDITPAGESHOW_OFFSET UNITYSDK_OFFSET(0xDA2B8F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_TRYRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xDA2BA80)
#define RPG_CLIENT_BATTLEGAMEPHASE_CANCELRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xDA2A990)
#define RPG_CLIENT_BATTLEGAMEPHASE_TRYGETREDIRECTBATTLEAREA_OFFSET UNITYSDK_OFFSET(0xDA2CF00)
#define RPG_CLIENT_BATTLEGAMEPHASE_BUILDBATTLEAREAPARAM_OFFSET UNITYSDK_OFFSET(0xDA2D410)
#define RPG_CLIENT_BATTLEGAMEPHASE_RESTARTBATTLE_REDIRECT_OFFSET UNITYSDK_OFFSET(0xDA2D590)
#define RPG_CLIENT_BATTLEGAMEPHASE_RESTARTLOADBATTLEAREA_OFFSET UNITYSDK_OFFSET(0xDA2DC90)
#define RPG_CLIENT_BATTLEGAMEPHASE_RESTARTLOADBATTLEAREAIMPL_OFFSET UNITYSDK_OFFSET(0xDA2DE80)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONENTERRESTARTBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xDA2DF30)
#define RPG_CLIENT_BATTLEGAMEPHASE_RESTARTIMP_OFFSET UNITYSDK_OFFSET(0xDA2C2D0)
#define RPG_CLIENT_BATTLEGAMEPHASE_RESTARTBATTLEAFTERLOADFINISH_OFFSET UNITYSDK_OFFSET(0xDA2E4C0)
#define RPG_CLIENT_BATTLEGAMEPHASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA2F500)
#define RPG_CLIENT_BATTLEGAMEPHASE_ENTER_OFFSET UNITYSDK_OFFSET(0xDA312F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITSIMULATESPEED_OFFSET UNITYSDK_OFFSET(0xDA31F50)
#define RPG_CLIENT_BATTLEGAMEPHASE_SHOWABOVEDIALOGS_OFFSET UNITYSDK_OFFSET(0xDA320E0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SHOWHUDPAGE_OFFSET UNITYSDK_OFFSET(0xDA34DD0)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITNETWORKPARAM_OFFSET UNITYSDK_OFFSET(0xDA34B50)
#define RPG_CLIENT_BATTLEGAMEPHASE_ADDINPUTSOURCE_OFFSET UNITYSDK_OFFSET(0xDA34EB0)
#define RPG_CLIENT_BATTLEGAMEPHASE_REMOVEINPUTSOURCE_OFFSET UNITYSDK_OFFSET(0xDA34F10)
#define RPG_CLIENT_BATTLEGAMEPHASE_TICK_OFFSET UNITYSDK_OFFSET(0xDA34FC0)
#define RPG_CLIENT_BATTLEGAMEPHASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDA35960)
#define RPG_CLIENT_BATTLEGAMEPHASE_LEAVE_OFFSET UNITYSDK_OFFSET(0xDA35B50)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETPROPMANAGER_OFFSET UNITYSDK_OFFSET(0xDA36860)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xDA368B0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETENVIRONMENTSYSTEM_OFFSET UNITYSDK_OFFSET(0xDA2B600)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xDA35900)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETEVENTMANAGER_OFFSET UNITYSDK_OFFSET(0xDA25A50)
#define RPG_CLIENT_BATTLEGAMEPHASE_LOCKBGPSHORTCUTINPUT_OFFSET UNITYSDK_OFFSET(0xDA240B0)
#define RPG_CLIENT_BATTLEGAMEPHASE_UNLOCKBGPSHORTCUTINPUT_OFFSET UNITYSDK_OFFSET(0xDA243B0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETLEVELDIRECTOR_OFFSET UNITYSDK_OFFSET(0xDA36900)
#define RPG_CLIENT_BATTLEGAMEPHASE_LEVELCAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xDA36950)
#define RPG_CLIENT_BATTLEGAMEPHASE_ISAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xDA369C0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETAUTOBATTLEFLAG_OFFSET UNITYSDK_OFFSET(0xDA36A50)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISSKILLRELEASEBTNPRESSED_OFFSET UNITYSDK_OFFSET(0xDA36AC0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_INPUTPROVIDER_OFFSET UNITYSDK_OFFSET(0xDA36B20)
#define RPG_CLIENT_BATTLEGAMEPHASE_DOLEVELPREBATTLEPERFORM_OFFSET UNITYSDK_OFFSET(0xDA36B30)
#define RPG_CLIENT_BATTLEGAMEPHASE_DOLEVELRESULTPERFORM_OFFSET UNITYSDK_OFFSET(0xDA36D50)
#define RPG_CLIENT_BATTLEGAMEPHASE_LEVELREFRESHTEAMLOCATION_OFFSET UNITYSDK_OFFSET(0xDA36EA0)
#define RPG_CLIENT_BATTLEGAMEPHASE_LEVELREFRESHDARKTEAMFACETO_OFFSET UNITYSDK_OFFSET(0xDA37270)
#define RPG_CLIENT_BATTLEGAMEPHASE_ACTIVEENTITYACTION_OFFSET UNITYSDK_OFFSET(0xDA37420)
#define RPG_CLIENT_BATTLEGAMEPHASE_CHECKIFNEEDFRAMECAPTURE_OFFSET UNITYSDK_OFFSET(0xDA37580)
#define RPG_CLIENT_BATTLEGAMEPHASE_ISNEXTTURNOWNERHASCUTIN_OFFSET UNITYSDK_OFFSET(0xDA37A70)
#define RPG_CLIENT_BATTLEGAMEPHASE_TRIGGERFRAMECAPTUREPAGE_OFFSET UNITYSDK_OFFSET(0xDA37B10)
#define RPG_CLIENT_BATTLEGAMEPHASE_DISABLECHARACTERVO_OFFSET UNITYSDK_OFFSET(0xDA37FE0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISREPLAYMODE_OFFSET UNITYSDK_OFFSET(0xDA38210)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_REPLAYOPEXECUTANT_OFFSET UNITYSDK_OFFSET(0xDA38250)
#define RPG_CLIENT_BATTLEGAMEPHASE_TRYAPPLYOPERATION_OFFSET UNITYSDK_OFFSET(0xDA38260)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLELEVEL_OFFSET UNITYSDK_OFFSET(0xDA321A0)
#define RPG_CLIENT_BATTLEGAMEPHASE_STARTBATTLELEVEL_OFFSET UNITYSDK_OFFSET(0xDA34AD0)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITEVENT_OFFSET UNITYSDK_OFFSET(0xDA322B0)
#define RPG_CLIENT_BATTLEGAMEPHASE_UNINITEVENT_OFFSET UNITYSDK_OFFSET(0xDA30450)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITCAMERA_OFFSET UNITYSDK_OFFSET(0xDA33B40)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITENVSYSTEM_OFFSET UNITYSDK_OFFSET(0xDA340D0)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITSTAGE_OFFSET UNITYSDK_OFFSET(0xDA33080)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLESTAGE_OFFSET UNITYSDK_OFFSET(0xDA384A0)
#define RPG_CLIENT_BATTLEGAMEPHASE_CACHEANIMCLIP_OFFSET UNITYSDK_OFFSET(0xDA2F2B0)
#define RPG_CLIENT_BATTLEGAMEPHASE_LOADOUTLINEANIMCLIP_OFFSET UNITYSDK_OFFSET(0xDA39500)
#define RPG_CLIENT_BATTLEGAMEPHASE_INITPCBATTLEINPUTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDA34900)
#define RPG_CLIENT_BATTLEGAMEPHASE_LEVELTURNALLOWACTIONPROCESS_OFFSET UNITYSDK_OFFSET(0xDA396D0)
#define RPG_CLIENT_BATTLEGAMEPHASE_CHECKBATTLEFINISH_OFFSET UNITYSDK_OFFSET(0xDA35590)
#define RPG_CLIENT_BATTLEGAMEPHASE_LEVELTURNENDPROCESS_OFFSET UNITYSDK_OFFSET(0xDA397E0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEAD_OFFSET UNITYSDK_OFFSET(0xDA39830)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0xDA39870)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNBEGINEVENT_OFFSET UNITYSDK_OFFSET(0xDA399D0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNALLOWACTIONEVENT_OFFSET UNITYSDK_OFFSET(0xDA39A60)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNWAITACTIONORDEREVENT_OFFSET UNITYSDK_OFFSET(0xDA39B30)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNACTIONEXECUTINGBEGINEVENT_OFFSET UNITYSDK_OFFSET(0xDA39E00)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEBEGINEVENT_OFFSET UNITYSDK_OFFSET(0xDA39FF0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGELEAVESTAGEEVENT_OFFSET UNITYSDK_OFFSET(0xDA3A0C0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGENEWAVATARPREPAREEVENT_OFFSET UNITYSDK_OFFSET(0xDA3A130)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEENTERSTAGEEVENT_OFFSET UNITYSDK_OFFSET(0xDA3A1A0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEFINISHEVENT_OFFSET UNITYSDK_OFFSET(0xDA3A210)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLPREPAREEVENT_OFFSET UNITYSDK_OFFSET(0xDA3A2C0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLWAITORDEREVENT_OFFSET UNITYSDK_OFFSET(0xDA3AAB0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLCANCELEVENT_OFFSET UNITYSDK_OFFSET(0xDA3AD10)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLEXECUTINGBEGINEVENT_OFFSET UNITYSDK_OFFSET(0xDA3AF60)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLENDEVENT_OFFSET UNITYSDK_OFFSET(0xDA3B260)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNACTIONPHASEENDEVENT_OFFSET UNITYSDK_OFFSET(0xDA3B2F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELACTIONONMOREUISHOWEVENT_OFFSET UNITYSDK_OFFSET(0xDA3B580)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNENDEVENT_OFFSET UNITYSDK_OFFSET(0xDA3B610)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEADEVENT_OFFSET UNITYSDK_OFFSET(0xDA3B710)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELCHARACTERCREATEEVENT_OFFSET UNITYSDK_OFFSET(0xDA3B820)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELBATTLEEVENTCREATEEVENT_OFFSET UNITYSDK_OFFSET(0xDA3BA60)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONTEAMFORMATIONLISTCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xDA3BC80)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELPREDAMAGEENTITYEVENT_OFFSET UNITYSDK_OFFSET(0xDA3C620)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELCREATEPLAYERTEAMFINISH_OFFSET UNITYSDK_OFFSET(0xDA3C6B0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELWAVEMONSTEREVENT_OFFSET UNITYSDK_OFFSET(0xDA3C7A0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELWAVEMONSTERBEGIN_OFFSET UNITYSDK_OFFSET(0xDA3CBA0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONULTRASKILLLEXIT_OFFSET UNITYSDK_OFFSET(0xDA3CD90)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONULTRASKILLLCLEARFORONEMORE_OFFSET UNITYSDK_OFFSET(0xDA3CF60)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONCREATECHARACTER_OFFSET UNITYSDK_OFFSET(0xDA3D050)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONCREATEBATTLEEVENT_OFFSET UNITYSDK_OFFSET(0xDA3D0A0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELCHANGE_OFFSET UNITYSDK_OFFSET(0xDA3D0F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLECAMERACLOSEUPSHOTSTART_OFFSET UNITYSDK_OFFSET(0xDA3D140)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLECAMERACLOSEUPSHOTFINISH_OFFSET UNITYSDK_OFFSET(0xDA3D780)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLERESULTBEFOREPHASE_OFFSET UNITYSDK_OFFSET(0xDA3D9D0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELLOADED_OFFSET UNITYSDK_OFFSET(0xDA3E1F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELDISPOSE_OFFSET UNITYSDK_OFFSET(0xDA3E4F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONSETAICONSIDERULTRASKILL_OFFSET UNITYSDK_OFFSET(0xDA3E540)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONENTERBATTLEPERFORMSTART_OFFSET UNITYSDK_OFFSET(0xDA3E610)
#define RPG_CLIENT_BATTLEGAMEPHASE_BATTLEDATAVIEWUILEAVEDONE_OFFSET UNITYSDK_OFFSET(0xDA3E980)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNSTATECHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0xDA3E9D0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELAPPLYOPERATION_OFFSET UNITYSDK_OFFSET(0xDA3EA90)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELFINISHEXTERNALAPPLYOP_OFFSET UNITYSDK_OFFSET(0xDA3EB40)
#define RPG_CLIENT_BATTLEGAMEPHASE_QUITBATTLEBYSERVERNOTIFY_OFFSET UNITYSDK_OFFSET(0xDA3EE20)
#define RPG_CLIENT_BATTLEGAMEPHASE_UPDATESHADOWCOUNTLIMIT_OFFSET UNITYSDK_OFFSET(0xDA3E240)
#define RPG_CLIENT_BATTLEGAMEPHASE_UPDATECHARTERSSTENCILID_OFFSET UNITYSDK_OFFSET(0xDA3BCE0)
#define RPG_CLIENT_BATTLEGAMEPHASE_HIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xDA3C860)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONKICKOFFLINE_OFFSET UNITYSDK_OFFSET(0xDA3EFF0)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONTIMESCALEVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xDA3F040)
#define RPG_CLIENT_BATTLEGAMEPHASE_ONGAMEPAUSEORRESUME_OFFSET UNITYSDK_OFFSET(0xDA3F0A0)
#define RPG_CLIENT_BATTLEGAMEPHASE_CHECKKICKOFFLINE_OFFSET UNITYSDK_OFFSET(0xDA3EEA0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SHOWRELOGINHINT_OFFSET UNITYSDK_OFFSET(0xDA3F290)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLERENDERSETTING_OFFSET UNITYSDK_OFFSET(0xDA32150)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEINSTANCEREF_OFFSET UNITYSDK_OFFSET(0xDA3F2F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_FRAMECAPTURECUTINRESOLVER_OFFSET UNITYSDK_OFFSET(0xDA3F300)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_FRAMECAPTURECUTINRESOLVER_OFFSET UNITYSDK_OFFSET(0xDA3F310)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_LINEUPDATAREF_OFFSET UNITYSDK_OFFSET(0xDA03C70)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEGAMEPHASEINITPARAMSREF_OFFSET UNITYSDK_OFFSET(0xDA3F320)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_FROMPHASETYPE_OFFSET UNITYSDK_OFFSET(0xDA3F330)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_FROMPHASETYPE_OFFSET UNITYSDK_OFFSET(0xDA3F340)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISBATTLERESTART_OFFSET UNITYSDK_OFFSET(0xDA3F350)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_CURRENTGAMEMODESTATE_OFFSET UNITYSDK_OFFSET(0xDA3F370)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETOUTLINEANIMCLIP_OFFSET UNITYSDK_OFFSET(0xDA3F3D0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETOUTLINEANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xDA3F670)
#define RPG_CLIENT_BATTLEGAMEPHASE_ACQUIREACTIONENTITYOVERRIDEANIMSTATE_OFFSET UNITYSDK_OFFSET(0xDA3F910)
#define RPG_CLIENT_BATTLEGAMEPHASE_RELEASETARGETSPECIALANIMSTATE_OFFSET UNITYSDK_OFFSET(0xDA3F9F0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEASSETPRELOAD_OFFSET UNITYSDK_OFFSET(0xDA3FAC0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GETBGPINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDA2E470)
#define RPG_CLIENT_BATTLEGAMEPHASE_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xDA3FBA0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_SPECIALAVATARLEVELAREAS_OFFSET UNITYSDK_OFFSET(0xDA3FCC0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_SHOWCUTINUISTATE_OFFSET UNITYSDK_OFFSET(0xDA3FCD0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_SHOWCUTINUISTATE_OFFSET UNITYSDK_OFFSET(0xDA3FCE0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISQUITBYSERVERNOTIFY_OFFSET UNITYSDK_OFFSET(0xDA3FCF0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_ISQUITBYSERVERNOTIFY_OFFSET UNITYSDK_OFFSET(0xDA3FD00)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_AUDIENCEMANAGER_OFFSET UNITYSDK_OFFSET(0xDA3FD10)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_PERFORMANCEEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xDA3FD20)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_PERFORMANCEEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xDA3FD30)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_PERFORMANCECAMERAMANAGER_OFFSET UNITYSDK_OFFSET(0xDA3FD40)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_PERFORMANCECAMERAMANAGER_OFFSET UNITYSDK_OFFSET(0xDA3FD50)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIENCEENABLE_OFFSET UNITYSDK_OFFSET(0xDA34800)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETCURRENTBATTLEAREAFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xDA3FE40)
#define RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIENCEENABLEINTERNAL_OFFSET UNITYSDK_OFFSET(0xDA3FD60)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_MAPBATTLEAREADEF_OFFSET UNITYSDK_OFFSET(0xDA3FEB0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_HASUSEDBATTLESEVERCHECKEFFECTIVEGMCOMMAND_OFFSET UNITYSDK_OFFSET(0xDA3FEC0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_HASUSEDBATTLESEVERCHECKEFFECTIVEGMCOMMAND_OFFSET UNITYSDK_OFFSET(0xDA3FF10)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISINCLOSEUPSHOT_OFFSET UNITYSDK_OFFSET(0xDA3FF70)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_ISINCLOSEUPSHOT_OFFSET UNITYSDK_OFFSET(0xDA3FF80)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISFROMVIEWMODECHANGE_OFFSET UNITYSDK_OFFSET(0xDA3FF90)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_ISFROMVIEWMODECHANGE_OFFSET UNITYSDK_OFFSET(0xDA3FFA0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISPLAYINGBACKGROUNDTALK_OFFSET UNITYSDK_OFFSET(0xDA3FFB0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_ISPLAYINGBACKGROUNDTALK_OFFSET UNITYSDK_OFFSET(0xDA3FFC0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_DISABLEDVOTYPES_OFFSET UNITYSDK_OFFSET(0xDA3FFD0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_ISLEAVEFORRESTARTBATTLE_OFFSET UNITYSDK_OFFSET(0xDA3FFE0)
#define RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLESPEEDUPCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDA3FFF0)
#define RPG_CLIENT_BATTLEGAMEPHASE_SET_BATTLESPEEDUPCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDA40000)

namespace RPG::Client {
namespace offsets {
struct BattleGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63498u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EndProcess = 0x18u;
    static constexpr ::std::size_t kField_m_BattleSpeedUpController_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HudPage = 0x28u;
    static constexpr ::std::size_t kField_m_BattlePhaseMap = 0x30u;
    static constexpr ::std::size_t kField_m_InputSourceCollection = 0x38u;
    static constexpr ::std::size_t kField_m_FrameCaptureCutInResolver_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_ChallengeFinish = 0x48u;
    static constexpr ::std::size_t kField_m_BattleInstance = 0x50u;
    static constexpr ::std::size_t kField_m_DisabledVOTypes = 0x58u;
    static constexpr ::std::size_t kField_m_BGPInitParams = 0x60u;
    static constexpr ::std::size_t kField_m_BattleInputProvider = 0x68u;
    static constexpr ::std::size_t kField_m_PerformanceCameraManager_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_SpecialAvatarLevelAreas = 0x78u;
    static constexpr ::std::size_t kField_m_BGMStatesPriority = 0x80u;
    static constexpr ::std::size_t kField_m_Mode = 0x88u;
    static constexpr ::std::size_t kField_u_u_ReplayOpExecutant_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_EnvironmentSystem = 0x98u;
    static constexpr ::std::size_t kField_m_CurrentBattleAreaFMSystem = 0xA0u;
    static constexpr ::std::size_t kField_m_PerformanceEffectManager_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_DropItems = 0xB0u;
    static constexpr ::std::size_t kField_m_DelayDamageSoundList = 0xB8u;
    static constexpr ::std::size_t kField_m_CameraEngineRef = 0xC0u;
    static constexpr ::std::size_t kField_m_CurrentBattleBGMState = 0xC8u;
    static constexpr ::std::size_t kField_m_AnimClipNameDic = 0xD0u;
    static constexpr ::std::size_t kField_m_SyncLoadClips = 0xD8u;
    static constexpr ::std::size_t kField_m_BGMStateSources = 0xE0u;
    static constexpr ::std::size_t kField__mapBattleAreaDef = 0xE8u;
    static constexpr ::std::size_t kField_m_SpecialBGMStates = 0xF0u;
    static constexpr ::std::size_t kField_m_BattleAreaEnvPath = 0xF8u;
    static constexpr ::std::size_t kField_m_LevelDirector = 0x100u;
    static constexpr ::std::size_t kField_m_OpExecutant = 0x108u;
    static constexpr ::std::size_t kField_m_BattleAudioStateDict = 0x110u;
    static constexpr ::std::size_t kField_m_PropManager = 0x118u;
    static constexpr ::std::size_t kField_m_AudienceManager = 0x120u;
    static constexpr ::std::size_t kField_m_AnimClipDic = 0x128u;
    static constexpr ::std::size_t kField_m_BGMStageState = 0x130u;
    static constexpr ::std::size_t kField_m_InvokeEndOfFrameSetPhase = 0x138u;
    static constexpr ::std::size_t kField_m_BattleAudioSwitchDict = 0x140u;
    static constexpr ::std::size_t kField_UseLocalTimeSlowForHit = 0x148u;
    static constexpr ::std::size_t kField_m_IsMuteBattleVO = 0x149u;
    static constexpr ::std::size_t kField_m_AudienceEnable = 0x14Au;
    static constexpr ::std::size_t kField_m_IsHighThreatVOTriggered_k_u_BackingField = 0x14Bu;
    static constexpr ::std::size_t kField_m_BattleAudioLisnterMode_k_u_BackingField = 0x14Cu;
    static constexpr ::std::size_t kField_AddAvatarExp = 0x150u;
    static constexpr ::std::size_t kField_m_NeedClearMapSideEffect = 0x154u;
    static constexpr ::std::size_t kField_m_IsInCloseupShot_k_u_BackingField = 0x155u;
    static constexpr ::std::size_t kField_m_HasUsedBattleSeverCheckEffectiveGMCommand = 0x156u;
    static constexpr ::std::size_t kField_m_IsPlayingBackgroundTalk_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_m_FromPhaseType_k_u_BackingField = 0x15Cu;
    static constexpr ::std::size_t kField_m_ShowCutinUIState_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_AddPlayerExp = 0x164u;
    static constexpr ::std::size_t kField_m_IsShowReloginHint = 0x168u;
    static constexpr ::std::size_t kField_m_IsLeaveForReStartBattle = 0x169u;
    static constexpr ::std::size_t kField_m_IsPauseSoundInBattle = 0x16Au;
    static constexpr ::std::size_t kField_m_IsFromViewModeChange_k_u_BackingField = 0x16Bu;
    static constexpr ::std::size_t kField_m_ReloginDirtyBlockUID = 0x16Cu;
    static constexpr ::std::size_t kField_CurrentBattleID = 0x170u;
    static constexpr ::std::size_t kField_m_HasDisposed = 0x174u;
    static constexpr ::std::size_t kField_SkipBattleCheckFlag = 0x175u;
    static constexpr ::std::size_t kField_m_PendingLeaveBattle = 0x176u;
    static constexpr ::std::size_t kField_m_IsQuitByServerNotify_k_u_BackingField = 0x177u;
    static constexpr ::std::uint32_t kStatic_m_UpdateFMSystemMarker = 0x683B0u;
    static constexpr ::std::uint32_t kStatic_m_TickDynamicListenerMarker = 0x683B8u;
    static constexpr ::std::uint32_t kStatic_m_ReportBattleClientProfileMarker = 0x683C0u;
    static constexpr ::std::uint32_t kStatic_m_BattleGamePhaseTickMarker = 0x683C8u;
    static constexpr ::std::uint32_t kStatic_m_BattleInstanceTickMarker = 0x683D0u;
    static constexpr ::std::uint32_t kStatic_m_BattleInstanceLateUpdateMarker = 0x683D8u;
    static constexpr ::std::uint32_t kStatic_m_BattleGamePhaseOpExecutantTickMarker = 0x683E0u;
    static constexpr ::std::uint32_t kStatic_m_GamePlayLockManagerTickMarker = 0x683E8u;
    static constexpr ::std::uint32_t kStatic_m_LevelDirectorTickMarker = 0x683F0u;
    static constexpr ::std::uint32_t kStatic_m_PlayerHangUpDetectorTickMarker = 0x683F8u;
    static constexpr ::std::uint32_t kStatic_m_BattleInstanceCheckBattleFinishMarker = 0x68400u;
    static constexpr ::std::uint32_t kStatic_m_InputSourceCollectionTickMarker = 0x68408u;
    static constexpr ::std::uint32_t kStatic_m_EndProcessTickMarker = 0x68410u;
    static constexpr ::std::uint32_t kStatic_m_ScheduleManagerTickMarker = 0x68418u;
    static constexpr ::std::uint32_t kStatic_m_BattleGamePhaseLateUpdateMarker = 0x68420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA2E7C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA2E8C0u;
    static constexpr ::std::uintptr_t kRva_SetBGMStageState = 0xDA25FD0u;
    static constexpr ::std::uintptr_t kRva_SetBGMSpecialState = 0xDA263A0u;
    static constexpr ::std::uintptr_t kRva_ResetBGMStateToStage = 0xDA26570u;
    static constexpr ::std::uintptr_t kRva_GetBattleBGMState = 0xDA267B0u;
    static constexpr ::std::uintptr_t kRva_GetStartBattleBGMState = 0xDA26800u;
    static constexpr ::std::uintptr_t kRva_SetAudioState = 0xDA26A80u;
    static constexpr ::std::uintptr_t kRva_SetAudioSwitch = 0xDA26B70u;
    static constexpr ::std::uintptr_t kRva_PlayDamageHitSound = 0xDA26E60u;
    static constexpr ::std::uintptr_t kRva_MuteBattleVO = 0xDA27230u;
    static constexpr ::std::uintptr_t kRva_m_InitAudio = 0xDA273F0u;
    static constexpr ::std::uintptr_t kRva_m_InitAudioEvent = 0xDA27A80u;
    static constexpr ::std::uintptr_t kRva_m_UninitAudioEvent = 0xDA27C00u;
    static constexpr ::std::uintptr_t kRva_SetBattleAreaAudioState = 0xDA27D90u;
    static constexpr ::std::uintptr_t kRva_SetBattleAreaAudioRTPC = 0xDA27E60u;
    static constexpr ::std::uintptr_t kRva_PostBattleAreaAudioEvents = 0xDA27F20u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleAreaAudio = 0xDA28080u;
    static constexpr ::std::uintptr_t kRva_m_TickAudio = 0xDA283E0u;
    static constexpr ::std::uintptr_t kRva_m_TickDelayDamageSound = 0xDA28440u;
    static constexpr ::std::uintptr_t kRva_m_PlayDamageHitSoundWithDelay = 0xDA27130u;
    static constexpr ::std::uintptr_t kRva_m_PlayDamageHitSound = 0xDA286C0u;
    static constexpr ::std::uintptr_t kRva_m_SetAudioLeaveBattlePhase = 0xDA28B70u;
    static constexpr ::std::uintptr_t kRva_m_SetListnerInTurn = 0xDA29400u;
    static constexpr ::std::uintptr_t kRva_m_SetAudioTurnType = 0xDA29560u;
    static constexpr ::std::uintptr_t kRva_m_OnMonsterAppear = 0xDA29780u;
    static constexpr ::std::uintptr_t kRva_m_SetMonsterStanceRTPC = 0xDA29820u;
    static constexpr ::std::uintptr_t kRva_m_SetMonsterStanceCountRTPC = 0xDA29930u;
    static constexpr ::std::uintptr_t kRva_m_SetMonsterArmorType = 0xDA29B90u;
    static constexpr ::std::uintptr_t kRva_m_GetBattleBGMStatePriority = 0xDA29D30u;
    static constexpr ::std::uintptr_t kRva_m_NormalizeBGMStateSource = 0xDA260E0u;
    static constexpr ::std::uintptr_t kRva_m_GetBGMStateSourceName = 0xDA29FE0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyBattleBGMChange = 0xDA2A100u;
    static constexpr ::std::uintptr_t kRva_m_DoSetBattleBGM = 0xDA26180u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelEntityFormationChangeEvent = 0xDA2A270u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleAbilityCurrentStanceChange = 0xDA2A310u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleAbilityBeingStanceCountChange = 0xDA2A520u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayBackgroundTalkFinish = 0xDA2A600u;
    static constexpr ::std::uintptr_t kRva_get_BattleAudioLisnterMode = 0xDA2A660u;
    static constexpr ::std::uintptr_t kRva_set_BattleAudioLisnterMode = 0xDA2A670u;
    static constexpr ::std::uintptr_t kRva_get_IsHighThreatVOTriggered = 0xDA2A680u;
    static constexpr ::std::uintptr_t kRva_set_IsHighThreatVOTriggered = 0xDA2A690u;
    static constexpr ::std::uintptr_t kRva_ShowReloginDirtyLoadingWheel = 0xDA2A6A0u;
    static constexpr ::std::uintptr_t kRva_ConfirmLeaveBattleAfterLose = 0xDA2A920u;
    static constexpr ::std::uintptr_t kRva_PrecessRestartWithEditTeam = 0xDA2AB90u;
    static constexpr ::std::uintptr_t kRva_ClearEnvAndTimeLineByConfirmRestart = 0xDA2AEF0u;
    static constexpr ::std::uintptr_t kRva_PrecessQuitBattle = 0xDA2B650u;
    static constexpr ::std::uintptr_t kRva_OnTeamEditPageShow = 0xDA2B8F0u;
    static constexpr ::std::uintptr_t kRva_TryRestartGame = 0xDA2BA80u;
    static constexpr ::std::uintptr_t kRva_CancelRestartGame = 0xDA2A990u;
    static constexpr ::std::uintptr_t kRva_m_TryGetRedirectBattleArea = 0xDA2CF00u;
    static constexpr ::std::uintptr_t kRva_m_BuildBattleAreaParam = 0xDA2D410u;
    static constexpr ::std::uintptr_t kRva_m_RestartBattle_Redirect = 0xDA2D590u;
    static constexpr ::std::uintptr_t kRva_m_RestartLoadBattleArea = 0xDA2DC90u;
    static constexpr ::std::uintptr_t kRva_m_RestartLoadBattleAreaImpl = 0xDA2DE80u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterRestartBattleResult = 0xDA2DF30u;
    static constexpr ::std::uintptr_t kRva_m_RestartImp = 0xDA2C2D0u;
    static constexpr ::std::uintptr_t kRva_RestartBattleAfterLoadFinish = 0xDA2E4C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA2F500u;
    static constexpr int kSlot_Dispose = 15;
    static constexpr ::std::uintptr_t kRva_Enter = 0xDA312F0u;
    static constexpr int kSlot_Enter = 16;
    static constexpr ::std::uintptr_t kRva_m_InitSimulateSpeed = 0xDA31F50u;
    static constexpr ::std::uintptr_t kRva_m_ShowAboveDialogs = 0xDA320E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowHudPage = 0xDA34DD0u;
    static constexpr ::std::uintptr_t kRva_m_InitNetworkParam = 0xDA34B50u;
    static constexpr ::std::uintptr_t kRva_AddInputSource = 0xDA34EB0u;
    static constexpr ::std::uintptr_t kRva_RemoveInputSource = 0xDA34F10u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDA34FC0u;
    static constexpr int kSlot_Tick = 17;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDA35960u;
    static constexpr int kSlot_LateUpdate = 18;
    static constexpr ::std::uintptr_t kRva_Leave = 0xDA35B50u;
    static constexpr int kSlot_Leave = 19;
    static constexpr ::std::uintptr_t kRva_GetPropManager = 0xDA36860u;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xDA368B0u;
    static constexpr int kSlot_GetGamePhaseType = 7;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentSystem = 0xDA2B600u;
    static constexpr int kSlot_GetEnvironmentSystem = 10;
    static constexpr ::std::uintptr_t kRva_GetFMSystem = 0xDA35900u;
    static constexpr int kSlot_GetFMSystem = 14;
    static constexpr ::std::uintptr_t kRva_GetEventManager = 0xDA25A50u;
    static constexpr int kSlot_GetEventManager = 12;
    static constexpr ::std::uintptr_t kRva_LockBGPShortcutInput = 0xDA240B0u;
    static constexpr ::std::uintptr_t kRva_UnlockBGPShortcutInput = 0xDA243B0u;
    static constexpr ::std::uintptr_t kRva_GetLevelDirector = 0xDA36900u;
    static constexpr int kSlot_GetLevelDirector = 11;
    static constexpr ::std::uintptr_t kRva_LevelCaptureFrame = 0xDA36950u;
    static constexpr ::std::uintptr_t kRva_IsAutoBattle = 0xDA369C0u;
    static constexpr ::std::uintptr_t kRva_SetAutoBattleFlag = 0xDA36A50u;
    static constexpr ::std::uintptr_t kRva_get_IsSkillReleaseBtnPressed = 0xDA36AC0u;
    static constexpr ::std::uintptr_t kRva_get_InputProvider = 0xDA36B20u;
    static constexpr ::std::uintptr_t kRva_DoLevelPreBattlePerform = 0xDA36B30u;
    static constexpr ::std::uintptr_t kRva_DoLevelResultPerform = 0xDA36D50u;
    static constexpr ::std::uintptr_t kRva_LevelRefreshTeamLocation = 0xDA36EA0u;
    static constexpr ::std::uintptr_t kRva_LevelRefreshDarkTeamFaceTo = 0xDA37270u;
    static constexpr ::std::uintptr_t kRva_ActiveEntityAction = 0xDA37420u;
    static constexpr ::std::uintptr_t kRva_CheckIfNeedFrameCapture = 0xDA37580u;
    static constexpr ::std::uintptr_t kRva_IsNextTurnOwnerHasCutIn = 0xDA37A70u;
    static constexpr ::std::uintptr_t kRva_TriggerFrameCapturePage = 0xDA37B10u;
    static constexpr ::std::uintptr_t kRva_DisableCharacterVO = 0xDA37FE0u;
    static constexpr ::std::uintptr_t kRva_get_IsReplayMode = 0xDA38210u;
    static constexpr int kSlot_get_IsReplayMode = 20;
    static constexpr ::std::uintptr_t kRva_get_u_ReplayOpExecutant = 0xDA38250u;
    static constexpr int kSlot_get_u_ReplayOpExecutant = 21;
    static constexpr ::std::uintptr_t kRva_m_TryApplyOperation = 0xDA38260u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleLevel = 0xDA321A0u;
    static constexpr ::std::uintptr_t kRva_m_StartBattleLevel = 0xDA34AD0u;
    static constexpr ::std::uintptr_t kRva_m_InitEvent = 0xDA322B0u;
    static constexpr ::std::uintptr_t kRva_m_UnInitEvent = 0xDA30450u;
    static constexpr ::std::uintptr_t kRva_m_InitCamera = 0xDA33B40u;
    static constexpr ::std::uintptr_t kRva_m_InitEnvSystem = 0xDA340D0u;
    static constexpr ::std::uintptr_t kRva_m_InitStage = 0xDA33080u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleStage = 0xDA384A0u;
    static constexpr ::std::uintptr_t kRva_m_CacheAnimClip = 0xDA2F2B0u;
    static constexpr ::std::uintptr_t kRva_m_LoadOutlineAnimClip = 0xDA39500u;
    static constexpr ::std::uintptr_t kRva_m_InitPCBattleInputController = 0xDA34900u;
    static constexpr ::std::uintptr_t kRva_m_LevelTurnAllowActionProcess = 0xDA396D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckBattleFinish = 0xDA35590u;
    static constexpr ::std::uintptr_t kRva_m_LevelTurnEndProcess = 0xDA397E0u;
    static constexpr int kSlot_m_LevelTurnEndProcess = 22;
    static constexpr ::std::uintptr_t kRva_OnLevelSnapshotCheckAhead = 0xDA39830u;
    static constexpr int kSlot_OnLevelSnapshotCheckAhead = 23;
    static constexpr ::std::uintptr_t kRva_m_OnLevelGameModeStateChangedEvent = 0xDA39870u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnBeginEvent = 0xDA399D0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnAllowActionEvent = 0xDA39A60u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnWaitActionOrderEvent = 0xDA39B30u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnActionExecutingBeginEvent = 0xDA39E00u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnAvatarChangeBeginEvent = 0xDA39FF0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnAvatarChangeLeaveStageEvent = 0xDA3A0C0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnAvatarChangeNewAvatarPrepareEvent = 0xDA3A130u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnAvatarChangeEnterStageEvent = 0xDA3A1A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnAvatarChangeFinishEvent = 0xDA3A210u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnUltraSkillPrepareEvent = 0xDA3A2C0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnUltraSkillWaitOrderEvent = 0xDA3AAB0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnUltraSkillCancelEvent = 0xDA3AD10u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnUltraSkillExecutingBeginEvent = 0xDA3AF60u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnUltraSkillEndEvent = 0xDA3B260u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnActionPhaseEndEvent = 0xDA3B2F0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelActionOnMoreUIShowEvent = 0xDA3B580u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnEndEvent = 0xDA3B610u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelSnapshotCheckAheadEvent = 0xDA3B710u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCharacterCreateEvent = 0xDA3B820u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelBattleEventCreateEvent = 0xDA3BA60u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamFormationListChangeEvent = 0xDA3BC80u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelPreDamageEntityEvent = 0xDA3C620u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelCreatePlayerTeamFinish = 0xDA3C6B0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelWaveMonsterEvent = 0xDA3C7A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelWaveMonsterBegin = 0xDA3CBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnUltraSkilllExit = 0xDA3CD90u;
    static constexpr ::std::uintptr_t kRva_m_OnUltraSkilllClearForOneMore = 0xDA3CF60u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateCharacter = 0xDA3D050u;
    static constexpr ::std::uintptr_t kRva_m_OnCreateBattleEvent = 0xDA3D0A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterModelChange = 0xDA3D0F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCameraCloseupShotStart = 0xDA3D140u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCameraCloseupShotFinish = 0xDA3D780u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleResultBeforePhase = 0xDA3D9D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterModelLoaded = 0xDA3E1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterModelDispose = 0xDA3E4F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetAIConsiderUltraSkill = 0xDA3E540u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterBattlePerformStart = 0xDA3E610u;
    static constexpr ::std::uintptr_t kRva_m_BattleDataViewUILeaveDone = 0xDA3E980u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnStateChangedEvent = 0xDA3E9D0u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelApplyOperation = 0xDA3EA90u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelFinishExternalApplyOp = 0xDA3EB40u;
    static constexpr ::std::uintptr_t kRva_m_QuitBattleByServerNotify = 0xDA3EE20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateShadowCountLimit = 0xDA3E240u;
    static constexpr ::std::uintptr_t kRva_m_UpdateChartersStencilID = 0xDA3BCE0u;
    static constexpr ::std::uintptr_t kRva_HideLoadingPage = 0xDA3C860u;
    static constexpr ::std::uintptr_t kRva_m_OnKickOffline = 0xDA3EFF0u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeScaleValueChange = 0xDA3F040u;
    static constexpr ::std::uintptr_t kRva_m_OnGamePauseOrResume = 0xDA3F0A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckKickOffline = 0xDA3EEA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowReloginHint = 0xDA3F290u;
    static constexpr ::std::uintptr_t kRva_m_SetBattleRenderSetting = 0xDA32150u;
    static constexpr ::std::uintptr_t kRva_get_BattleInstanceRef = 0xDA3F2F0u;
    static constexpr ::std::uintptr_t kRva_get_FrameCaptureCutInResolver = 0xDA3F300u;
    static constexpr ::std::uintptr_t kRva_set_FrameCaptureCutInResolver = 0xDA3F310u;
    static constexpr ::std::uintptr_t kRva_get_LineupDataRef = 0xDA03C70u;
    static constexpr ::std::uintptr_t kRva_get_BattleGamePhaseInitParamsRef = 0xDA3F320u;
    static constexpr ::std::uintptr_t kRva_get_FromPhaseType = 0xDA3F330u;
    static constexpr ::std::uintptr_t kRva_set_FromPhaseType = 0xDA3F340u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleRestart = 0xDA3F350u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGameModeState = 0xDA3F370u;
    static constexpr ::std::uintptr_t kRva_GetOutlineAnimClip = 0xDA3F3D0u;
    static constexpr ::std::uintptr_t kRva_GetOutlineAnimClipName = 0xDA3F670u;
    static constexpr ::std::uintptr_t kRva_AcquireActionEntityOverrideAnimState = 0xDA3F910u;
    static constexpr ::std::uintptr_t kRva_ReleaseTargetSpecialAnimState = 0xDA3F9F0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAssetPreload = 0xDA3FAC0u;
    static constexpr ::std::uintptr_t kRva_GetBGPInitParams = 0xDA2E470u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xDA3FBA0u;
    static constexpr int kSlot_EndOfLateTick = 13;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarLevelAreas = 0xDA3FCC0u;
    static constexpr ::std::uintptr_t kRva_get_ShowCutinUIState = 0xDA3FCD0u;
    static constexpr ::std::uintptr_t kRva_set_ShowCutinUIState = 0xDA3FCE0u;
    static constexpr ::std::uintptr_t kRva_get_IsQuitByServerNotify = 0xDA3FCF0u;
    static constexpr ::std::uintptr_t kRva_set_IsQuitByServerNotify = 0xDA3FD00u;
    static constexpr ::std::uintptr_t kRva_get_AudienceManager = 0xDA3FD10u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceEffectManager = 0xDA3FD20u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceEffectManager = 0xDA3FD30u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceCameraManager = 0xDA3FD40u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceCameraManager = 0xDA3FD50u;
    static constexpr ::std::uintptr_t kRva_SetAudienceEnable = 0xDA34800u;
    static constexpr ::std::uintptr_t kRva_SetCurrentBattleAreaFMSystem = 0xDA3FE40u;
    static constexpr ::std::uintptr_t kRva_m_SetAudienceEnableInternal = 0xDA3FD60u;
    static constexpr ::std::uintptr_t kRva_get_mapBattleAreaDef = 0xDA3FEB0u;
    static constexpr ::std::uintptr_t kRva_get_HasUsedBattleSeverCheckEffectiveGMCommand = 0xDA3FEC0u;
    static constexpr ::std::uintptr_t kRva_set_HasUsedBattleSeverCheckEffectiveGMCommand = 0xDA3FF10u;
    static constexpr ::std::uintptr_t kRva_get_IsInCloseupShot = 0xDA3FF70u;
    static constexpr ::std::uintptr_t kRva_set_IsInCloseupShot = 0xDA3FF80u;
    static constexpr ::std::uintptr_t kRva_get_IsFromViewModeChange = 0xDA3FF90u;
    static constexpr ::std::uintptr_t kRva_set_IsFromViewModeChange = 0xDA3FFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayingBackgroundTalk = 0xDA3FFB0u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayingBackgroundTalk = 0xDA3FFC0u;
    static constexpr ::std::uintptr_t kRva_get_DisabledVOTypes = 0xDA3FFD0u;
    static constexpr ::std::uintptr_t kRva_get_IsLeaveForReStartBattle = 0xDA3FFE0u;
    static constexpr ::std::uintptr_t kRva_get_BattleSpeedUpController = 0xDA3FFF0u;
    static constexpr ::std::uintptr_t kRva_set_BattleSpeedUpController = 0xDA40000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePhase_TypeDefinitionIndex = 63498u;
#pragma pack(push, 1)
class BattleGamePhase : public ::RPG::Client::GamePhase {
public:
    using DamageSoundData = ::RPG::Client::BattleGamePhase__DamageSoundData;
    using u_u_c = ::RPG::Client::BattleGamePhase__u_u_c;
    using u_u_c_u_DisplayClass108_0 = ::RPG::Client::BattleGamePhase__u_u_c_u_DisplayClass108_0;
    using u_u_c_u_DisplayClass141_0 = ::RPG::Client::BattleGamePhase__u_u_c_u_DisplayClass141_0;
    using u_u_c_u_DisplayClass180_0 = ::RPG::Client::BattleGamePhase__u_u_c_u_DisplayClass180_0;
    using u_u_c_u_DisplayClass59_0 = ::RPG::Client::BattleGamePhase__u_u_c_u_DisplayClass59_0;
    using u_u_c_u_DisplayClass63_0 = ::RPG::Client::BattleGamePhase__u_u_c_u_DisplayClass63_0;
    using u_u_c_u_DisplayClass68_0 = ::RPG::Client::BattleGamePhase__u_u_c_u_DisplayClass68_0;
    using u_u_c_u_DisplayClass71_0 = ::RPG::Client::BattleGamePhase__u_u_c_u_DisplayClass71_0;
    using u_u_c_u_DisplayClass72_0 = ::RPG::Client::BattleGamePhase__u_u_c_u_DisplayClass72_0;
    using u_u_RestartLoadBattleAreaImpl_d_u_69 = ::RPG::Client::BattleGamePhase__u_u_RestartLoadBattleAreaImpl_d_u_69;
    ::IBOLNDGHCBB* EndProcess; // 0x18
    ::IOJPCGBBOKJ* m_BattleSpeedUpController_k_u_BackingField; // 0x20
    ::RPG::Client::UIController* m_HudPage; // 0x28
    ::FMPJPLJJGKA* m_BattlePhaseMap; // 0x30
    ::MEJJIHNOIBD* m_InputSourceCollection; // 0x38
    ::JHFDPEFFNCN* m_FrameCaptureCutInResolver_k_u_BackingField; // 0x40
    ::Il2CppArray<::System::Boolean>* ChallengeFinish; // 0x48
    ::RPG::GameCore::BattleInstance* m_BattleInstance; // 0x50
    ::Il2CppList<::RPG::GameCore::CharacterVOType>* m_DisabledVOTypes; // 0x58
    ::RPG::Client::BattleGamePhaseInitParams* m_BGPInitParams; // 0x60
    ::NGHOCGHDBBN* m_BattleInputProvider; // 0x68
    ::PHBPBBJDFIH* m_PerformanceCameraManager_k_u_BackingField; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_SpecialAvatarLevelAreas; // 0x78
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* m_BGMStatesPriority; // 0x80
    ::HDJIGMBHENE* m_Mode; // 0x88
    ::AIALJPDDDKH* u_u_ReplayOpExecutant_k_u_BackingField; // 0x90
    ::RPG::Client::EnvironmentSystem* m_EnvironmentSystem; // 0x98
    ::RPG::Client::FMSystem* m_CurrentBattleAreaFMSystem; // 0xA0
    ::DGDCNMMBMKA* m_PerformanceEffectManager_k_u_BackingField; // 0xA8
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* DropItems; // 0xB0
    ::Il2CppList<::RPG::Client::BattleGamePhase__DamageSoundData>* m_DelayDamageSoundList; // 0xB8
    ::RPG::Client::PipelineCameraEngine* m_CameraEngineRef; // 0xC0
    ::System::String* m_CurrentBattleBGMState; // 0xC8
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_AnimClipNameDic; // 0xD0
    ::Il2CppList<::UnityEngine::AnimationClip*>* m_SyncLoadClips; // 0xD8
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::JsonEnum*>* m_BGMStateSources; // 0xE0
    ::PKLOMDCOKOC* _mapBattleAreaDef; // 0xE8
    ::Il2CppList<::System::String*>* m_SpecialBGMStates; // 0xF0
    ::System::String* m_BattleAreaEnvPath; // 0xF8
    ::RPG::Client::BattleLevelDirector* m_LevelDirector; // 0x100
    ::AIALJPDDDKH* m_OpExecutant; // 0x108
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_BattleAudioStateDict; // 0x110
    ::PPLOLCMFFPB* m_PropManager; // 0x118
    ::MEFBCOKEFIN* m_AudienceManager; // 0x120
    ::Il2CppDictionary<::System::String*, ::UnityEngine::AnimationClip*>* m_AnimClipDic; // 0x128
    ::System::String* m_BGMStageState; // 0x130
    ::UnityEngine::Coroutine* m_InvokeEndOfFrameSetPhase; // 0x138
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*>* m_BattleAudioSwitchDict; // 0x140
    ::System::Boolean UseLocalTimeSlowForHit; // 0x148
    ::System::Boolean m_IsMuteBattleVO; // 0x149
    ::System::Boolean m_AudienceEnable; // 0x14A
    ::System::Boolean m_IsHighThreatVOTriggered_k_u_BackingField; // 0x14B
    ::RPG::Client::AudioListenerMode m_BattleAudioLisnterMode_k_u_BackingField; // 0x14C
    ::System::UInt32 AddAvatarExp; // 0x150
    ::System::Boolean m_NeedClearMapSideEffect; // 0x154
    ::System::Boolean m_IsInCloseupShot_k_u_BackingField; // 0x155
    ::std::uint8_t m_HasUsedBattleSeverCheckEffectiveGMCommand[0x2]; // 0x156 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_IsPlayingBackgroundTalk_k_u_BackingField; // 0x158
    ::std::uint8_t _pad_0x159[0x3];
    ::RPG::Client::GamePhaseType m_FromPhaseType_k_u_BackingField; // 0x15C
    ::RPG::GameCore::CutInUIState m_ShowCutinUIState_k_u_BackingField; // 0x160
    ::System::UInt32 AddPlayerExp; // 0x164
    ::System::Boolean m_IsShowReloginHint; // 0x168
    ::System::Boolean m_IsLeaveForReStartBattle; // 0x169
    ::System::Boolean m_IsPauseSoundInBattle; // 0x16A
    ::System::Boolean m_IsFromViewModeChange_k_u_BackingField; // 0x16B
    ::System::UInt32 m_ReloginDirtyBlockUID; // 0x16C
    ::System::UInt32 CurrentBattleID; // 0x170
    ::System::Boolean m_HasDisposed; // 0x174
    ::System::Boolean SkipBattleCheckFlag; // 0x175
    ::System::Boolean m_PendingLeaveBattle; // 0x176
    ::System::Boolean m_IsQuitByServerNotify_k_u_BackingField; // 0x177
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_UpdateFMSystemMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683B0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickDynamicListenerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683B8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_ReportBattleClientProfileMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683C0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_BattleGamePhaseTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683C8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_BattleInstanceTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683D0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_BattleInstanceLateUpdateMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683D8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_BattleGamePhaseOpExecutantTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683E0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_GamePlayLockManagerTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683E8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_LevelDirectorTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683F0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_PlayerHangUpDetectorTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x683F8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_BattleInstanceCheckBattleFinishMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x68400u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_InputSourceCollectionTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x68408u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_EndProcessTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x68410u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_ScheduleManagerTickMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x68418u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_BattleGamePhaseLateUpdateMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase_TypeDefinitionIndex, 0x68420u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA2E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA2E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BattleGamePhaseInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBGMStageState = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_SetBGMStageState { static constexpr ::std::uintptr_t rva = 0xDA25FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBGMStageState"; using Fn = Fn_SetBGMStageState; };
    ::System::Void SetBGMStageState(::System::String* a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETBGMSTAGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETBGMSTAGESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBGMSpecialState = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_SetBGMSpecialState { static constexpr ::std::uintptr_t rva = 0xDA263A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBGMSpecialState"; using Fn = Fn_SetBGMSpecialState; };
    ::System::Void SetBGMSpecialState(::System::String* a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETBGMSPECIALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETBGMSPECIALSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetBGMStateToStage = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ResetBGMStateToStage { static constexpr ::std::uintptr_t rva = 0xDA26570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetBGMStateToStage"; using Fn = Fn_ResetBGMStateToStage; };
    ::System::Void ResetBGMStateToStage(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_RESETBGMSTATETOSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_RESETBGMSTATETOSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleBGMState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleBGMState { static constexpr ::std::uintptr_t rva = 0xDA267B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleBGMState"; using Fn = Fn_GetBattleBGMState; };
    ::System::String* GetBattleBGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETBATTLEBGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETBATTLEBGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStartBattleBGMState = ::System::String* (*)(void*, ::RPG::GameCore::StageBGMType, const ::MethodInfo*);
    struct Hook_GetStartBattleBGMState { static constexpr ::std::uintptr_t rva = 0xDA26800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartBattleBGMState"; using Fn = Fn_GetStartBattleBGMState; };
    ::System::String* GetStartBattleBGMState(::RPG::GameCore::StageBGMType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETSTARTBATTLEBGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::StageBGMType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETSTARTBATTLEBGMSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioState = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAudioState { static constexpr ::std::uintptr_t rva = 0xDA26A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioState"; using Fn = Fn_SetAudioState; };
    ::System::Void SetAudioState(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAudioSwitch = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetAudioSwitch { static constexpr ::std::uintptr_t rva = 0xDA26B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioSwitch"; using Fn = Fn_SetAudioSwitch; };
    ::System::Void SetAudioSwitch(::System::String* a1, ::System::String* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOSWITCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayDamageHitSound = ::System::Void (*)(void*, ::RPG::GameCore::DamageByAttackProperty*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayDamageHitSound { static constexpr ::std::uintptr_t rva = 0xDA26E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDamageHitSound"; using Fn = Fn_PlayDamageHitSound; };
    ::System::Void PlayDamageHitSound(::RPG::GameCore::DamageByAttackProperty* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::System::Boolean a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DamageByAttackProperty*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MuteBattleVO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MuteBattleVO { static constexpr ::std::uintptr_t rva = 0xDA27230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteBattleVO"; using Fn = Fn_MuteBattleVO; };
    ::System::Void MuteBattleVO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_MUTEBATTLEVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_MUTEBATTLEVO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAudio { static constexpr ::std::uintptr_t rva = 0xDA273F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAudio"; using Fn = Fn_m_InitAudio; };
    ::System::Void m_InitAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAudioEvent = ::System::Void (*)(void*, ::RPG::GameCore::EventManager*, const ::MethodInfo*);
    struct Hook_m_InitAudioEvent { static constexpr ::std::uintptr_t rva = 0xDA27A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAudioEvent"; using Fn = Fn_m_InitAudioEvent; };
    ::System::Void m_InitAudioEvent(::RPG::GameCore::EventManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITAUDIOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UninitAudioEvent = ::System::Void (*)(void*, ::RPG::GameCore::EventManager*, const ::MethodInfo*);
    struct Hook_m_UninitAudioEvent { static constexpr ::std::uintptr_t rva = 0xDA27C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UninitAudioEvent"; using Fn = Fn_m_UninitAudioEvent; };
    ::System::Void m_UninitAudioEvent(::RPG::GameCore::EventManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_UNINITAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_UNINITAUDIOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBattleAreaAudioState = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::AudioStateConfig*>*, const ::MethodInfo*);
    struct Hook_SetBattleAreaAudioState { static constexpr ::std::uintptr_t rva = 0xDA27D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleAreaAudioState"; using Fn = Fn_SetBattleAreaAudioState; };
    static ::System::Void SetBattleAreaAudioState(::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLEAREAAUDIOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::AudioStateConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLEAREAAUDIOSTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBattleAreaAudioRTPC = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>*, const ::MethodInfo*);
    struct Hook_SetBattleAreaAudioRTPC { static constexpr ::std::uintptr_t rva = 0xDA27E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleAreaAudioRTPC"; using Fn = Fn_SetBattleAreaAudioRTPC; };
    static ::System::Void SetBattleAreaAudioRTPC(::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLEAREAAUDIORTPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLEAREAAUDIORTPC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PostBattleAreaAudioEvents = ::System::Void (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_PostBattleAreaAudioEvents { static constexpr ::std::uintptr_t rva = 0xDA27F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostBattleAreaAudioEvents"; using Fn = Fn_PostBattleAreaAudioEvents; };
    static ::System::Void PostBattleAreaAudioEvents(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_POSTBATTLEAREAAUDIOEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_POSTBATTLEAREAAUDIOEVENTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitBattleAreaAudio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleAreaAudio { static constexpr ::std::uintptr_t rva = 0xDA28080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleAreaAudio"; using Fn = Fn_m_InitBattleAreaAudio; };
    ::System::Void m_InitBattleAreaAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLEAREAAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLEAREAAUDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickAudio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickAudio { static constexpr ::std::uintptr_t rva = 0xDA283E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickAudio"; using Fn = Fn_m_TickAudio; };
    ::System::Void m_TickAudio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_TICKAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_TICKAUDIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickDelayDamageSound = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickDelayDamageSound { static constexpr ::std::uintptr_t rva = 0xDA28440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickDelayDamageSound"; using Fn = Fn_m_TickDelayDamageSound; };
    ::System::Void m_TickDelayDamageSound(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_TICKDELAYDAMAGESOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_TICKDELAYDAMAGESOUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayDamageHitSoundWithDelay = ::System::Void (*)(void*, ::RPG::Client::BattleGamePhase__DamageSoundData*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_PlayDamageHitSoundWithDelay { static constexpr ::std::uintptr_t rva = 0xDA27130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayDamageHitSoundWithDelay"; using Fn = Fn_m_PlayDamageHitSoundWithDelay; };
    ::System::Void m_PlayDamageHitSoundWithDelay(::RPG::Client::BattleGamePhase__DamageSoundData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUNDWITHDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleGamePhase__DamageSoundData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUNDWITHDELAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayDamageHitSound = ::System::Void (*)(void*, ::RPG::Client::BattleGamePhase__DamageSoundData*, const ::MethodInfo*);
    struct Hook_m_PlayDamageHitSound { static constexpr ::std::uintptr_t rva = 0xDA286C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayDamageHitSound"; using Fn = Fn_m_PlayDamageHitSound; };
    ::System::Void m_PlayDamageHitSound(::RPG::Client::BattleGamePhase__DamageSoundData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleGamePhase__DamageSoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_PLAYDAMAGEHITSOUND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetAudioLeaveBattlePhase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetAudioLeaveBattlePhase { static constexpr ::std::uintptr_t rva = 0xDA28B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAudioLeaveBattlePhase"; using Fn = Fn_m_SetAudioLeaveBattlePhase; };
    ::System::Void m_SetAudioLeaveBattlePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOLEAVEBATTLEPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOLEAVEBATTLEPHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetListnerInTurn = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetListnerInTurn { static constexpr ::std::uintptr_t rva = 0xDA29400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetListnerInTurn"; using Fn = Fn_m_SetListnerInTurn; };
    ::System::Void m_SetListnerInTurn(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETLISTNERINTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETLISTNERINTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetAudioTurnType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetAudioTurnType { static constexpr ::std::uintptr_t rva = 0xDA29560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAudioTurnType"; using Fn = Fn_m_SetAudioTurnType; };
    ::System::Void m_SetAudioTurnType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOTURNTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIOTURNTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMonsterAppear = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnMonsterAppear { static constexpr ::std::uintptr_t rva = 0xDA29780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMonsterAppear"; using Fn = Fn_m_OnMonsterAppear; };
    ::System::Void m_OnMonsterAppear(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONMONSTERAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONMONSTERAPPEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMonsterStanceRTPC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetMonsterStanceRTPC { static constexpr ::std::uintptr_t rva = 0xDA29820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMonsterStanceRTPC"; using Fn = Fn_m_SetMonsterStanceRTPC; };
    ::System::Void m_SetMonsterStanceRTPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERSTANCERTPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERSTANCERTPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMonsterStanceCountRTPC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetMonsterStanceCountRTPC { static constexpr ::std::uintptr_t rva = 0xDA29930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMonsterStanceCountRTPC"; using Fn = Fn_m_SetMonsterStanceCountRTPC; };
    ::System::Void m_SetMonsterStanceCountRTPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERSTANCECOUNTRTPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERSTANCECOUNTRTPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMonsterArmorType = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetMonsterArmorType { static constexpr ::std::uintptr_t rva = 0xDA29B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMonsterArmorType"; using Fn = Fn_m_SetMonsterArmorType; };
    ::System::Void m_SetMonsterArmorType(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERARMORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETMONSTERARMORTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBattleBGMStatePriority = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetBattleBGMStatePriority { static constexpr ::std::uintptr_t rva = 0xDA29D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBattleBGMStatePriority"; using Fn = Fn_m_GetBattleBGMStatePriority; };
    ::System::Int32 m_GetBattleBGMStatePriority(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETBATTLEBGMSTATEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETBATTLEBGMSTATEPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NormalizeBGMStateSource = ::RPG::GameCore::JsonEnum* (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_m_NormalizeBGMStateSource { static constexpr ::std::uintptr_t rva = 0xDA260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NormalizeBGMStateSource"; using Fn = Fn_m_NormalizeBGMStateSource; };
    static ::RPG::GameCore::JsonEnum* m_NormalizeBGMStateSource(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_NORMALIZEBGMSTATESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_NORMALIZEBGMSTATESOURCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetBGMStateSourceName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetBGMStateSourceName { static constexpr ::std::uintptr_t rva = 0xDA29FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBGMStateSourceName"; using Fn = Fn_m_GetBGMStateSourceName; };
    ::System::String* m_GetBGMStateSourceName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETBGMSTATESOURCENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETBGMSTATESOURCENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyBattleBGMChange = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_NotifyBattleBGMChange { static constexpr ::std::uintptr_t rva = 0xDA2A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyBattleBGMChange"; using Fn = Fn_m_NotifyBattleBGMChange; };
    ::System::Void m_NotifyBattleBGMChange(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_NOTIFYBATTLEBGMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_NOTIFYBATTLEBGMCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoSetBattleBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoSetBattleBGM { static constexpr ::std::uintptr_t rva = 0xDA26180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSetBattleBGM"; using Fn = Fn_m_DoSetBattleBGM; };
    ::System::Void m_DoSetBattleBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_DOSETBATTLEBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_DOSETBATTLEBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelEntityFormationChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelEntityFormationChangeEvent { static constexpr ::std::uintptr_t rva = 0xDA2A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelEntityFormationChangeEvent"; using Fn = Fn_m_OnLevelEntityFormationChangeEvent; };
    ::System::Void m_OnLevelEntityFormationChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELENTITYFORMATIONCHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELENTITYFORMATIONCHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleAbilityCurrentStanceChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleAbilityCurrentStanceChange { static constexpr ::std::uintptr_t rva = 0xDA2A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleAbilityCurrentStanceChange"; using Fn = Fn_m_OnBattleAbilityCurrentStanceChange; };
    ::System::Void m_OnBattleAbilityCurrentStanceChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLEABILITYCURRENTSTANCECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLEABILITYCURRENTSTANCECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleAbilityBeingStanceCountChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleAbilityBeingStanceCountChange { static constexpr ::std::uintptr_t rva = 0xDA2A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleAbilityBeingStanceCountChange"; using Fn = Fn_m_OnBattleAbilityBeingStanceCountChange; };
    ::System::Void m_OnBattleAbilityBeingStanceCountChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLEABILITYBEINGSTANCECOUNTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLEABILITYBEINGSTANCECOUNTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayBackgroundTalkFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayBackgroundTalkFinish { static constexpr ::std::uintptr_t rva = 0xDA2A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayBackgroundTalkFinish"; using Fn = Fn_m_OnPlayBackgroundTalkFinish; };
    ::System::Void m_OnPlayBackgroundTalkFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONPLAYBACKGROUNDTALKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONPLAYBACKGROUNDTALKFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAudioLisnterMode = ::RPG::Client::AudioListenerMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAudioLisnterMode { static constexpr ::std::uintptr_t rva = 0xDA2A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAudioLisnterMode"; using Fn = Fn_get_BattleAudioLisnterMode; };
    ::RPG::Client::AudioListenerMode get_BattleAudioLisnterMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEAUDIOLISNTERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudioListenerMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEAUDIOLISNTERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAudioLisnterMode = ::System::Void (*)(void*, ::RPG::Client::AudioListenerMode, const ::MethodInfo*);
    struct Hook_set_BattleAudioLisnterMode { static constexpr ::std::uintptr_t rva = 0xDA2A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAudioLisnterMode"; using Fn = Fn_set_BattleAudioLisnterMode; };
    ::System::Void set_BattleAudioLisnterMode(::RPG::Client::AudioListenerMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_BATTLEAUDIOLISNTERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioListenerMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_BATTLEAUDIOLISNTERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHighThreatVOTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHighThreatVOTriggered { static constexpr ::std::uintptr_t rva = 0xDA2A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHighThreatVOTriggered"; using Fn = Fn_get_IsHighThreatVOTriggered; };
    ::System::Boolean get_IsHighThreatVOTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISHIGHTHREATVOTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISHIGHTHREATVOTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHighThreatVOTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHighThreatVOTriggered { static constexpr ::std::uintptr_t rva = 0xDA2A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHighThreatVOTriggered"; using Fn = Fn_set_IsHighThreatVOTriggered; };
    ::System::Void set_IsHighThreatVOTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_ISHIGHTHREATVOTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_ISHIGHTHREATVOTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowReloginDirtyLoadingWheel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowReloginDirtyLoadingWheel { static constexpr ::std::uintptr_t rva = 0xDA2A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReloginDirtyLoadingWheel"; using Fn = Fn_ShowReloginDirtyLoadingWheel; };
    ::System::Void ShowReloginDirtyLoadingWheel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SHOWRELOGINDIRTYLOADINGWHEEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SHOWRELOGINDIRTYLOADINGWHEEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmLeaveBattleAfterLose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmLeaveBattleAfterLose { static constexpr ::std::uintptr_t rva = 0xDA2A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmLeaveBattleAfterLose"; using Fn = Fn_ConfirmLeaveBattleAfterLose; };
    ::System::Void ConfirmLeaveBattleAfterLose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CONFIRMLEAVEBATTLEAFTERLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CONFIRMLEAVEBATTLEAFTERLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrecessRestartWithEditTeam = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PrecessRestartWithEditTeam { static constexpr ::std::uintptr_t rva = 0xDA2AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrecessRestartWithEditTeam"; using Fn = Fn_PrecessRestartWithEditTeam; };
    ::System::Void PrecessRestartWithEditTeam(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_PRECESSRESTARTWITHEDITTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_PRECESSRESTARTWITHEDITTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEnvAndTimeLineByConfirmRestart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEnvAndTimeLineByConfirmRestart { static constexpr ::std::uintptr_t rva = 0xDA2AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEnvAndTimeLineByConfirmRestart"; using Fn = Fn_ClearEnvAndTimeLineByConfirmRestart; };
    ::System::Void ClearEnvAndTimeLineByConfirmRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CLEARENVANDTIMELINEBYCONFIRMRESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CLEARENVANDTIMELINEBYCONFIRMRESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrecessQuitBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrecessQuitBattle { static constexpr ::std::uintptr_t rva = 0xDA2B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrecessQuitBattle"; using Fn = Fn_PrecessQuitBattle; };
    ::System::Void PrecessQuitBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_PRECESSQUITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_PRECESSQUITBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTeamEditPageShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTeamEditPageShow { static constexpr ::std::uintptr_t rva = 0xDA2B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTeamEditPageShow"; using Fn = Fn_OnTeamEditPageShow; };
    ::System::Void OnTeamEditPageShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONTEAMEDITPAGESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONTEAMEDITPAGESHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRestartGame = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryRestartGame { static constexpr ::std::uintptr_t rva = 0xDA2BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRestartGame"; using Fn = Fn_TryRestartGame; };
    ::System::Boolean TryRestartGame(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_TRYRESTARTGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_TRYRESTARTGAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CancelRestartGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CancelRestartGame { static constexpr ::std::uintptr_t rva = 0xDA2A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelRestartGame"; using Fn = Fn_CancelRestartGame; };
    ::System::Void CancelRestartGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CANCELRESTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CANCELRESTARTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetRedirectBattleArea = ::CNFOICAMEPN (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*);
    struct Hook_m_TryGetRedirectBattleArea { static constexpr ::std::uintptr_t rva = 0xDA2CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetRedirectBattleArea"; using Fn = Fn_m_TryGetRedirectBattleArea; };
    ::CNFOICAMEPN m_TryGetRedirectBattleArea(::RPG::Client::BattleGamePhaseInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_TRYGETREDIRECTBATTLEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CNFOICAMEPN (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_TRYGETREDIRECTBATTLEAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildBattleAreaParam = ::CNFOICAMEPN (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildBattleAreaParam { static constexpr ::std::uintptr_t rva = 0xDA2D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBattleAreaParam"; using Fn = Fn_m_BuildBattleAreaParam; };
    static ::CNFOICAMEPN m_BuildBattleAreaParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_BUILDBATTLEAREAPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CNFOICAMEPN (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_BUILDBATTLEAREAPARAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RestartBattle_Redirect = ::RPG::Client::Promises::Promise* (*)(void*, ::CNFOICAMEPN, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*);
    struct Hook_m_RestartBattle_Redirect { static constexpr ::std::uintptr_t rva = 0xDA2D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestartBattle_Redirect"; using Fn = Fn_m_RestartBattle_Redirect; };
    ::RPG::Client::Promises::Promise* m_RestartBattle_Redirect(::CNFOICAMEPN a1, ::RPG::Client::BattleGamePhaseInitParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_RESTARTBATTLE_REDIRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::CNFOICAMEPN, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_RESTARTBATTLE_REDIRECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RestartLoadBattleArea = ::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, ::RPG::Client::Promises::Promise*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RestartLoadBattleArea { static constexpr ::std::uintptr_t rva = 0xDA2DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestartLoadBattleArea"; using Fn = Fn_m_RestartLoadBattleArea; };
    ::RPG::Client::Promises::Promise* m_RestartLoadBattleArea(::RPG::Client::BattleGamePhaseInitParams* a1, ::RPG::Client::Promises::Promise* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_RESTARTLOADBATTLEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, ::RPG::Client::Promises::Promise*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_RESTARTLOADBATTLEAREA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RestartLoadBattleAreaImpl = ::System::Collections::IEnumerator* (*)(::RPG::Client::BattleGamePhaseInitParams*, ::RPG::Client::Promises::Promise*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RestartLoadBattleAreaImpl { static constexpr ::std::uintptr_t rva = 0xDA2DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestartLoadBattleAreaImpl"; using Fn = Fn_m_RestartLoadBattleAreaImpl; };
    static ::System::Collections::IEnumerator* m_RestartLoadBattleAreaImpl(::RPG::Client::BattleGamePhaseInitParams* a1, ::RPG::Client::Promises::Promise* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_RESTARTLOADBATTLEAREAIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::RPG::Client::BattleGamePhaseInitParams*, ::RPG::Client::Promises::Promise*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_RESTARTLOADBATTLEAREAIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnEnterRestartBattleResult = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterRestartBattleResult { static constexpr ::std::uintptr_t rva = 0xDA2DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterRestartBattleResult"; using Fn = Fn_m_OnEnterRestartBattleResult; };
    ::System::Void m_OnEnterRestartBattleResult(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONENTERRESTARTBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONENTERRESTARTBATTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RestartImp = ::System::Void (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*);
    struct Hook_m_RestartImp { static constexpr ::std::uintptr_t rva = 0xDA2C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestartImp"; using Fn = Fn_m_RestartImp; };
    ::System::Void m_RestartImp(::RPG::Client::BattleGamePhaseInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_RESTARTIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_RESTARTIMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RestartBattleAfterLoadFinish = ::System::Void (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*);
    struct Hook_RestartBattleAfterLoadFinish { static constexpr ::std::uintptr_t rva = 0xDA2E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartBattleAfterLoadFinish"; using Fn = Fn_RestartBattleAfterLoadFinish; };
    ::System::Void RestartBattleAfterLoadFinish(::RPG::Client::BattleGamePhaseInitParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_RESTARTBATTLEAFTERLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleGamePhaseInitParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_RESTARTBATTLEAFTERLOADFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA2F500u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xDA312F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_InitSimulateSpeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSimulateSpeed { static constexpr ::std::uintptr_t rva = 0xDA31F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSimulateSpeed"; using Fn = Fn_m_InitSimulateSpeed; };
    ::System::Void m_InitSimulateSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITSIMULATESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITSIMULATESPEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAboveDialogs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAboveDialogs { static constexpr ::std::uintptr_t rva = 0xDA320E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowAboveDialogs"; using Fn = Fn_m_ShowAboveDialogs; };
    ::System::Void m_ShowAboveDialogs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SHOWABOVEDIALOGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SHOWABOVEDIALOGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowHudPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowHudPage { static constexpr ::std::uintptr_t rva = 0xDA34DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowHudPage"; using Fn = Fn_m_ShowHudPage; };
    ::System::Void m_ShowHudPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SHOWHUDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SHOWHUDPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNetworkParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNetworkParam { static constexpr ::std::uintptr_t rva = 0xDA34B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNetworkParam"; using Fn = Fn_m_InitNetworkParam; };
    ::System::Void m_InitNetworkParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITNETWORKPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITNETWORKPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddInputSource = ::System::Void (*)(void*, ::CCJNLLHEEHO*, const ::MethodInfo*);
    struct Hook_AddInputSource { static constexpr ::std::uintptr_t rva = 0xDA34EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputSource"; using Fn = Fn_AddInputSource; };
    ::System::Void AddInputSource(::CCJNLLHEEHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ADDINPUTSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCJNLLHEEHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ADDINPUTSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveInputSource = ::System::Void (*)(void*, ::CCJNLLHEEHO*, const ::MethodInfo*);
    struct Hook_RemoveInputSource { static constexpr ::std::uintptr_t rva = 0xDA34F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInputSource"; using Fn = Fn_RemoveInputSource; };
    ::System::Void RemoveInputSource(::CCJNLLHEEHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_REMOVEINPUTSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCJNLLHEEHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_REMOVEINPUTSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDA34FC0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDA35960u; static constexpr int slot = 18; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xDA35B50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetPropManager = ::PPLOLCMFFPB* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropManager { static constexpr ::std::uintptr_t rva = 0xDA36860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropManager"; using Fn = Fn_GetPropManager; };
    ::PPLOLCMFFPB* GetPropManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETPROPMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPLOLCMFFPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETPROPMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xDA368B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetEnvironmentSystem = ::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvironmentSystem { static constexpr ::std::uintptr_t rva = 0xDA2B600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetEnvironmentSystem"; using Fn = Fn_GetEnvironmentSystem; };
    ::RPG::Client::EnvironmentSystem* GetEnvironmentSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETENVIRONMENTSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETENVIRONMENTSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EnvironmentSystem* CallVirtual_GetEnvironmentSystem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EnvironmentSystem*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetFMSystem = ::RPG::Client::FMSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFMSystem { static constexpr ::std::uintptr_t rva = 0xDA35900u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetFMSystem"; using Fn = Fn_GetFMSystem; };
    ::RPG::Client::FMSystem* GetFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FMSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FMSystem* CallVirtual_GetFMSystem() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FMSystem*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetEventManager = ::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventManager { static constexpr ::std::uintptr_t rva = 0xDA25A50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetEventManager"; using Fn = Fn_GetEventManager; };
    ::RPG::GameCore::EventManager* GetEventManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETEVENTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETEVENTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventManager* CallVirtual_GetEventManager() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventManager*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LockBGPShortcutInput = ::System::Void (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*);
    struct Hook_LockBGPShortcutInput { static constexpr ::std::uintptr_t rva = 0xDA240B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockBGPShortcutInput"; using Fn = Fn_LockBGPShortcutInput; };
    ::System::Void LockBGPShortcutInput(::RPG::Client::BattleInputProviderBlockReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LOCKBGPSHORTCUTINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LOCKBGPSHORTCUTINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockBGPShortcutInput = ::System::Void (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*);
    struct Hook_UnlockBGPShortcutInput { static constexpr ::std::uintptr_t rva = 0xDA243B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockBGPShortcutInput"; using Fn = Fn_UnlockBGPShortcutInput; };
    ::System::Void UnlockBGPShortcutInput(::RPG::Client::BattleInputProviderBlockReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_UNLOCKBGPSHORTCUTINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleInputProviderBlockReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_UNLOCKBGPSHORTCUTINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelDirector = ::RPG::Client::LevelDirector* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelDirector { static constexpr ::std::uintptr_t rva = 0xDA36900u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetLevelDirector"; using Fn = Fn_GetLevelDirector; };
    ::RPG::Client::LevelDirector* GetLevelDirector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETLEVELDIRECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LevelDirector* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETLEVELDIRECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LevelDirector* CallVirtual_GetLevelDirector() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LevelDirector*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LevelCaptureFrame = ::System::Void (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::Client::LevelDirector__CaptureUsage, const ::MethodInfo*);
    struct Hook_LevelCaptureFrame { static constexpr ::std::uintptr_t rva = 0xDA36950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelCaptureFrame"; using Fn = Fn_LevelCaptureFrame; };
    ::System::Void LevelCaptureFrame(::RPG::CustomRP::FrameCapture__CaptureType a1, ::RPG::Client::LevelDirector__CaptureUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LEVELCAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::Client::LevelDirector__CaptureUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LEVELCAPTUREFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAutoBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAutoBattle { static constexpr ::std::uintptr_t rva = 0xDA369C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAutoBattle"; using Fn = Fn_IsAutoBattle; };
    ::System::Boolean IsAutoBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ISAUTOBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ISAUTOBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoBattleFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoBattleFlag { static constexpr ::std::uintptr_t rva = 0xDA36A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoBattleFlag"; using Fn = Fn_SetAutoBattleFlag; };
    ::System::Void SetAutoBattleFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETAUTOBATTLEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETAUTOBATTLEFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSkillReleaseBtnPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkillReleaseBtnPressed { static constexpr ::std::uintptr_t rva = 0xDA36AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkillReleaseBtnPressed"; using Fn = Fn_get_IsSkillReleaseBtnPressed; };
    ::System::Boolean get_IsSkillReleaseBtnPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISSKILLRELEASEBTNPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISSKILLRELEASEBTNPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InputProvider = ::NGHOCGHDBBN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputProvider { static constexpr ::std::uintptr_t rva = 0xDA36B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputProvider"; using Fn = Fn_get_InputProvider; };
    ::NGHOCGHDBBN* get_InputProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_INPUTPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGHOCGHDBBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_INPUTPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoLevelPreBattlePerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoLevelPreBattlePerform { static constexpr ::std::uintptr_t rva = 0xDA36B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLevelPreBattlePerform"; using Fn = Fn_DoLevelPreBattlePerform; };
    ::System::Void DoLevelPreBattlePerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_DOLEVELPREBATTLEPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_DOLEVELPREBATTLEPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoLevelResultPerform = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoLevelResultPerform { static constexpr ::std::uintptr_t rva = 0xDA36D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLevelResultPerform"; using Fn = Fn_DoLevelResultPerform; };
    ::System::Void DoLevelResultPerform(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_DOLEVELRESULTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_DOLEVELRESULTPERFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LevelRefreshTeamLocation = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LevelRefreshTeamLocation { static constexpr ::std::uintptr_t rva = 0xDA36EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelRefreshTeamLocation"; using Fn = Fn_LevelRefreshTeamLocation; };
    ::System::Void LevelRefreshTeamLocation(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LEVELREFRESHTEAMLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LEVELREFRESHTEAMLOCATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LevelRefreshDarkTeamFaceTo = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LevelRefreshDarkTeamFaceTo { static constexpr ::std::uintptr_t rva = 0xDA37270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelRefreshDarkTeamFaceTo"; using Fn = Fn_LevelRefreshDarkTeamFaceTo; };
    ::System::Void LevelRefreshDarkTeamFaceTo(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LEVELREFRESHDARKTEAMFACETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LEVELREFRESHDARKTEAMFACETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveEntityAction = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActiveEntityAction { static constexpr ::std::uintptr_t rva = 0xDA37420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveEntityAction"; using Fn = Fn_ActiveEntityAction; };
    ::System::Boolean ActiveEntityAction(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ACTIVEENTITYACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ACTIVEENTITYACTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CheckIfNeedFrameCapture = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIfNeedFrameCapture { static constexpr ::std::uintptr_t rva = 0xDA37580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfNeedFrameCapture"; using Fn = Fn_CheckIfNeedFrameCapture; };
    ::System::Boolean CheckIfNeedFrameCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CHECKIFNEEDFRAMECAPTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CHECKIFNEEDFRAMECAPTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNextTurnOwnerHasCutIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNextTurnOwnerHasCutIn { static constexpr ::std::uintptr_t rva = 0xDA37A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNextTurnOwnerHasCutIn"; using Fn = Fn_IsNextTurnOwnerHasCutIn; };
    ::System::Boolean IsNextTurnOwnerHasCutIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ISNEXTTURNOWNERHASCUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ISNEXTTURNOWNERHASCUTIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerFrameCapturePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerFrameCapturePage { static constexpr ::std::uintptr_t rva = 0xDA37B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFrameCapturePage"; using Fn = Fn_TriggerFrameCapturePage; };
    ::System::Void TriggerFrameCapturePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_TRIGGERFRAMECAPTUREPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_TRIGGERFRAMECAPTUREPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableCharacterVO = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::CharacterVOType>*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DisableCharacterVO { static constexpr ::std::uintptr_t rva = 0xDA37FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableCharacterVO"; using Fn = Fn_DisableCharacterVO; };
    ::System::Void DisableCharacterVO(::Il2CppArray<::RPG::GameCore::CharacterVOType>* a1, ::System::Boolean a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_DISABLECHARACTERVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::CharacterVOType>*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_DISABLECHARACTERVO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsReplayMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReplayMode { static constexpr ::std::uintptr_t rva = 0xDA38210u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsReplayMode"; using Fn = Fn_get_IsReplayMode; };
    ::System::Boolean get_IsReplayMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISREPLAYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISREPLAYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReplayMode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_u_ReplayOpExecutant = ::AIALJPDDDKH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ReplayOpExecutant { static constexpr ::std::uintptr_t rva = 0xDA38250u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get__ReplayOpExecutant"; using Fn = Fn_get_u_ReplayOpExecutant; };
    ::AIALJPDDDKH* get_u_ReplayOpExecutant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_REPLAYOPEXECUTANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIALJPDDDKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_REPLAYOPEXECUTANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AIALJPDDDKH* CallVirtual_get_u_ReplayOpExecutant() {
        return ::unitysdk::invoke_virtual<::AIALJPDDDKH*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_TryApplyOperation = ::System::Void (*)(void*, ::RPG::GameCore::OperationTypeMask, const ::MethodInfo*);
    struct Hook_m_TryApplyOperation { static constexpr ::std::uintptr_t rva = 0xDA38260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryApplyOperation"; using Fn = Fn_m_TryApplyOperation; };
    ::System::Void m_TryApplyOperation(::RPG::GameCore::OperationTypeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_TRYAPPLYOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OperationTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_TRYAPPLYOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBattleLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleLevel { static constexpr ::std::uintptr_t rva = 0xDA321A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleLevel"; using Fn = Fn_m_InitBattleLevel; };
    ::System::Void m_InitBattleLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLELEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartBattleLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartBattleLevel { static constexpr ::std::uintptr_t rva = 0xDA34AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartBattleLevel"; using Fn = Fn_m_StartBattleLevel; };
    ::System::Void m_StartBattleLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_STARTBATTLELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_STARTBATTLELEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvent { static constexpr ::std::uintptr_t rva = 0xDA322B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvent"; using Fn = Fn_m_InitEvent; };
    ::System::Void m_InitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitEvent { static constexpr ::std::uintptr_t rva = 0xDA30450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitEvent"; using Fn = Fn_m_UnInitEvent; };
    ::System::Void m_UnInitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_UNINITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_UNINITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCamera { static constexpr ::std::uintptr_t rva = 0xDA33B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCamera"; using Fn = Fn_m_InitCamera; };
    ::System::Void m_InitCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEnvSystem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEnvSystem { static constexpr ::std::uintptr_t rva = 0xDA340D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEnvSystem"; using Fn = Fn_m_InitEnvSystem; };
    ::System::Void m_InitEnvSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITENVSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITENVSYSTEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStage { static constexpr ::std::uintptr_t rva = 0xDA33080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStage"; using Fn = Fn_m_InitStage; };
    ::System::Void m_InitStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBattleStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleStage { static constexpr ::std::uintptr_t rva = 0xDA384A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleStage"; using Fn = Fn_m_InitBattleStage; };
    ::System::Void m_InitBattleStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITBATTLESTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CacheAnimClip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CacheAnimClip { static constexpr ::std::uintptr_t rva = 0xDA2F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheAnimClip"; using Fn = Fn_m_CacheAnimClip; };
    ::System::Void m_CacheAnimClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CACHEANIMCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CACHEANIMCLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadOutlineAnimClip = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadOutlineAnimClip { static constexpr ::std::uintptr_t rva = 0xDA39500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadOutlineAnimClip"; using Fn = Fn_m_LoadOutlineAnimClip; };
    ::System::Void m_LoadOutlineAnimClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LOADOUTLINEANIMCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LOADOUTLINEANIMCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPCBattleInputController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPCBattleInputController { static constexpr ::std::uintptr_t rva = 0xDA34900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPCBattleInputController"; using Fn = Fn_m_InitPCBattleInputController; };
    ::System::Void m_InitPCBattleInputController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_INITPCBATTLEINPUTCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_INITPCBATTLEINPUTCONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LevelTurnAllowActionProcess = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_LevelTurnAllowActionProcess { static constexpr ::std::uintptr_t rva = 0xDA396D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LevelTurnAllowActionProcess"; using Fn = Fn_m_LevelTurnAllowActionProcess; };
    ::System::Void m_LevelTurnAllowActionProcess(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LEVELTURNALLOWACTIONPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LEVELTURNALLOWACTIONPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckBattleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckBattleFinish { static constexpr ::std::uintptr_t rva = 0xDA35590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckBattleFinish"; using Fn = Fn_m_CheckBattleFinish; };
    ::System::Void m_CheckBattleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CHECKBATTLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CHECKBATTLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LevelTurnEndProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LevelTurnEndProcess { static constexpr ::std::uintptr_t rva = 0xDA397E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_LevelTurnEndProcess"; using Fn = Fn_m_LevelTurnEndProcess; };
    ::System::Void m_LevelTurnEndProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_LEVELTURNENDPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_LEVELTURNENDPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_LevelTurnEndProcess() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_OnLevelSnapshotCheckAhead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLevelSnapshotCheckAhead { static constexpr ::std::uintptr_t rva = 0xDA39830u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnLevelSnapshotCheckAhead"; using Fn = Fn_OnLevelSnapshotCheckAhead; };
    ::System::Void OnLevelSnapshotCheckAhead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLevelSnapshotCheckAhead() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnLevelGameModeStateChangedEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelGameModeStateChangedEvent { static constexpr ::std::uintptr_t rva = 0xDA39870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelGameModeStateChangedEvent"; using Fn = Fn_m_OnLevelGameModeStateChangedEvent; };
    ::System::Void m_OnLevelGameModeStateChangedEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnBeginEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnBeginEvent { static constexpr ::std::uintptr_t rva = 0xDA399D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnBeginEvent"; using Fn = Fn_m_OnLevelTurnBeginEvent; };
    ::System::Void m_OnLevelTurnBeginEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNBEGINEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNBEGINEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnAllowActionEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnAllowActionEvent { static constexpr ::std::uintptr_t rva = 0xDA39A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnAllowActionEvent"; using Fn = Fn_m_OnLevelTurnAllowActionEvent; };
    ::System::Void m_OnLevelTurnAllowActionEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNALLOWACTIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNALLOWACTIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnWaitActionOrderEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnWaitActionOrderEvent { static constexpr ::std::uintptr_t rva = 0xDA39B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnWaitActionOrderEvent"; using Fn = Fn_m_OnLevelTurnWaitActionOrderEvent; };
    ::System::Void m_OnLevelTurnWaitActionOrderEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNWAITACTIONORDEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNWAITACTIONORDEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnActionExecutingBeginEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnActionExecutingBeginEvent { static constexpr ::std::uintptr_t rva = 0xDA39E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnActionExecutingBeginEvent"; using Fn = Fn_m_OnLevelTurnActionExecutingBeginEvent; };
    ::System::Void m_OnLevelTurnActionExecutingBeginEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNACTIONEXECUTINGBEGINEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNACTIONEXECUTINGBEGINEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnAvatarChangeBeginEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnAvatarChangeBeginEvent { static constexpr ::std::uintptr_t rva = 0xDA39FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnAvatarChangeBeginEvent"; using Fn = Fn_m_OnLevelTurnAvatarChangeBeginEvent; };
    ::System::Void m_OnLevelTurnAvatarChangeBeginEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEBEGINEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEBEGINEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnAvatarChangeLeaveStageEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnAvatarChangeLeaveStageEvent { static constexpr ::std::uintptr_t rva = 0xDA3A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnAvatarChangeLeaveStageEvent"; using Fn = Fn_m_OnLevelTurnAvatarChangeLeaveStageEvent; };
    ::System::Void m_OnLevelTurnAvatarChangeLeaveStageEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGELEAVESTAGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGELEAVESTAGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnAvatarChangeNewAvatarPrepareEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnAvatarChangeNewAvatarPrepareEvent { static constexpr ::std::uintptr_t rva = 0xDA3A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnAvatarChangeNewAvatarPrepareEvent"; using Fn = Fn_m_OnLevelTurnAvatarChangeNewAvatarPrepareEvent; };
    ::System::Void m_OnLevelTurnAvatarChangeNewAvatarPrepareEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGENEWAVATARPREPAREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGENEWAVATARPREPAREEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnAvatarChangeEnterStageEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnAvatarChangeEnterStageEvent { static constexpr ::std::uintptr_t rva = 0xDA3A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnAvatarChangeEnterStageEvent"; using Fn = Fn_m_OnLevelTurnAvatarChangeEnterStageEvent; };
    ::System::Void m_OnLevelTurnAvatarChangeEnterStageEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEENTERSTAGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEENTERSTAGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnAvatarChangeFinishEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnAvatarChangeFinishEvent { static constexpr ::std::uintptr_t rva = 0xDA3A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnAvatarChangeFinishEvent"; using Fn = Fn_m_OnLevelTurnAvatarChangeFinishEvent; };
    ::System::Void m_OnLevelTurnAvatarChangeFinishEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEFINISHEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNAVATARCHANGEFINISHEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnUltraSkillPrepareEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnUltraSkillPrepareEvent { static constexpr ::std::uintptr_t rva = 0xDA3A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnUltraSkillPrepareEvent"; using Fn = Fn_m_OnLevelTurnUltraSkillPrepareEvent; };
    ::System::Void m_OnLevelTurnUltraSkillPrepareEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLPREPAREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLPREPAREEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnUltraSkillWaitOrderEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnUltraSkillWaitOrderEvent { static constexpr ::std::uintptr_t rva = 0xDA3AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnUltraSkillWaitOrderEvent"; using Fn = Fn_m_OnLevelTurnUltraSkillWaitOrderEvent; };
    ::System::Void m_OnLevelTurnUltraSkillWaitOrderEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLWAITORDEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLWAITORDEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnUltraSkillCancelEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnUltraSkillCancelEvent { static constexpr ::std::uintptr_t rva = 0xDA3AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnUltraSkillCancelEvent"; using Fn = Fn_m_OnLevelTurnUltraSkillCancelEvent; };
    ::System::Void m_OnLevelTurnUltraSkillCancelEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLCANCELEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLCANCELEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnUltraSkillExecutingBeginEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnUltraSkillExecutingBeginEvent { static constexpr ::std::uintptr_t rva = 0xDA3AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnUltraSkillExecutingBeginEvent"; using Fn = Fn_m_OnLevelTurnUltraSkillExecutingBeginEvent; };
    ::System::Void m_OnLevelTurnUltraSkillExecutingBeginEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLEXECUTINGBEGINEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLEXECUTINGBEGINEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnUltraSkillEndEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnUltraSkillEndEvent { static constexpr ::std::uintptr_t rva = 0xDA3B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnUltraSkillEndEvent"; using Fn = Fn_m_OnLevelTurnUltraSkillEndEvent; };
    ::System::Void m_OnLevelTurnUltraSkillEndEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLENDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNULTRASKILLENDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnActionPhaseEndEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnActionPhaseEndEvent { static constexpr ::std::uintptr_t rva = 0xDA3B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnActionPhaseEndEvent"; using Fn = Fn_m_OnLevelTurnActionPhaseEndEvent; };
    ::System::Void m_OnLevelTurnActionPhaseEndEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNACTIONPHASEENDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNACTIONPHASEENDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelActionOnMoreUIShowEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelActionOnMoreUIShowEvent { static constexpr ::std::uintptr_t rva = 0xDA3B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelActionOnMoreUIShowEvent"; using Fn = Fn_m_OnLevelActionOnMoreUIShowEvent; };
    ::System::Void m_OnLevelActionOnMoreUIShowEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELACTIONONMOREUISHOWEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELACTIONONMOREUISHOWEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnEndEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnEndEvent { static constexpr ::std::uintptr_t rva = 0xDA3B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnEndEvent"; using Fn = Fn_m_OnLevelTurnEndEvent; };
    ::System::Void m_OnLevelTurnEndEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNENDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNENDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelSnapshotCheckAheadEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelSnapshotCheckAheadEvent { static constexpr ::std::uintptr_t rva = 0xDA3B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelSnapshotCheckAheadEvent"; using Fn = Fn_m_OnLevelSnapshotCheckAheadEvent; };
    ::System::Void m_OnLevelSnapshotCheckAheadEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEADEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELSNAPSHOTCHECKAHEADEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCharacterCreateEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCharacterCreateEvent { static constexpr ::std::uintptr_t rva = 0xDA3B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCharacterCreateEvent"; using Fn = Fn_m_OnLevelCharacterCreateEvent; };
    ::System::Void m_OnLevelCharacterCreateEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELCHARACTERCREATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELCHARACTERCREATEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelBattleEventCreateEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelBattleEventCreateEvent { static constexpr ::std::uintptr_t rva = 0xDA3BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelBattleEventCreateEvent"; using Fn = Fn_m_OnLevelBattleEventCreateEvent; };
    ::System::Void m_OnLevelBattleEventCreateEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELBATTLEEVENTCREATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELBATTLEEVENTCREATEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamFormationListChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnTeamFormationListChangeEvent { static constexpr ::std::uintptr_t rva = 0xDA3BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamFormationListChangeEvent"; using Fn = Fn_m_OnTeamFormationListChangeEvent; };
    ::System::Void m_OnTeamFormationListChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONTEAMFORMATIONLISTCHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONTEAMFORMATIONLISTCHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelPreDamageEntityEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelPreDamageEntityEvent { static constexpr ::std::uintptr_t rva = 0xDA3C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelPreDamageEntityEvent"; using Fn = Fn_m_OnLevelPreDamageEntityEvent; };
    ::System::Void m_OnLevelPreDamageEntityEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELPREDAMAGEENTITYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELPREDAMAGEENTITYEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelCreatePlayerTeamFinish = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelCreatePlayerTeamFinish { static constexpr ::std::uintptr_t rva = 0xDA3C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelCreatePlayerTeamFinish"; using Fn = Fn_m_OnLevelCreatePlayerTeamFinish; };
    ::System::Void m_OnLevelCreatePlayerTeamFinish(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELCREATEPLAYERTEAMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELCREATEPLAYERTEAMFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelWaveMonsterEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelWaveMonsterEvent { static constexpr ::std::uintptr_t rva = 0xDA3C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelWaveMonsterEvent"; using Fn = Fn_m_OnLevelWaveMonsterEvent; };
    ::System::Void m_OnLevelWaveMonsterEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELWAVEMONSTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELWAVEMONSTEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelWaveMonsterBegin = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelWaveMonsterBegin { static constexpr ::std::uintptr_t rva = 0xDA3CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelWaveMonsterBegin"; using Fn = Fn_m_OnLevelWaveMonsterBegin; };
    ::System::Void m_OnLevelWaveMonsterBegin(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELWAVEMONSTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELWAVEMONSTERBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUltraSkilllExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUltraSkilllExit { static constexpr ::std::uintptr_t rva = 0xDA3CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUltraSkilllExit"; using Fn = Fn_m_OnUltraSkilllExit; };
    ::System::Void m_OnUltraSkilllExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONULTRASKILLLEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONULTRASKILLLEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUltraSkilllClearForOneMore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUltraSkilllClearForOneMore { static constexpr ::std::uintptr_t rva = 0xDA3CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUltraSkilllClearForOneMore"; using Fn = Fn_m_OnUltraSkilllClearForOneMore; };
    ::System::Void m_OnUltraSkilllClearForOneMore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONULTRASKILLLCLEARFORONEMORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONULTRASKILLLCLEARFORONEMORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCreateCharacter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCreateCharacter { static constexpr ::std::uintptr_t rva = 0xDA3D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCreateCharacter"; using Fn = Fn_m_OnCreateCharacter; };
    ::System::Void m_OnCreateCharacter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONCREATECHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONCREATECHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCreateBattleEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCreateBattleEvent { static constexpr ::std::uintptr_t rva = 0xDA3D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCreateBattleEvent"; using Fn = Fn_m_OnCreateBattleEvent; };
    ::System::Void m_OnCreateBattleEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONCREATEBATTLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONCREATEBATTLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterModelChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterModelChange { static constexpr ::std::uintptr_t rva = 0xDA3D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterModelChange"; using Fn = Fn_m_OnCharacterModelChange; };
    ::System::Void m_OnCharacterModelChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCameraCloseupShotStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCameraCloseupShotStart { static constexpr ::std::uintptr_t rva = 0xDA3D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCameraCloseupShotStart"; using Fn = Fn_m_OnBattleCameraCloseupShotStart; };
    ::System::Void m_OnBattleCameraCloseupShotStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLECAMERACLOSEUPSHOTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLECAMERACLOSEUPSHOTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCameraCloseupShotFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCameraCloseupShotFinish { static constexpr ::std::uintptr_t rva = 0xDA3D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCameraCloseupShotFinish"; using Fn = Fn_m_OnBattleCameraCloseupShotFinish; };
    ::System::Void m_OnBattleCameraCloseupShotFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLECAMERACLOSEUPSHOTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLECAMERACLOSEUPSHOTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleResultBeforePhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleResultBeforePhase { static constexpr ::std::uintptr_t rva = 0xDA3D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleResultBeforePhase"; using Fn = Fn_m_OnBattleResultBeforePhase; };
    ::System::Void m_OnBattleResultBeforePhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLERESULTBEFOREPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONBATTLERESULTBEFOREPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterModelLoaded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterModelLoaded { static constexpr ::std::uintptr_t rva = 0xDA3E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterModelLoaded"; using Fn = Fn_m_OnCharacterModelLoaded; };
    ::System::Void m_OnCharacterModelLoaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterModelDispose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterModelDispose { static constexpr ::std::uintptr_t rva = 0xDA3E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterModelDispose"; using Fn = Fn_m_OnCharacterModelDispose; };
    ::System::Void m_OnCharacterModelDispose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONCHARACTERMODELDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetAIConsiderUltraSkill = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetAIConsiderUltraSkill { static constexpr ::std::uintptr_t rva = 0xDA3E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetAIConsiderUltraSkill"; using Fn = Fn_m_OnSetAIConsiderUltraSkill; };
    ::System::Void m_OnSetAIConsiderUltraSkill(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONSETAICONSIDERULTRASKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONSETAICONSIDERULTRASKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterBattlePerformStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterBattlePerformStart { static constexpr ::std::uintptr_t rva = 0xDA3E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterBattlePerformStart"; using Fn = Fn_m_OnEnterBattlePerformStart; };
    ::System::Void m_OnEnterBattlePerformStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONENTERBATTLEPERFORMSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONENTERBATTLEPERFORMSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BattleDataViewUILeaveDone = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BattleDataViewUILeaveDone { static constexpr ::std::uintptr_t rva = 0xDA3E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BattleDataViewUILeaveDone"; using Fn = Fn_m_BattleDataViewUILeaveDone; };
    ::System::Void m_BattleDataViewUILeaveDone(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_BATTLEDATAVIEWUILEAVEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_BATTLEDATAVIEWUILEAVEDONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelTurnStateChangedEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnStateChangedEvent { static constexpr ::std::uintptr_t rva = 0xDA3E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnStateChangedEvent"; using Fn = Fn_m_OnLevelTurnStateChangedEvent; };
    ::System::Void m_OnLevelTurnStateChangedEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNSTATECHANGEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELTURNSTATECHANGEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelApplyOperation = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelApplyOperation { static constexpr ::std::uintptr_t rva = 0xDA3EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelApplyOperation"; using Fn = Fn_m_OnLevelApplyOperation; };
    ::System::Void m_OnLevelApplyOperation(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELAPPLYOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELAPPLYOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelFinishExternalApplyOp = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelFinishExternalApplyOp { static constexpr ::std::uintptr_t rva = 0xDA3EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelFinishExternalApplyOp"; using Fn = Fn_m_OnLevelFinishExternalApplyOp; };
    ::System::Void m_OnLevelFinishExternalApplyOp(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELFINISHEXTERNALAPPLYOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONLEVELFINISHEXTERNALAPPLYOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QuitBattleByServerNotify = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_QuitBattleByServerNotify { static constexpr ::std::uintptr_t rva = 0xDA3EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QuitBattleByServerNotify"; using Fn = Fn_m_QuitBattleByServerNotify; };
    ::System::Void m_QuitBattleByServerNotify(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_QUITBATTLEBYSERVERNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_QUITBATTLEBYSERVERNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateShadowCountLimit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateShadowCountLimit { static constexpr ::std::uintptr_t rva = 0xDA3E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateShadowCountLimit"; using Fn = Fn_m_UpdateShadowCountLimit; };
    ::System::Void m_UpdateShadowCountLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_UPDATESHADOWCOUNTLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_UPDATESHADOWCOUNTLIMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateChartersStencilID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateChartersStencilID { static constexpr ::std::uintptr_t rva = 0xDA3BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateChartersStencilID"; using Fn = Fn_m_UpdateChartersStencilID; };
    ::System::Void m_UpdateChartersStencilID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_UPDATECHARTERSSTENCILID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_UPDATECHARTERSSTENCILID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideLoadingPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideLoadingPage { static constexpr ::std::uintptr_t rva = 0xDA3C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideLoadingPage"; using Fn = Fn_HideLoadingPage; };
    ::System::Void HideLoadingPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_HIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_HIDELOADINGPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnKickOffline = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnKickOffline { static constexpr ::std::uintptr_t rva = 0xDA3EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnKickOffline"; using Fn = Fn_m_OnKickOffline; };
    ::System::Void m_OnKickOffline(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONKICKOFFLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONKICKOFFLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTimeScaleValueChange = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTimeScaleValueChange { static constexpr ::std::uintptr_t rva = 0xDA3F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeScaleValueChange"; using Fn = Fn_m_OnTimeScaleValueChange; };
    ::System::Void m_OnTimeScaleValueChange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONTIMESCALEVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONTIMESCALEVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGamePauseOrResume = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGamePauseOrResume { static constexpr ::std::uintptr_t rva = 0xDA3F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGamePauseOrResume"; using Fn = Fn_m_OnGamePauseOrResume; };
    ::System::Void m_OnGamePauseOrResume(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ONGAMEPAUSEORRESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ONGAMEPAUSEORRESUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckKickOffline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckKickOffline { static constexpr ::std::uintptr_t rva = 0xDA3EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckKickOffline"; using Fn = Fn_m_CheckKickOffline; };
    ::System::Void m_CheckKickOffline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_CHECKKICKOFFLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_CHECKKICKOFFLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReloginHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReloginHint { static constexpr ::std::uintptr_t rva = 0xDA3F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowReloginHint"; using Fn = Fn_m_ShowReloginHint; };
    ::System::Void m_ShowReloginHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SHOWRELOGINHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SHOWRELOGINHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetBattleRenderSetting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetBattleRenderSetting { static constexpr ::std::uintptr_t rva = 0xDA32150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBattleRenderSetting"; using Fn = Fn_m_SetBattleRenderSetting; };
    ::System::Void m_SetBattleRenderSetting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLERENDERSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETBATTLERENDERSETTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleInstanceRef = ::RPG::GameCore::BattleInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleInstanceRef { static constexpr ::std::uintptr_t rva = 0xDA3F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleInstanceRef"; using Fn = Fn_get_BattleInstanceRef; };
    ::RPG::GameCore::BattleInstance* get_BattleInstanceRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEINSTANCEREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEINSTANCEREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrameCaptureCutInResolver = ::JHFDPEFFNCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameCaptureCutInResolver { static constexpr ::std::uintptr_t rva = 0xDA3F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameCaptureCutInResolver"; using Fn = Fn_get_FrameCaptureCutInResolver; };
    ::JHFDPEFFNCN* get_FrameCaptureCutInResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_FRAMECAPTURECUTINRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHFDPEFFNCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_FRAMECAPTURECUTINRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrameCaptureCutInResolver = ::System::Void (*)(void*, ::JHFDPEFFNCN*, const ::MethodInfo*);
    struct Hook_set_FrameCaptureCutInResolver { static constexpr ::std::uintptr_t rva = 0xDA3F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameCaptureCutInResolver"; using Fn = Fn_set_FrameCaptureCutInResolver; };
    ::System::Void set_FrameCaptureCutInResolver(::JHFDPEFFNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_FRAMECAPTURECUTINRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHFDPEFFNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_FRAMECAPTURECUTINRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineupDataRef = ::RPG::GameCore::BattleLineupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineupDataRef { static constexpr ::std::uintptr_t rva = 0xDA03C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineupDataRef"; using Fn = Fn_get_LineupDataRef; };
    ::RPG::GameCore::BattleLineupData* get_LineupDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_LINEUPDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleLineupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_LINEUPDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleGamePhaseInitParamsRef = ::RPG::Client::BattleGamePhaseInitParams* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleGamePhaseInitParamsRef { static constexpr ::std::uintptr_t rva = 0xDA3F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleGamePhaseInitParamsRef"; using Fn = Fn_get_BattleGamePhaseInitParamsRef; };
    ::RPG::Client::BattleGamePhaseInitParams* get_BattleGamePhaseInitParamsRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEGAMEPHASEINITPARAMSREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleGamePhaseInitParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEGAMEPHASEINITPARAMSREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromPhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromPhaseType { static constexpr ::std::uintptr_t rva = 0xDA3F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromPhaseType"; using Fn = Fn_get_FromPhaseType; };
    ::RPG::Client::GamePhaseType get_FromPhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_FROMPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_FROMPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FromPhaseType = ::System::Void (*)(void*, ::RPG::Client::GamePhaseType, const ::MethodInfo*);
    struct Hook_set_FromPhaseType { static constexpr ::std::uintptr_t rva = 0xDA3F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FromPhaseType"; using Fn = Fn_set_FromPhaseType; };
    ::System::Void set_FromPhaseType(::RPG::Client::GamePhaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_FROMPHASETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GamePhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_FROMPHASETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBattleRestart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleRestart { static constexpr ::std::uintptr_t rva = 0xDA3F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleRestart"; using Fn = Fn_get_IsBattleRestart; };
    ::System::Boolean get_IsBattleRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISBATTLERESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISBATTLERESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentGameModeState = ::RPG::GameCore::GameModeState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGameModeState { static constexpr ::std::uintptr_t rva = 0xDA3F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGameModeState"; using Fn = Fn_get_CurrentGameModeState; };
    ::RPG::GameCore::GameModeState get_CurrentGameModeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_CURRENTGAMEMODESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameModeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_CURRENTGAMEMODESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOutlineAnimClip = ::UnityEngine::AnimationClip* (*)(void*, ::RPG::GameCore::TeamType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOutlineAnimClip { static constexpr ::std::uintptr_t rva = 0xDA3F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutlineAnimClip"; using Fn = Fn_GetOutlineAnimClip; };
    ::UnityEngine::AnimationClip* GetOutlineAnimClip(::RPG::GameCore::TeamType a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETOUTLINEANIMCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::RPG::GameCore::TeamType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETOUTLINEANIMCLIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOutlineAnimClipName = ::System::String* (*)(void*, ::RPG::GameCore::TeamType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOutlineAnimClipName { static constexpr ::std::uintptr_t rva = 0xDA3F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutlineAnimClipName"; using Fn = Fn_GetOutlineAnimClipName; };
    ::System::String* GetOutlineAnimClipName(::RPG::GameCore::TeamType a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETOUTLINEANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::TeamType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETOUTLINEANIMCLIPNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AcquireActionEntityOverrideAnimState = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AcquireActionEntityOverrideAnimState { static constexpr ::std::uintptr_t rva = 0xDA3F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireActionEntityOverrideAnimState"; using Fn = Fn_AcquireActionEntityOverrideAnimState; };
    ::System::Void AcquireActionEntityOverrideAnimState(::System::String* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ACQUIREACTIONENTITYOVERRIDEANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ACQUIREACTIONENTITYOVERRIDEANIMSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseTargetSpecialAnimState = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ReleaseTargetSpecialAnimState { static constexpr ::std::uintptr_t rva = 0xDA3F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTargetSpecialAnimState"; using Fn = Fn_ReleaseTargetSpecialAnimState; };
    ::System::Void ReleaseTargetSpecialAnimState(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_RELEASETARGETSPECIALANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_RELEASETARGETSPECIALANIMSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAssetPreload = ::RPG::Client::BattleAssetPreload* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAssetPreload { static constexpr ::std::uintptr_t rva = 0xDA3FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAssetPreload"; using Fn = Fn_get_BattleAssetPreload; };
    ::RPG::Client::BattleAssetPreload* get_BattleAssetPreload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEASSETPRELOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleAssetPreload* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLEASSETPRELOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBGPInitParams = ::RPG::Client::BattleGamePhaseInitParams* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBGPInitParams { static constexpr ::std::uintptr_t rva = 0xDA2E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBGPInitParams"; using Fn = Fn_GetBGPInitParams; };
    ::RPG::Client::BattleGamePhaseInitParams* GetBGPInitParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GETBGPINITPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleGamePhaseInitParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GETBGPINITPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xDA3FBA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_SpecialAvatarLevelAreas = ::Il2CppDictionary<::System::UInt32, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarLevelAreas { static constexpr ::std::uintptr_t rva = 0xDA3FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarLevelAreas"; using Fn = Fn_get_SpecialAvatarLevelAreas; };
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* get_SpecialAvatarLevelAreas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_SPECIALAVATARLEVELAREAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_SPECIALAVATARLEVELAREAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowCutinUIState = ::RPG::GameCore::CutInUIState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCutinUIState { static constexpr ::std::uintptr_t rva = 0xDA3FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowCutinUIState"; using Fn = Fn_get_ShowCutinUIState; };
    ::RPG::GameCore::CutInUIState get_ShowCutinUIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_SHOWCUTINUISTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CutInUIState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_SHOWCUTINUISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowCutinUIState = ::System::Void (*)(void*, ::RPG::GameCore::CutInUIState, const ::MethodInfo*);
    struct Hook_set_ShowCutinUIState { static constexpr ::std::uintptr_t rva = 0xDA3FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCutinUIState"; using Fn = Fn_set_ShowCutinUIState; };
    ::System::Void set_ShowCutinUIState(::RPG::GameCore::CutInUIState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_SHOWCUTINUISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CutInUIState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_SHOWCUTINUISTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsQuitByServerNotify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuitByServerNotify { static constexpr ::std::uintptr_t rva = 0xDA3FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuitByServerNotify"; using Fn = Fn_get_IsQuitByServerNotify; };
    ::System::Boolean get_IsQuitByServerNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISQUITBYSERVERNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISQUITBYSERVERNOTIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsQuitByServerNotify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsQuitByServerNotify { static constexpr ::std::uintptr_t rva = 0xDA3FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsQuitByServerNotify"; using Fn = Fn_set_IsQuitByServerNotify; };
    ::System::Void set_IsQuitByServerNotify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_ISQUITBYSERVERNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_ISQUITBYSERVERNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudienceManager = ::MEFBCOKEFIN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudienceManager { static constexpr ::std::uintptr_t rva = 0xDA3FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudienceManager"; using Fn = Fn_get_AudienceManager; };
    ::MEFBCOKEFIN* get_AudienceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_AUDIENCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEFBCOKEFIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_AUDIENCEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceEffectManager = ::DGDCNMMBMKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceEffectManager { static constexpr ::std::uintptr_t rva = 0xDA3FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceEffectManager"; using Fn = Fn_get_PerformanceEffectManager; };
    ::DGDCNMMBMKA* get_PerformanceEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_PERFORMANCEEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGDCNMMBMKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_PERFORMANCEEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceEffectManager = ::System::Void (*)(void*, ::DGDCNMMBMKA*, const ::MethodInfo*);
    struct Hook_set_PerformanceEffectManager { static constexpr ::std::uintptr_t rva = 0xDA3FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceEffectManager"; using Fn = Fn_set_PerformanceEffectManager; };
    ::System::Void set_PerformanceEffectManager(::DGDCNMMBMKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_PERFORMANCEEFFECTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGDCNMMBMKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_PERFORMANCEEFFECTMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceCameraManager = ::PHBPBBJDFIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceCameraManager { static constexpr ::std::uintptr_t rva = 0xDA3FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceCameraManager"; using Fn = Fn_get_PerformanceCameraManager; };
    ::PHBPBBJDFIH* get_PerformanceCameraManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_PERFORMANCECAMERAMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHBPBBJDFIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_PERFORMANCECAMERAMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceCameraManager = ::System::Void (*)(void*, ::PHBPBBJDFIH*, const ::MethodInfo*);
    struct Hook_set_PerformanceCameraManager { static constexpr ::std::uintptr_t rva = 0xDA3FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceCameraManager"; using Fn = Fn_set_PerformanceCameraManager; };
    ::System::Void set_PerformanceCameraManager(::PHBPBBJDFIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_PERFORMANCECAMERAMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHBPBBJDFIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_PERFORMANCECAMERAMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudienceEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAudienceEnable { static constexpr ::std::uintptr_t rva = 0xDA34800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudienceEnable"; using Fn = Fn_SetAudienceEnable; };
    ::System::Void SetAudienceEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIENCEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIENCEENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentBattleAreaFMSystem = ::System::Void (*)(void*, ::RPG::Client::FMSystem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrentBattleAreaFMSystem { static constexpr ::std::uintptr_t rva = 0xDA3FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentBattleAreaFMSystem"; using Fn = Fn_SetCurrentBattleAreaFMSystem; };
    ::System::Void SetCurrentBattleAreaFMSystem(::RPG::Client::FMSystem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETCURRENTBATTLEAREAFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FMSystem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETCURRENTBATTLEAREAFMSYSTEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetAudienceEnableInternal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAudienceEnableInternal { static constexpr ::std::uintptr_t rva = 0xDA3FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAudienceEnableInternal"; using Fn = Fn_m_SetAudienceEnableInternal; };
    ::System::Void m_SetAudienceEnableInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIENCEENABLEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SETAUDIENCEENABLEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mapBattleAreaDef = ::PKLOMDCOKOC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mapBattleAreaDef { static constexpr ::std::uintptr_t rva = 0xDA3FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mapBattleAreaDef"; using Fn = Fn_get_mapBattleAreaDef; };
    ::PKLOMDCOKOC* get_mapBattleAreaDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_MAPBATTLEAREADEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKLOMDCOKOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_MAPBATTLEAREADEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUsedBattleSeverCheckEffectiveGMCommand = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUsedBattleSeverCheckEffectiveGMCommand { static constexpr ::std::uintptr_t rva = 0xDA3FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUsedBattleSeverCheckEffectiveGMCommand"; using Fn = Fn_get_HasUsedBattleSeverCheckEffectiveGMCommand; };
    ::System::Boolean get_HasUsedBattleSeverCheckEffectiveGMCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_HASUSEDBATTLESEVERCHECKEFFECTIVEGMCOMMAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_HASUSEDBATTLESEVERCHECKEFFECTIVEGMCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasUsedBattleSeverCheckEffectiveGMCommand = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasUsedBattleSeverCheckEffectiveGMCommand { static constexpr ::std::uintptr_t rva = 0xDA3FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasUsedBattleSeverCheckEffectiveGMCommand"; using Fn = Fn_set_HasUsedBattleSeverCheckEffectiveGMCommand; };
    ::System::Void set_HasUsedBattleSeverCheckEffectiveGMCommand(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_HASUSEDBATTLESEVERCHECKEFFECTIVEGMCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_HASUSEDBATTLESEVERCHECKEFFECTIVEGMCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInCloseupShot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInCloseupShot { static constexpr ::std::uintptr_t rva = 0xDA3FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInCloseupShot"; using Fn = Fn_get_IsInCloseupShot; };
    ::System::Boolean get_IsInCloseupShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISINCLOSEUPSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISINCLOSEUPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInCloseupShot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInCloseupShot { static constexpr ::std::uintptr_t rva = 0xDA3FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInCloseupShot"; using Fn = Fn_set_IsInCloseupShot; };
    ::System::Void set_IsInCloseupShot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_ISINCLOSEUPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_ISINCLOSEUPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFromViewModeChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFromViewModeChange { static constexpr ::std::uintptr_t rva = 0xDA3FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFromViewModeChange"; using Fn = Fn_get_IsFromViewModeChange; };
    ::System::Boolean get_IsFromViewModeChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISFROMVIEWMODECHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISFROMVIEWMODECHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFromViewModeChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFromViewModeChange { static constexpr ::std::uintptr_t rva = 0xDA3FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFromViewModeChange"; using Fn = Fn_set_IsFromViewModeChange; };
    ::System::Void set_IsFromViewModeChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_ISFROMVIEWMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_ISFROMVIEWMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayingBackgroundTalk = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayingBackgroundTalk { static constexpr ::std::uintptr_t rva = 0xDA3FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayingBackgroundTalk"; using Fn = Fn_get_IsPlayingBackgroundTalk; };
    ::System::Boolean get_IsPlayingBackgroundTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISPLAYINGBACKGROUNDTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISPLAYINGBACKGROUNDTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayingBackgroundTalk = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayingBackgroundTalk { static constexpr ::std::uintptr_t rva = 0xDA3FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayingBackgroundTalk"; using Fn = Fn_set_IsPlayingBackgroundTalk; };
    ::System::Void set_IsPlayingBackgroundTalk(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_ISPLAYINGBACKGROUNDTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_ISPLAYINGBACKGROUNDTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisabledVOTypes = ::Il2CppList<::RPG::GameCore::CharacterVOType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisabledVOTypes { static constexpr ::std::uintptr_t rva = 0xDA3FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisabledVOTypes"; using Fn = Fn_get_DisabledVOTypes; };
    ::Il2CppList<::RPG::GameCore::CharacterVOType>* get_DisabledVOTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_DISABLEDVOTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::CharacterVOType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_DISABLEDVOTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeaveForReStartBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeaveForReStartBattle { static constexpr ::std::uintptr_t rva = 0xDA3FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeaveForReStartBattle"; using Fn = Fn_get_IsLeaveForReStartBattle; };
    ::System::Boolean get_IsLeaveForReStartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_ISLEAVEFORRESTARTBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_ISLEAVEFORRESTARTBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleSpeedUpController = ::IOJPCGBBOKJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleSpeedUpController { static constexpr ::std::uintptr_t rva = 0xDA3FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleSpeedUpController"; using Fn = Fn_get_BattleSpeedUpController; };
    ::IOJPCGBBOKJ* get_BattleSpeedUpController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLESPEEDUPCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJPCGBBOKJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_GET_BATTLESPEEDUPCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleSpeedUpController = ::System::Void (*)(void*, ::IOJPCGBBOKJ*, const ::MethodInfo*);
    struct Hook_set_BattleSpeedUpController { static constexpr ::std::uintptr_t rva = 0xDA40000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleSpeedUpController"; using Fn = Fn_set_BattleSpeedUpController; };
    ::System::Void set_BattleSpeedUpController(::IOJPCGBBOKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_SET_BATTLESPEEDUPCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOJPCGBBOKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_SET_BATTLESPEEDUPCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePhase) == 0x178, "BattleGamePhase size mismatch");
static_assert(offsetof(BattleGamePhase, EndProcess) == 0x18, "BattleGamePhase.EndProcess offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BattleSpeedUpController_k_u_BackingField) == 0x20, "BattleGamePhase.m_BattleSpeedUpController_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, m_HudPage) == 0x28, "BattleGamePhase.m_HudPage offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BattlePhaseMap) == 0x30, "BattleGamePhase.m_BattlePhaseMap offset mismatch");
static_assert(offsetof(BattleGamePhase, m_InputSourceCollection) == 0x38, "BattleGamePhase.m_InputSourceCollection offset mismatch");
static_assert(offsetof(BattleGamePhase, m_FrameCaptureCutInResolver_k_u_BackingField) == 0x40, "BattleGamePhase.m_FrameCaptureCutInResolver_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, ChallengeFinish) == 0x48, "BattleGamePhase.ChallengeFinish offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BattleInstance) == 0x50, "BattleGamePhase.m_BattleInstance offset mismatch");
static_assert(offsetof(BattleGamePhase, m_DisabledVOTypes) == 0x58, "BattleGamePhase.m_DisabledVOTypes offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BGPInitParams) == 0x60, "BattleGamePhase.m_BGPInitParams offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BattleInputProvider) == 0x68, "BattleGamePhase.m_BattleInputProvider offset mismatch");
static_assert(offsetof(BattleGamePhase, m_PerformanceCameraManager_k_u_BackingField) == 0x70, "BattleGamePhase.m_PerformanceCameraManager_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, m_SpecialAvatarLevelAreas) == 0x78, "BattleGamePhase.m_SpecialAvatarLevelAreas offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BGMStatesPriority) == 0x80, "BattleGamePhase.m_BGMStatesPriority offset mismatch");
static_assert(offsetof(BattleGamePhase, m_Mode) == 0x88, "BattleGamePhase.m_Mode offset mismatch");
static_assert(offsetof(BattleGamePhase, u_u_ReplayOpExecutant_k_u_BackingField) == 0x90, "BattleGamePhase.u_u_ReplayOpExecutant_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, m_EnvironmentSystem) == 0x98, "BattleGamePhase.m_EnvironmentSystem offset mismatch");
static_assert(offsetof(BattleGamePhase, m_CurrentBattleAreaFMSystem) == 0xA0, "BattleGamePhase.m_CurrentBattleAreaFMSystem offset mismatch");
static_assert(offsetof(BattleGamePhase, m_PerformanceEffectManager_k_u_BackingField) == 0xA8, "BattleGamePhase.m_PerformanceEffectManager_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, DropItems) == 0xB0, "BattleGamePhase.DropItems offset mismatch");
static_assert(offsetof(BattleGamePhase, m_DelayDamageSoundList) == 0xB8, "BattleGamePhase.m_DelayDamageSoundList offset mismatch");
static_assert(offsetof(BattleGamePhase, m_CameraEngineRef) == 0xC0, "BattleGamePhase.m_CameraEngineRef offset mismatch");
static_assert(offsetof(BattleGamePhase, m_CurrentBattleBGMState) == 0xC8, "BattleGamePhase.m_CurrentBattleBGMState offset mismatch");
static_assert(offsetof(BattleGamePhase, m_AnimClipNameDic) == 0xD0, "BattleGamePhase.m_AnimClipNameDic offset mismatch");
static_assert(offsetof(BattleGamePhase, m_SyncLoadClips) == 0xD8, "BattleGamePhase.m_SyncLoadClips offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BGMStateSources) == 0xE0, "BattleGamePhase.m_BGMStateSources offset mismatch");
static_assert(offsetof(BattleGamePhase, _mapBattleAreaDef) == 0xE8, "BattleGamePhase._mapBattleAreaDef offset mismatch");
static_assert(offsetof(BattleGamePhase, m_SpecialBGMStates) == 0xF0, "BattleGamePhase.m_SpecialBGMStates offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BattleAreaEnvPath) == 0xF8, "BattleGamePhase.m_BattleAreaEnvPath offset mismatch");
static_assert(offsetof(BattleGamePhase, m_LevelDirector) == 0x100, "BattleGamePhase.m_LevelDirector offset mismatch");
static_assert(offsetof(BattleGamePhase, m_OpExecutant) == 0x108, "BattleGamePhase.m_OpExecutant offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BattleAudioStateDict) == 0x110, "BattleGamePhase.m_BattleAudioStateDict offset mismatch");
static_assert(offsetof(BattleGamePhase, m_PropManager) == 0x118, "BattleGamePhase.m_PropManager offset mismatch");
static_assert(offsetof(BattleGamePhase, m_AudienceManager) == 0x120, "BattleGamePhase.m_AudienceManager offset mismatch");
static_assert(offsetof(BattleGamePhase, m_AnimClipDic) == 0x128, "BattleGamePhase.m_AnimClipDic offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BGMStageState) == 0x130, "BattleGamePhase.m_BGMStageState offset mismatch");
static_assert(offsetof(BattleGamePhase, m_InvokeEndOfFrameSetPhase) == 0x138, "BattleGamePhase.m_InvokeEndOfFrameSetPhase offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BattleAudioSwitchDict) == 0x140, "BattleGamePhase.m_BattleAudioSwitchDict offset mismatch");
static_assert(offsetof(BattleGamePhase, UseLocalTimeSlowForHit) == 0x148, "BattleGamePhase.UseLocalTimeSlowForHit offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsMuteBattleVO) == 0x149, "BattleGamePhase.m_IsMuteBattleVO offset mismatch");
static_assert(offsetof(BattleGamePhase, m_AudienceEnable) == 0x14A, "BattleGamePhase.m_AudienceEnable offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsHighThreatVOTriggered_k_u_BackingField) == 0x14B, "BattleGamePhase.m_IsHighThreatVOTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, m_BattleAudioLisnterMode_k_u_BackingField) == 0x14C, "BattleGamePhase.m_BattleAudioLisnterMode_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, AddAvatarExp) == 0x150, "BattleGamePhase.AddAvatarExp offset mismatch");
static_assert(offsetof(BattleGamePhase, m_NeedClearMapSideEffect) == 0x154, "BattleGamePhase.m_NeedClearMapSideEffect offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsInCloseupShot_k_u_BackingField) == 0x155, "BattleGamePhase.m_IsInCloseupShot_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, m_HasUsedBattleSeverCheckEffectiveGMCommand) == 0x156, "BattleGamePhase.m_HasUsedBattleSeverCheckEffectiveGMCommand offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsPlayingBackgroundTalk_k_u_BackingField) == 0x158, "BattleGamePhase.m_IsPlayingBackgroundTalk_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, m_FromPhaseType_k_u_BackingField) == 0x15C, "BattleGamePhase.m_FromPhaseType_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, m_ShowCutinUIState_k_u_BackingField) == 0x160, "BattleGamePhase.m_ShowCutinUIState_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, AddPlayerExp) == 0x164, "BattleGamePhase.AddPlayerExp offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsShowReloginHint) == 0x168, "BattleGamePhase.m_IsShowReloginHint offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsLeaveForReStartBattle) == 0x169, "BattleGamePhase.m_IsLeaveForReStartBattle offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsPauseSoundInBattle) == 0x16A, "BattleGamePhase.m_IsPauseSoundInBattle offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsFromViewModeChange_k_u_BackingField) == 0x16B, "BattleGamePhase.m_IsFromViewModeChange_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleGamePhase, m_ReloginDirtyBlockUID) == 0x16C, "BattleGamePhase.m_ReloginDirtyBlockUID offset mismatch");
static_assert(offsetof(BattleGamePhase, CurrentBattleID) == 0x170, "BattleGamePhase.CurrentBattleID offset mismatch");
static_assert(offsetof(BattleGamePhase, m_HasDisposed) == 0x174, "BattleGamePhase.m_HasDisposed offset mismatch");
static_assert(offsetof(BattleGamePhase, SkipBattleCheckFlag) == 0x175, "BattleGamePhase.SkipBattleCheckFlag offset mismatch");
static_assert(offsetof(BattleGamePhase, m_PendingLeaveBattle) == 0x176, "BattleGamePhase.m_PendingLeaveBattle offset mismatch");
static_assert(offsetof(BattleGamePhase, m_IsQuitByServerNotify_k_u_BackingField) == 0x177, "BattleGamePhase.m_IsQuitByServerNotify_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
