#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAHMMEEMJOB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterHUDType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrashSummonPeriodState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_GAMECORE_LEVELUICOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC95B0)
#define RPG_GAMECORE_LEVELUICOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBC2830)
#define RPG_GAMECORE_LEVELUICOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFBC3C60)
#define RPG_GAMECORE_LEVELUICOMPONENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFBC3D50)
#define RPG_GAMECORE_LEVELUICOMPONENT_ISOPERATIONLOCKED_OFFSET UNITYSDK_OFFSET(0xFBC4020)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETQINGQUEENERGYBARDATA_OFFSET UNITYSDK_OFFSET(0xFBC40D0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETENTITYMULTIHPMAXSEG_OFFSET UNITYSDK_OFFSET(0xFBC4180)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETMONSTERSTANCEBARSTYLE_OFFSET UNITYSDK_OFFSET(0xFBC4300)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETMODELSCALEBYENTITY_OFFSET UNITYSDK_OFFSET(0xFBC4390)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETACTIVITYBUFFLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xFBC4430)
#define RPG_GAMECORE_LEVELUICOMPONENT_ADDOVERRIDEWEAKNESSWITHADDANIM_OFFSET UNITYSDK_OFFSET(0xFBC4540)
#define RPG_GAMECORE_LEVELUICOMPONENT_RESETOVERRIDEWEAKNESSWITHADDANIM_OFFSET UNITYSDK_OFFSET(0xFBC47C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETOVERRIDEWEAKNESSWITHADDANIM_OFFSET UNITYSDK_OFFSET(0xFBC4830)
#define RPG_GAMECORE_LEVELUICOMPONENT_SHOULDHIDESYNCEDDIRTYHP_OFFSET UNITYSDK_OFFSET(0xFBC4950)
#define RPG_GAMECORE_LEVELUICOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBC4B70)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETOVERRIDEMONSTERPHASEPOINTPREFAB_OFFSET UNITYSDK_OFFSET(0xFBC5040)
#define RPG_GAMECORE_LEVELUICOMPONENT_SETSHOWACTIONBARCOUNTDOWNEFFECT_OFFSET UNITYSDK_OFFSET(0xFBC5120)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETACTIONDELAYICON_OFFSET UNITYSDK_OFFSET(0xFBC5170)
#define RPG_GAMECORE_LEVELUICOMPONENT_GETACTIONDELAYICONSTATE_OFFSET UNITYSDK_OFFSET(0xFBC5230)
#define RPG_GAMECORE_LEVELUICOMPONENT_SHOWBOSSINFOBAR_OFFSET UNITYSDK_OFFSET(0xFBC52F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SETBOSSINFOBARCLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xFBC54C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_RECORDOPENPAUSEDIALOG_OFFSET UNITYSDK_OFFSET(0xFBC5570)
#define RPG_GAMECORE_LEVELUICOMPONENT_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xFBC2A20)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONLOCKBATTLEOPERATION_OFFSET UNITYSDK_OFFSET(0xFBC5600)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONRESETBATTLEOPERATION_OFFSET UNITYSDK_OFFSET(0xFBC35C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_INITBEFORELEVELSETUP_OFFSET UNITYSDK_OFFSET(0xFBC5F80)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONENTITYACTIONBEGIN_OFFSET UNITYSDK_OFFSET(0xFBC6210)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEONSETQINGQUEENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFBC6260)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETBATTLETARGETDIALOGOFFSET_OFFSET UNITYSDK_OFFSET(0xFBC6370)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETACTIVITYTELEVISIONBUFFINFOPANEL_OFFSET UNITYSDK_OFFSET(0xFBC6430)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESHOWCHALLEGESTORYWAVEPANEL_OFFSET UNITYSDK_OFFSET(0xFBC66F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_FEIXIAOBUTTONEFFECTINDEX_OFFSET UNITYSDK_OFFSET(0xFBC67B0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_FEIXIAOBUTTONEFFECTINDEX_OFFSET UNITYSDK_OFFSET(0xFBC67C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONTRIGGERFEIXIAOSUBSKILL01BUTTONEFFECT_OFFSET UNITYSDK_OFFSET(0xFBC67D0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONTRIGGERFEIXIAOSUBSKILL02BUTTONEFFECT_OFFSET UNITYSDK_OFFSET(0xFBC6820)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_CYRENEULTRASKILLSPECIALSTATE_OFFSET UNITYSDK_OFFSET(0xFBC6870)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_CYRENEULTRASKILLSPECIALSTATE_OFFSET UNITYSDK_OFFSET(0xFBC6880)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUICYRENEENTERSPECIALSTATE_OFFSET UNITYSDK_OFFSET(0xFBC6890)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETOGGLESKILLPRESHOW_OFFSET UNITYSDK_OFFSET(0xFBC68F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETSKILLADDITIONALSTATUS_OFFSET UNITYSDK_OFFSET(0xFBC6B20)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEMONSTERHPTOTALSEGCHANGE_OFFSET UNITYSDK_OFFSET(0xFBC6C80)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONSETPLURALITYHPNUM_OFFSET UNITYSDK_OFFSET(0xFBC6D90)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETMONSTERHUDTYPE_OFFSET UNITYSDK_OFFSET(0xFBC6E50)
#define RPG_GAMECORE_LEVELUICOMPONENT_BATTLEPAUSETOASTWHENGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0xFBC6F00)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETOGGLESCORECOUNTERSHOW_OFFSET UNITYSDK_OFFSET(0xFBC6F90)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEINITACTIVITYTELEVISIONBUFFINFOPANEL_OFFSET UNITYSDK_OFFSET(0xFBC7050)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEINITBATTLEITEMPROGRESSINFOPANEL_OFFSET UNITYSDK_OFFSET(0xFBC7100)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESWITCHBATTLETARGETMULTITARGETSWITCH_OFFSET UNITYSDK_OFFSET(0xFBC71B0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONUICHARACTERMODELSCALE_OFFSET UNITYSDK_OFFSET(0xFBC7270)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETVERSUSBARDATA_OFFSET UNITYSDK_OFFSET(0xFBC7320)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEVERSUSBARQUESTCHANGE_OFFSET UNITYSDK_OFFSET(0xFBC74F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETWEATHERUI_OFFSET UNITYSDK_OFFSET(0xFBC7640)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETDAWNSEYEWEATHERUI_OFFSET UNITYSDK_OFFSET(0xFBC76F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUIPAUSEENVIRONMENTINFORESET_OFFSET UNITYSDK_OFFSET(0xFBC7780)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUIPAUSEENVIRONMENTINFOADD_OFFSET UNITYSDK_OFFSET(0xFBC77E0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETIRONTOMBINFINITYHPUI_OFFSET UNITYSDK_OFFSET(0xFBC7890)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETIRONTOMBPLURIALITYHPUI_OFFSET UNITYSDK_OFFSET(0xFBC7940)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEFORBIDBATTLECONDITIONONSTART_OFFSET UNITYSDK_OFFSET(0xFBC7A00)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETMONSTERPHASEPOINTPREFAB_OFFSET UNITYSDK_OFFSET(0xFBC7A50)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETTRASHSUMMONHUDSTATE_OFFSET UNITYSDK_OFFSET(0xFBC7C30)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONUISTARTFADEOUTCUTIN_OFFSET UNITYSDK_OFFSET(0xFBC7CC0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESWITCHCHALLENGEPEAKMISSIONUISIZE_OFFSET UNITYSDK_OFFSET(0xFBC7D10)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONACTIONDELAYICONCHANGE_OFFSET UNITYSDK_OFFSET(0xFBC7DD0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONSETTARGETCROSSHAIRVISIBLE_OFFSET UNITYSDK_OFFSET(0xFBC8070)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELENDUSESKILL_OFFSET UNITYSDK_OFFSET(0xFBC81A0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ISTARGETCROSSHAIRHIDDEN_OFFSET UNITYSDK_OFFSET(0xFBC8480)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELREMOVEMODIFIER_OFFSET UNITYSDK_OFFSET(0xFBC8640)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELFEVERTIMEINFOCHANGE_OFFSET UNITYSDK_OFFSET(0xFBC8BF0)
#define RPG_GAMECORE_LEVELUICOMPONENT_TICKTRYOPENPAUSEDIALOG_OFFSET UNITYSDK_OFFSET(0xFBC3F70)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETRYSELECTACTIONBARITEM_OFFSET UNITYSDK_OFFSET(0xFBC8CF0)
#define RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETRYSELECTACTIONBARITEMWITHHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xFBC8DC0)
#define RPG_GAMECORE_LEVELUICOMPONENT_TICKONSELECTACTIONBARITEM_OFFSET UNITYSDK_OFFSET(0xFBC3E30)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIONBARDATA_OFFSET UNITYSDK_OFFSET(0xFBC8EB0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIONBARDATA_OFFSET UNITYSDK_OFFSET(0xFBC8EC0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_TRIALOBJECTIVEDATA_OFFSET UNITYSDK_OFFSET(0xFBC8ED0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_TRIALOBJECTIVEDATA_OFFSET UNITYSDK_OFFSET(0xFBC8EE0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_UISKILLCONTROLLER_OFFSET UNITYSDK_OFFSET(0xFBC8EF0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_UISKILLCONTROLLER_OFFSET UNITYSDK_OFFSET(0xFBC8F00)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_TARGETSELECTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xFBC8F10)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_TARGETSELECTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xFBC8F20)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_UIBATTLECAMERACONTROLLER_OFFSET UNITYSDK_OFFSET(0xFBC8F30)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_UIBATTLECAMERACONTROLLER_OFFSET UNITYSDK_OFFSET(0xFBC8F40)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUIEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xFBC8F50)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUIEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xFBC8F60)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUINODEMANAGER_OFFSET UNITYSDK_OFFSET(0xFBC8F70)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUINODEMANAGER_OFFSET UNITYSDK_OFFSET(0xFBC8F80)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_MONSTERSTANCEBARSTYLEDICT_OFFSET UNITYSDK_OFFSET(0xFBC8F90)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_MONSTERSTANCEBARSTYLEDICT_OFFSET UNITYSDK_OFFSET(0xFBC8FA0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISAVATARPANELVISIBLE_OFFSET UNITYSDK_OFFSET(0xFBC8FB0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ISAVATARPANELVISIBLE_OFFSET UNITYSDK_OFFSET(0xFBC8FC0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISEXITBATTLEDISABLE_OFFSET UNITYSDK_OFFSET(0xFBC8FD0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ISEXITBATTLEDISABLE_OFFSET UNITYSDK_OFFSET(0xFBC8FE0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISVIEWMODEENABLED_OFFSET UNITYSDK_OFFSET(0xFBC8FF0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ISVIEWMODEENABLED_OFFSET UNITYSDK_OFFSET(0xFBC9000)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISTIMELINEDETAILINFOPANELOPEN_OFFSET UNITYSDK_OFFSET(0xFBC9010)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ISTIMELINEDETAILINFOPANELOPEN_OFFSET UNITYSDK_OFFSET(0xFBC9020)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_MONSTERHUDTYPE_OFFSET UNITYSDK_OFFSET(0xFBC9030)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_MONSTERHUDTYPE_OFFSET UNITYSDK_OFFSET(0xFBC9040)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSENTITY_OFFSET UNITYSDK_OFFSET(0xFBC9050)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSENTITY_OFFSET UNITYSDK_OFFSET(0xFBC9060)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSINFOBARCLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xFBC9070)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSINFOBARCLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xFBC9080)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_HUDVIEWRECT_OFFSET UNITYSDK_OFFSET(0xFBC9090)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_HUDVIEWRECT_OFFSET UNITYSDK_OFFSET(0xFBC90A0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSPLURALITYHPNUM_OFFSET UNITYSDK_OFFSET(0xFBC90B0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSPLURALITYHPNUM_OFFSET UNITYSDK_OFFSET(0xFBC90C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEAVATARCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xFBC90D0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEAVATARCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xFBC90E0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEMONSTERCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xFBC90F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEMONSTERCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xFBC9100)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEAVATARHUDSPECIALBUFFDATA_OFFSET UNITYSDK_OFFSET(0xFBC9110)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEAVATARHUDSPECIALBUFFDATA_OFFSET UNITYSDK_OFFSET(0xFBC9120)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_GRIDFIGHTBACKENDAVATARHUDMODIFIERDATA_OFFSET UNITYSDK_OFFSET(0xFBC9130)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_GRIDFIGHTBACKENDAVATARHUDMODIFIERDATA_OFFSET UNITYSDK_OFFSET(0xFBC9140)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLESPECIALSKILLMARKDATA_OFFSET UNITYSDK_OFFSET(0xFBC9150)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLESPECIALSKILLMARKDATA_OFFSET UNITYSDK_OFFSET(0xFBC9160)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_CUSTOMIZEDWEAKNESSDATA_OFFSET UNITYSDK_OFFSET(0xFBC9170)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_CUSTOMIZEDWEAKNESSDATA_OFFSET UNITYSDK_OFFSET(0xFBC9180)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_PROTECTIONMASKALPHA_OFFSET UNITYSDK_OFFSET(0xFBC9190)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_PROTECTIONMASKALPHA_OFFSET UNITYSDK_OFFSET(0xFBC91A0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISTOASTPAUSEWHENGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0xFBC91B0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ISTOASTPAUSEWHENGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0xFBC91C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISSHOWIRONTOMBINFINITEUI_OFFSET UNITYSDK_OFFSET(0xFBC91D0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_IRONTOMBINFINITYHPUICONFIG_OFFSET UNITYSDK_OFFSET(0xFBC9230)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_IRONTOMBINFINITYHPUICONFIG_OFFSET UNITYSDK_OFFSET(0xFBC9240)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISSHOWBOSSPLURALITYUI_OFFSET UNITYSDK_OFFSET(0xFBC9250)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ISSHOWBOSSPLURALITYUI_OFFSET UNITYSDK_OFFSET(0xFBC9260)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISFORBIDBATTLECONDITIONONSTART_OFFSET UNITYSDK_OFFSET(0xFBC9270)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ISFORBIDBATTLECONDITIONONSTART_OFFSET UNITYSDK_OFFSET(0xFBC9280)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_SCOREPANELSHOW_OFFSET UNITYSDK_OFFSET(0xFBC9290)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_SCOREPANELSHOW_OFFSET UNITYSDK_OFFSET(0xFBC92A0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLETARGETMULTITARGETSWITCH_OFFSET UNITYSDK_OFFSET(0xFBC92B0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLETARGETMULTITARGETSWITCH_OFFSET UNITYSDK_OFFSET(0xFBC92C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_TRASHSUMMONPERIODSTATE_OFFSET UNITYSDK_OFFSET(0xFBC92D0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_TRASHSUMMONPERIODSTATE_OFFSET UNITYSDK_OFFSET(0xFBC92E0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIVITYTELEVISIONBUFFINFOINITPARAM_OFFSET UNITYSDK_OFFSET(0xFBC92F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIVITYTELEVISIONBUFFINFOINITPARAM_OFFSET UNITYSDK_OFFSET(0xFBC9300)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEITEMPROGRESSINFOINITPARAM_OFFSET UNITYSDK_OFFSET(0xFBC9310)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEITEMPROGRESSINFOINITPARAM_OFFSET UNITYSDK_OFFSET(0xFBC9320)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_VERSUSBARDATA_OFFSET UNITYSDK_OFFSET(0xFBC9330)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_VERSUSBARDATA_OFFSET UNITYSDK_OFFSET(0xFBC9340)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_VERSUSBARQUESTDATA_OFFSET UNITYSDK_OFFSET(0xFBC9350)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_VERSUSBARQUESTDATA_OFFSET UNITYSDK_OFFSET(0xFBC9360)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_WEATHERDATA_OFFSET UNITYSDK_OFFSET(0xFBC9370)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_WEATHERDATA_OFFSET UNITYSDK_OFFSET(0xFBC9380)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_DAWNSEYEWEATHERDATA_OFFSET UNITYSDK_OFFSET(0xFBC9390)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_DAWNSEYEWEATHERDATA_OFFSET UNITYSDK_OFFSET(0xFBC93A0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_PAUSEENVIRONMENTINFOS_OFFSET UNITYSDK_OFFSET(0xFBC93B0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_PAUSEENVIRONMENTINFOS_OFFSET UNITYSDK_OFFSET(0xFBC93C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEALERTMARKMANAGER_OFFSET UNITYSDK_OFFSET(0xFBC93D0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEALERTMARKMANAGER_OFFSET UNITYSDK_OFFSET(0xFBC93E0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEHINTTOASTMANAGER_OFFSET UNITYSDK_OFFSET(0xFBC93F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEHINTTOASTMANAGER_OFFSET UNITYSDK_OFFSET(0xFBC9400)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUITEAMBLOCKDATA_OFFSET UNITYSDK_OFFSET(0xFBC9410)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUITEAMBLOCKDATA_OFFSET UNITYSDK_OFFSET(0xFBC9420)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLESKILLADDITIONALSTATUSNOTIFYDICT_OFFSET UNITYSDK_OFFSET(0xFBC9430)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLESKILLADDITIONALSTATUSNOTIFYDICT_OFFSET UNITYSDK_OFFSET(0xFBC9440)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLETARGETDIALOGOFFSET_OFFSET UNITYSDK_OFFSET(0xFBC9450)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLETARGETDIALOGOFFSET_OFFSET UNITYSDK_OFFSET(0xFBC9460)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIVITYTELEVISIONBUFFINFOLIST_OFFSET UNITYSDK_OFFSET(0xFBC9470)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIVITYTELEVISIONBUFFINFOLIST_OFFSET UNITYSDK_OFFSET(0xFBC9480)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_FEVERTIMEINFO_OFFSET UNITYSDK_OFFSET(0xFBC9490)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_FEVERTIMEINFO_OFFSET UNITYSDK_OFFSET(0xFBC94A0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_SHOWCHALLENGEPEEKCOUNTDOWNEFFECT_OFFSET UNITYSDK_OFFSET(0xFBC94B0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_SHOWCHALLENGEPEEKCOUNTDOWNEFFECT_OFFSET UNITYSDK_OFFSET(0xFBC94C0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_ISCHALLENGEPEAKUSEMINISIZEUI_OFFSET UNITYSDK_OFFSET(0xFBC94D0)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_ISCHALLENGEPEAKUSEMINISIZEUI_OFFSET UNITYSDK_OFFSET(0xFBC94E0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_SHOWCHALLENGESTORYWAVEPANEL_OFFSET UNITYSDK_OFFSET(0xFBC94F0)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_PHAINONACTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xFBC9500)
#define RPG_GAMECORE_LEVELUICOMPONENT_SET_PHAINONACTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xFBC9510)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_OVERRIDEMONSTERPHASEPOINTPREFAB_OFFSET UNITYSDK_OFFSET(0xFBC9590)
#define RPG_GAMECORE_LEVELUICOMPONENT_GET_PREVIEWADDSP_OFFSET UNITYSDK_OFFSET(0xFBC95A0)

namespace RPG::GameCore {
namespace offsets {
struct LevelUIComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59658u;
    static constexpr ::std::size_t kSize = 0x1C8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionDelayIconDict = 0x18u;
    static constexpr ::std::size_t kField_m_TargetSelectController_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BattleUIEffectManager_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IronTombInfinityHPUIConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LockBattleOperationDict = 0x38u;
    static constexpr ::std::size_t kField_EvolveBuildCountDownItemPanel = 0x40u;
    static constexpr ::std::size_t kField_m_QingqueEnergyBarDataDict = 0x48u;
    static constexpr ::std::size_t kField_m_UIBattleCameraController_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ActionBarData_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_BattleItemProgressInfoInitParam_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_OverrideMonsterPhasePointPrefab = 0x68u;
    static constexpr ::std::size_t kField_m_WeatherData_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_BattleSpecialSkillMarkData_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_DawnsEyeWeatherData_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_VersusBarQuestData_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_TrialObjectiveData_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_PauseEnvironmentInfos_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_BattleUINodeManager_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_BossInfoBarClickCommand_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_BattleSkillAdditionalStatusNotifyDict_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_BattleUITeamBlockData_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_TimeLineDetailInfoSetupData = 0xC0u;
    static constexpr ::std::size_t kField_m_TargetCrossHairHiddenSet = 0xD8u;
    static constexpr ::std::size_t kField_m_ActivityTelevisionBuffInfoInitParam_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_MonsterStanceBarStyleDict_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_EvolveBuildExpPanel = 0xF0u;
    static constexpr ::std::size_t kField_m_BattleHintToastManager_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_BossEntity_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_VersusBarData_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_CustomizedWeaknessData_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_m_BattleAvatarCustomData_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_m_OpenPauseDialogParam = 0x120u;
    static constexpr ::std::size_t kField_m_EntityMultiHPMaxSeg = 0x128u;
    static constexpr ::std::size_t kField_m_ActivityTelevisionBuffInfoList_k_u_BackingField = 0x130u;
    static constexpr ::std::size_t kField_m_ModelScaleDict = 0x138u;
    static constexpr ::std::size_t kField_m_BattleAvatarHUDSpecialBuffData_k_u_BackingField = 0x140u;
    static constexpr ::std::size_t kField_m_BattleAlertMarkManager_k_u_BackingField = 0x148u;
    static constexpr ::std::size_t kField_m_GridFightBackEndAvatarHUDModifierData_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_BattleInstanceRef = 0x158u;
    static constexpr ::std::size_t kField_m_OverrideWeaknessWithAddAnim = 0x160u;
    static constexpr ::std::size_t kField_m_BattleMonsterCustomData_k_u_BackingField = 0x168u;
    static constexpr ::std::size_t kField_m_FeverTimeInfo_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_m_PreviewAddSP = 0x178u;
    static constexpr ::std::size_t kField_m_UISkillController_k_u_BackingField = 0x180u;
    static constexpr ::std::size_t kField_m_FeixiaoButtonEffectIndex_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_NotifyFadeOutCutIn = 0x18Cu;
    static constexpr ::std::size_t kField_m_IsChallengePeakUseMiniSizeUI_k_u_BackingField = 0x18Du;
    static constexpr ::std::size_t kField_m_IsShowBossPluralityUI_k_u_BackingField = 0x18Eu;
    static constexpr ::std::size_t kField_m_ProtectionMaskAlpha_k_u_BackingField = 0x190u;
    static constexpr ::std::size_t kField_m_TrashSummonPeriodState_k_u_BackingField = 0x194u;
    static constexpr ::std::size_t kField_m_PhainonActionCount = 0x198u;
    static constexpr ::std::size_t kField_m_CyreneUltraSkillSpecialState_k_u_BackingField = 0x19Cu;
    static constexpr ::std::size_t kField_m_ShowChallengeStoryWavePanel = 0x19Du;
    static constexpr ::std::size_t kField_m_IsViewModeEnabled_k_u_BackingField = 0x19Eu;
    static constexpr ::std::size_t kField_ViewModePropertyShowTotal = 0x19Fu;
    static constexpr ::std::size_t kField_m_ScorePanelShow_k_u_BackingField = 0x1A0u;
    static constexpr ::std::size_t kField_m_IsAvatarPanelVisible_k_u_BackingField = 0x1A1u;
    static constexpr ::std::size_t kField_m_ShowChallengePeekCountDownEffect_k_u_BackingField = 0x1A2u;
    static constexpr ::std::size_t kField_m_IsToastPauseWhenGamePause_k_u_BackingField = 0x1A3u;
    static constexpr ::std::size_t kField_m_BattleTargetMultiTargetSwitch_k_u_BackingField = 0x1A4u;
    static constexpr ::std::size_t kField_m_IsExitBattleDisable_k_u_BackingField = 0x1A5u;
    static constexpr ::std::size_t kField_m_IsTimeLineDetailInfoPanelOpen_k_u_BackingField = 0x1A6u;
    static constexpr ::std::size_t kField_m_IsForbidBattleConditionOnStart_k_u_BackingField = 0x1A7u;
    static constexpr ::std::size_t kField_m_BossPluralityHPNum_k_u_BackingField = 0x1A8u;
    static constexpr ::std::size_t kField_m_HUDViewRect_k_u_BackingField = 0x1ACu;
    static constexpr ::std::size_t kField_m_BattleTargetDialogOffset_k_u_BackingField = 0x1BCu;
    static constexpr ::std::size_t kField_m_MonsterHUDType_k_u_BackingField = 0x1C4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC95B0u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFBC2830u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBC3C60u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFBC3D50u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_IsOperationLocked = 0xFBC4020u;
    static constexpr ::std::uintptr_t kRva_GetQingqueEnergyBarData = 0xFBC40D0u;
    static constexpr ::std::uintptr_t kRva_GetEntityMultiHpMaxSeg = 0xFBC4180u;
    static constexpr ::std::uintptr_t kRva_GetMonsterStanceBarStyle = 0xFBC4300u;
    static constexpr ::std::uintptr_t kRva_GetModelScaleByEntity = 0xFBC4390u;
    static constexpr ::std::uintptr_t kRva_GetActivityBuffLayerCount = 0xFBC4430u;
    static constexpr ::std::uintptr_t kRva_AddOverrideWeaknessWithAddAnim = 0xFBC4540u;
    static constexpr ::std::uintptr_t kRva_ResetOverrideWeaknessWithAddAnim = 0xFBC47C0u;
    static constexpr ::std::uintptr_t kRva_GetOverrideWeaknessWithAddAnim = 0xFBC4830u;
    static constexpr ::std::uintptr_t kRva_ShouldHideSyncedDirtyHP = 0xFBC4950u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBC4B70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetOverrideMonsterPhasePointPrefab = 0xFBC5040u;
    static constexpr ::std::uintptr_t kRva_SetShowActionBarCountDownEffect = 0xFBC5120u;
    static constexpr ::std::uintptr_t kRva_GetActionDelayIcon = 0xFBC5170u;
    static constexpr ::std::uintptr_t kRva_GetActionDelayIconState = 0xFBC5230u;
    static constexpr ::std::uintptr_t kRva_ShowBossInfoBar = 0xFBC52F0u;
    static constexpr ::std::uintptr_t kRva_m_SetBossInfoBarClickCommand = 0xFBC54C0u;
    static constexpr ::std::uintptr_t kRva_RecordOpenPauseDialog = 0xFBC5570u;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xFBC2A20u;
    static constexpr ::std::uintptr_t kRva_m_OnLockBattleOperation = 0xFBC5600u;
    static constexpr ::std::uintptr_t kRva_m_OnResetBattleOperation = 0xFBC35C0u;
    static constexpr ::std::uintptr_t kRva_m_InitBeforeLevelSetup = 0xFBC5F80u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityActionBegin = 0xFBC6210u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnSetQingQueEnergyBarState = 0xFBC6260u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetBattleTargetDialogOffset = 0xFBC6370u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetActivityTelevisionBuffInfoPanel = 0xFBC6430u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleShowChallegeStoryWavePanel = 0xFBC66F0u;
    static constexpr ::std::uintptr_t kRva_get_FeixiaoButtonEffectIndex = 0xFBC67B0u;
    static constexpr ::std::uintptr_t kRva_set_FeixiaoButtonEffectIndex = 0xFBC67C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerFeixiaoSubSkill01ButtonEffect = 0xFBC67D0u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerFeixiaoSubSkill02ButtonEffect = 0xFBC6820u;
    static constexpr ::std::uintptr_t kRva_get_CyreneUltraSkillSpecialState = 0xFBC6870u;
    static constexpr ::std::uintptr_t kRva_set_CyreneUltraSkillSpecialState = 0xFBC6880u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleUICyreneEnterSpecialState = 0xFBC6890u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleToggleSkillPreShow = 0xFBC68F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetSkillAdditionalStatus = 0xFBC6B20u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleMonsterHPTotalSegChange = 0xFBC6C80u;
    static constexpr ::std::uintptr_t kRva_m_OnSetPluralityHPNum = 0xFBC6D90u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetMonsterHUDType = 0xFBC6E50u;
    static constexpr ::std::uintptr_t kRva_m_BattlePauseToastWhenGamePause = 0xFBC6F00u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleToggleScoreCounterShow = 0xFBC6F90u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleInitActivityTelevisionBuffInfoPanel = 0xFBC7050u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleInitBattleItemProgressInfoPanel = 0xFBC7100u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSwitchBattleTargetMultiTargetSwitch = 0xFBC71B0u;
    static constexpr ::std::uintptr_t kRva_m_OnUICharacterModelScale = 0xFBC7270u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetVersusBarData = 0xFBC7320u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleVersusBarQuestChange = 0xFBC74F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetWeatherUI = 0xFBC7640u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetDawnsEyeWeatherUI = 0xFBC76F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleUIPauseEnvironmentInfoReset = 0xFBC7780u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleUIPauseEnvironmentInfoAdd = 0xFBC77E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetIronTombInfinityHPUI = 0xFBC7890u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetIronTombPlurialityHPUI = 0xFBC7940u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleForbidBattleConditionOnStart = 0xFBC7A00u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetMonsterPhasePointPrefab = 0xFBC7A50u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSetTrashSummonHUDState = 0xFBC7C30u;
    static constexpr ::std::uintptr_t kRva_m_OnUIStartFadeOutCutIn = 0xFBC7CC0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSwitchChallengePeakMissionUISize = 0xFBC7D10u;
    static constexpr ::std::uintptr_t kRva_m_OnActionDelayIconChange = 0xFBC7DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetTargetCrossHairVisible = 0xFBC8070u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelEndUseSkill = 0xFBC81A0u;
    static constexpr ::std::uintptr_t kRva_IsTargetCrossHairHidden = 0xFBC8480u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelRemoveModifier = 0xFBC8640u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelFeverTimeInfoChange = 0xFBC8BF0u;
    static constexpr ::std::uintptr_t kRva_m_TickTryOpenPauseDialog = 0xFBC3F70u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleTrySelectActionBarItem = 0xFBC8CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleTrySelectActionBarItemWithHighlight = 0xFBC8DC0u;
    static constexpr ::std::uintptr_t kRva_m_TickOnSelectActionBarItem = 0xFBC3E30u;
    static constexpr ::std::uintptr_t kRva_get_ActionBarData = 0xFBC8EB0u;
    static constexpr ::std::uintptr_t kRva_set_ActionBarData = 0xFBC8EC0u;
    static constexpr ::std::uintptr_t kRva_get_TrialObjectiveData = 0xFBC8ED0u;
    static constexpr ::std::uintptr_t kRva_set_TrialObjectiveData = 0xFBC8EE0u;
    static constexpr ::std::uintptr_t kRva_get_UISkillController = 0xFBC8EF0u;
    static constexpr ::std::uintptr_t kRva_set_UISkillController = 0xFBC8F00u;
    static constexpr ::std::uintptr_t kRva_get_TargetSelectController = 0xFBC8F10u;
    static constexpr ::std::uintptr_t kRva_set_TargetSelectController = 0xFBC8F20u;
    static constexpr ::std::uintptr_t kRva_get_UIBattleCameraController = 0xFBC8F30u;
    static constexpr ::std::uintptr_t kRva_set_UIBattleCameraController = 0xFBC8F40u;
    static constexpr ::std::uintptr_t kRva_get_BattleUIEffectManager = 0xFBC8F50u;
    static constexpr ::std::uintptr_t kRva_set_BattleUIEffectManager = 0xFBC8F60u;
    static constexpr ::std::uintptr_t kRva_get_BattleUINodeManager = 0xFBC8F70u;
    static constexpr ::std::uintptr_t kRva_set_BattleUINodeManager = 0xFBC8F80u;
    static constexpr ::std::uintptr_t kRva_get_MonsterStanceBarStyleDict = 0xFBC8F90u;
    static constexpr ::std::uintptr_t kRva_set_MonsterStanceBarStyleDict = 0xFBC8FA0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvatarPanelVisible = 0xFBC8FB0u;
    static constexpr ::std::uintptr_t kRva_set_IsAvatarPanelVisible = 0xFBC8FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsExitBattleDisable = 0xFBC8FD0u;
    static constexpr ::std::uintptr_t kRva_set_IsExitBattleDisable = 0xFBC8FE0u;
    static constexpr ::std::uintptr_t kRva_get_IsViewModeEnabled = 0xFBC8FF0u;
    static constexpr ::std::uintptr_t kRva_set_IsViewModeEnabled = 0xFBC9000u;
    static constexpr ::std::uintptr_t kRva_get_IsTimeLineDetailInfoPanelOpen = 0xFBC9010u;
    static constexpr ::std::uintptr_t kRva_set_IsTimeLineDetailInfoPanelOpen = 0xFBC9020u;
    static constexpr ::std::uintptr_t kRva_get_MonsterHUDType = 0xFBC9030u;
    static constexpr ::std::uintptr_t kRva_set_MonsterHUDType = 0xFBC9040u;
    static constexpr ::std::uintptr_t kRva_get_BossEntity = 0xFBC9050u;
    static constexpr ::std::uintptr_t kRva_set_BossEntity = 0xFBC9060u;
    static constexpr ::std::uintptr_t kRva_get_BossInfoBarClickCommand = 0xFBC9070u;
    static constexpr ::std::uintptr_t kRva_set_BossInfoBarClickCommand = 0xFBC9080u;
    static constexpr ::std::uintptr_t kRva_get_HUDViewRect = 0xFBC9090u;
    static constexpr ::std::uintptr_t kRva_set_HUDViewRect = 0xFBC90A0u;
    static constexpr ::std::uintptr_t kRva_get_BossPluralityHPNum = 0xFBC90B0u;
    static constexpr ::std::uintptr_t kRva_set_BossPluralityHPNum = 0xFBC90C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAvatarCustomData = 0xFBC90D0u;
    static constexpr ::std::uintptr_t kRva_set_BattleAvatarCustomData = 0xFBC90E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleMonsterCustomData = 0xFBC90F0u;
    static constexpr ::std::uintptr_t kRva_set_BattleMonsterCustomData = 0xFBC9100u;
    static constexpr ::std::uintptr_t kRva_get_BattleAvatarHUDSpecialBuffData = 0xFBC9110u;
    static constexpr ::std::uintptr_t kRva_set_BattleAvatarHUDSpecialBuffData = 0xFBC9120u;
    static constexpr ::std::uintptr_t kRva_get_GridFightBackEndAvatarHUDModifierData = 0xFBC9130u;
    static constexpr ::std::uintptr_t kRva_set_GridFightBackEndAvatarHUDModifierData = 0xFBC9140u;
    static constexpr ::std::uintptr_t kRva_get_BattleSpecialSkillMarkData = 0xFBC9150u;
    static constexpr ::std::uintptr_t kRva_set_BattleSpecialSkillMarkData = 0xFBC9160u;
    static constexpr ::std::uintptr_t kRva_get_CustomizedWeaknessData = 0xFBC9170u;
    static constexpr ::std::uintptr_t kRva_set_CustomizedWeaknessData = 0xFBC9180u;
    static constexpr ::std::uintptr_t kRva_get_ProtectionMaskAlpha = 0xFBC9190u;
    static constexpr ::std::uintptr_t kRva_set_ProtectionMaskAlpha = 0xFBC91A0u;
    static constexpr ::std::uintptr_t kRva_get_IsToastPauseWhenGamePause = 0xFBC91B0u;
    static constexpr ::std::uintptr_t kRva_set_IsToastPauseWhenGamePause = 0xFBC91C0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowIronTombInfiniteUI = 0xFBC91D0u;
    static constexpr ::std::uintptr_t kRva_get_IronTombInfinityHPUIConfig = 0xFBC9230u;
    static constexpr ::std::uintptr_t kRva_set_IronTombInfinityHPUIConfig = 0xFBC9240u;
    static constexpr ::std::uintptr_t kRva_get_IsShowBossPluralityUI = 0xFBC9250u;
    static constexpr ::std::uintptr_t kRva_set_IsShowBossPluralityUI = 0xFBC9260u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidBattleConditionOnStart = 0xFBC9270u;
    static constexpr ::std::uintptr_t kRva_set_IsForbidBattleConditionOnStart = 0xFBC9280u;
    static constexpr ::std::uintptr_t kRva_get_ScorePanelShow = 0xFBC9290u;
    static constexpr ::std::uintptr_t kRva_set_ScorePanelShow = 0xFBC92A0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargetMultiTargetSwitch = 0xFBC92B0u;
    static constexpr ::std::uintptr_t kRva_set_BattleTargetMultiTargetSwitch = 0xFBC92C0u;
    static constexpr ::std::uintptr_t kRva_get_TrashSummonPeriodState = 0xFBC92D0u;
    static constexpr ::std::uintptr_t kRva_set_TrashSummonPeriodState = 0xFBC92E0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityTelevisionBuffInfoInitParam = 0xFBC92F0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityTelevisionBuffInfoInitParam = 0xFBC9300u;
    static constexpr ::std::uintptr_t kRva_get_BattleItemProgressInfoInitParam = 0xFBC9310u;
    static constexpr ::std::uintptr_t kRva_set_BattleItemProgressInfoInitParam = 0xFBC9320u;
    static constexpr ::std::uintptr_t kRva_get_VersusBarData = 0xFBC9330u;
    static constexpr ::std::uintptr_t kRva_set_VersusBarData = 0xFBC9340u;
    static constexpr ::std::uintptr_t kRva_get_VersusBarQuestData = 0xFBC9350u;
    static constexpr ::std::uintptr_t kRva_set_VersusBarQuestData = 0xFBC9360u;
    static constexpr ::std::uintptr_t kRva_get_WeatherData = 0xFBC9370u;
    static constexpr ::std::uintptr_t kRva_set_WeatherData = 0xFBC9380u;
    static constexpr ::std::uintptr_t kRva_get_DawnsEyeWeatherData = 0xFBC9390u;
    static constexpr ::std::uintptr_t kRva_set_DawnsEyeWeatherData = 0xFBC93A0u;
    static constexpr ::std::uintptr_t kRva_get_PauseEnvironmentInfos = 0xFBC93B0u;
    static constexpr ::std::uintptr_t kRva_set_PauseEnvironmentInfos = 0xFBC93C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAlertMarkManager = 0xFBC93D0u;
    static constexpr ::std::uintptr_t kRva_set_BattleAlertMarkManager = 0xFBC93E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleHintToastManager = 0xFBC93F0u;
    static constexpr ::std::uintptr_t kRva_set_BattleHintToastManager = 0xFBC9400u;
    static constexpr ::std::uintptr_t kRva_get_BattleUITeamBlockData = 0xFBC9410u;
    static constexpr ::std::uintptr_t kRva_set_BattleUITeamBlockData = 0xFBC9420u;
    static constexpr ::std::uintptr_t kRva_get_BattleSkillAdditionalStatusNotifyDict = 0xFBC9430u;
    static constexpr ::std::uintptr_t kRva_set_BattleSkillAdditionalStatusNotifyDict = 0xFBC9440u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargetDialogOffset = 0xFBC9450u;
    static constexpr ::std::uintptr_t kRva_set_BattleTargetDialogOffset = 0xFBC9460u;
    static constexpr ::std::uintptr_t kRva_get_ActivityTelevisionBuffInfoList = 0xFBC9470u;
    static constexpr ::std::uintptr_t kRva_set_ActivityTelevisionBuffInfoList = 0xFBC9480u;
    static constexpr ::std::uintptr_t kRva_get_FeverTimeInfo = 0xFBC9490u;
    static constexpr ::std::uintptr_t kRva_set_FeverTimeInfo = 0xFBC94A0u;
    static constexpr ::std::uintptr_t kRva_get_ShowChallengePeekCountDownEffect = 0xFBC94B0u;
    static constexpr ::std::uintptr_t kRva_set_ShowChallengePeekCountDownEffect = 0xFBC94C0u;
    static constexpr ::std::uintptr_t kRva_get_IsChallengePeakUseMiniSizeUI = 0xFBC94D0u;
    static constexpr ::std::uintptr_t kRva_set_IsChallengePeakUseMiniSizeUI = 0xFBC94E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowChallengeStoryWavePanel = 0xFBC94F0u;
    static constexpr ::std::uintptr_t kRva_get_PhainonActionCount = 0xFBC9500u;
    static constexpr ::std::uintptr_t kRva_set_PhainonActionCount = 0xFBC9510u;
    static constexpr ::std::uintptr_t kRva_get_OverrideMonsterPhasePointPrefab = 0xFBC9590u;
    static constexpr ::std::uintptr_t kRva_get_PreviewAddSP = 0xFBC95A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelUIComponent_TypeDefinitionIndex = 59658u;
#pragma pack(push, 1)
class LevelUIComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c_u_DisplayClass8_0 = ::RPG::GameCore::LevelUIComponent__u_u_c_u_DisplayClass8_0;
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::IMNCCIHFGLD>* m_ActionDelayIconDict; // 0x18
    ::AKOBFMCEJKL* m_TargetSelectController_k_u_BackingField; // 0x20
    ::IKBAMHGDEJC* m_BattleUIEffectManager_k_u_BackingField; // 0x28
    ::JPOKOHEHHLL* m_IronTombInfinityHPUIConfig_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::RPG::GameCore::BattleOperationType, ::System::Boolean>* m_LockBattleOperationDict; // 0x38
    ::CAOEEDDAPIK* EvolveBuildCountDownItemPanel; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::QingQueBattleEnergyBarNotify*>* m_QingqueEnergyBarDataDict; // 0x48
    ::HHKHHGKIMPK* m_UIBattleCameraController_k_u_BackingField; // 0x50
    ::MADHNHEMBOJ* m_ActionBarData_k_u_BackingField; // 0x58
    ::FJHCAKDCLEF* m_BattleItemProgressInfoInitParam_k_u_BackingField; // 0x60
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*>* m_OverrideMonsterPhasePointPrefab; // 0x68
    ::CFJDNIMHGOG* m_WeatherData_k_u_BackingField; // 0x70
    ::JPLJOFNEMKD* m_BattleSpecialSkillMarkData_k_u_BackingField; // 0x78
    ::HLIKFKIBEBA* m_DawnsEyeWeatherData_k_u_BackingField; // 0x80
    ::AGDFMBLEJOP* m_VersusBarQuestData_k_u_BackingField; // 0x88
    ::RPG::Client::TrialObjectiveData* m_TrialObjectiveData_k_u_BackingField; // 0x90
    ::RPG::GameCore::BattlePauseEnvironmentInfos* m_PauseEnvironmentInfos_k_u_BackingField; // 0x98
    ::NBKFFFNJAJH* m_BattleUINodeManager_k_u_BackingField; // 0xA0
    ::KLJLODIBPDF* m_BossInfoBarClickCommand_k_u_BackingField; // 0xA8
    ::Il2CppDictionary<::RPG::GameCore::ControlSkillType, ::BGIKFIJNAED*>* m_BattleSkillAdditionalStatusNotifyDict_k_u_BackingField; // 0xB0
    ::RPG::Client::BattleUITeamBlockData* m_BattleUITeamBlockData_k_u_BackingField; // 0xB8
    ::BAHMMEEMJOB m_TimeLineDetailInfoSetupData; // 0xC0
    ::Il2CppObject* m_TargetCrossHairHiddenSet; // 0xD8
    ::NOFHJIPIHCE* m_ActivityTelevisionBuffInfoInitParam_k_u_BackingField; // 0xE0
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonsterStanceBarStyle>* m_MonsterStanceBarStyleDict_k_u_BackingField; // 0xE8
    ::DCAIKNNLALD* EvolveBuildExpPanel; // 0xF0
    ::JKCPMBNBMPG* m_BattleHintToastManager_k_u_BackingField; // 0xF8
    ::RPG::GameCore::GameEntity* m_BossEntity_k_u_BackingField; // 0x100
    ::MJOPBJKKGPL* m_VersusBarData_k_u_BackingField; // 0x108
    ::RPG::Client::BattleMonsterCustomizedWeaknessData* m_CustomizedWeaknessData_k_u_BackingField; // 0x110
    ::RPG::Client::BattleAvatarCustomData* m_BattleAvatarCustomData_k_u_BackingField; // 0x118
    ::CPBELAEIENN* m_OpenPauseDialogParam; // 0x120
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::System::UInt32>* m_EntityMultiHPMaxSeg; // 0x128
    ::Il2CppList<::APKDMEEAPKJ*>* m_ActivityTelevisionBuffInfoList_k_u_BackingField; // 0x130
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* m_ModelScaleDict; // 0x138
    ::CLKHCMABFLO* m_BattleAvatarHUDSpecialBuffData_k_u_BackingField; // 0x140
    ::HNLOPNDDJNA* m_BattleAlertMarkManager_k_u_BackingField; // 0x148
    ::OKBGOGKHFEF* m_GridFightBackEndAvatarHUDModifierData_k_u_BackingField; // 0x150
    ::RPG::GameCore::BattleInstance* m_BattleInstanceRef; // 0x158
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::RPG::GameCore::AttackDamageType>* m_OverrideWeaknessWithAddAnim; // 0x160
    ::LOHOPLFNNDA* m_BattleMonsterCustomData_k_u_BackingField; // 0x168
    ::FHCFPENPFOJ* m_FeverTimeInfo_k_u_BackingField; // 0x170
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint>* m_PreviewAddSP; // 0x178
    ::EANKAFJCEEH* m_UISkillController_k_u_BackingField; // 0x180
    ::RPG::Client::UISkillIndex m_FeixiaoButtonEffectIndex_k_u_BackingField; // 0x188
    ::System::Boolean NotifyFadeOutCutIn; // 0x18C
    ::System::Boolean m_IsChallengePeakUseMiniSizeUI_k_u_BackingField; // 0x18D
    ::System::Boolean m_IsShowBossPluralityUI_k_u_BackingField; // 0x18E
    ::std::uint8_t _pad_0x18F[0x1];
    ::System::Single m_ProtectionMaskAlpha_k_u_BackingField; // 0x190
    ::RPG::GameCore::TrashSummonPeriodState m_TrashSummonPeriodState_k_u_BackingField; // 0x194
    ::System::UInt32 m_PhainonActionCount; // 0x198
    ::System::Boolean m_CyreneUltraSkillSpecialState_k_u_BackingField; // 0x19C
    ::System::Boolean m_ShowChallengeStoryWavePanel; // 0x19D
    ::System::Boolean m_IsViewModeEnabled_k_u_BackingField; // 0x19E
    ::System::Boolean ViewModePropertyShowTotal; // 0x19F
    ::System::Boolean m_ScorePanelShow_k_u_BackingField; // 0x1A0
    ::System::Boolean m_IsAvatarPanelVisible_k_u_BackingField; // 0x1A1
    ::System::Boolean m_ShowChallengePeekCountDownEffect_k_u_BackingField; // 0x1A2
    ::System::Boolean m_IsToastPauseWhenGamePause_k_u_BackingField; // 0x1A3
    ::System::Boolean m_BattleTargetMultiTargetSwitch_k_u_BackingField; // 0x1A4
    ::System::Boolean m_IsExitBattleDisable_k_u_BackingField; // 0x1A5
    ::System::Boolean m_IsTimeLineDetailInfoPanelOpen_k_u_BackingField; // 0x1A6
    ::System::Boolean m_IsForbidBattleConditionOnStart_k_u_BackingField; // 0x1A7
    ::System::Int32 m_BossPluralityHPNum_k_u_BackingField; // 0x1A8
    ::UnityEngine::Rect m_HUDViewRect_k_u_BackingField; // 0x1AC
    ::UnityEngine::Vector2 m_BattleTargetDialogOffset_k_u_BackingField; // 0x1BC
    ::RPG::GameCore::MonsterHUDType m_MonsterHUDType_k_u_BackingField; // 0x1C4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFBC2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBC3C60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFBC3D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IsOperationLocked = ::System::Boolean (*)(void*, ::RPG::GameCore::BattleOperationType, const ::MethodInfo*);
    struct Hook_IsOperationLocked { static constexpr ::std::uintptr_t rva = 0xFBC4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOperationLocked"; using Fn = Fn_IsOperationLocked; };
    ::System::Boolean IsOperationLocked(::RPG::GameCore::BattleOperationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ISOPERATIONLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BattleOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ISOPERATIONLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQingqueEnergyBarData = ::RPG::Client::QingQueBattleEnergyBarNotify* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQingqueEnergyBarData { static constexpr ::std::uintptr_t rva = 0xFBC40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQingqueEnergyBarData"; using Fn = Fn_GetQingqueEnergyBarData; };
    ::RPG::Client::QingQueBattleEnergyBarNotify* GetQingqueEnergyBarData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETQINGQUEENERGYBARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QingQueBattleEnergyBarNotify* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETQINGQUEENERGYBARDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntityMultiHpMaxSeg = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetEntityMultiHpMaxSeg { static constexpr ::std::uintptr_t rva = 0xFBC4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityMultiHpMaxSeg"; using Fn = Fn_GetEntityMultiHpMaxSeg; };
    ::System::UInt32 GetEntityMultiHpMaxSeg(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETENTITYMULTIHPMAXSEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETENTITYMULTIHPMAXSEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterStanceBarStyle = ::RPG::GameCore::MonsterStanceBarStyle (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterStanceBarStyle { static constexpr ::std::uintptr_t rva = 0xFBC4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterStanceBarStyle"; using Fn = Fn_GetMonsterStanceBarStyle; };
    ::RPG::GameCore::MonsterStanceBarStyle GetMonsterStanceBarStyle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETMONSTERSTANCEBARSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterStanceBarStyle (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETMONSTERSTANCEBARSTYLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModelScaleByEntity = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetModelScaleByEntity { static constexpr ::std::uintptr_t rva = 0xFBC4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModelScaleByEntity"; using Fn = Fn_GetModelScaleByEntity; };
    ::System::Single GetModelScaleByEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETMODELSCALEBYENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETMODELSCALEBYENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivityBuffLayerCount = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetActivityBuffLayerCount { static constexpr ::std::uintptr_t rva = 0xFBC4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityBuffLayerCount"; using Fn = Fn_GetActivityBuffLayerCount; };
    ::System::Int32 GetActivityBuffLayerCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETACTIVITYBUFFLAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETACTIVITYBUFFLAYERCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOverrideWeaknessWithAddAnim = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_AddOverrideWeaknessWithAddAnim { static constexpr ::std::uintptr_t rva = 0xFBC4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOverrideWeaknessWithAddAnim"; using Fn = Fn_AddOverrideWeaknessWithAddAnim; };
    ::System::Void AddOverrideWeaknessWithAddAnim(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ADDOVERRIDEWEAKNESSWITHADDANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ADDOVERRIDEWEAKNESSWITHADDANIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetOverrideWeaknessWithAddAnim = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResetOverrideWeaknessWithAddAnim { static constexpr ::std::uintptr_t rva = 0xFBC47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOverrideWeaknessWithAddAnim"; using Fn = Fn_ResetOverrideWeaknessWithAddAnim; };
    ::System::Void ResetOverrideWeaknessWithAddAnim(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_RESETOVERRIDEWEAKNESSWITHADDANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_RESETOVERRIDEWEAKNESSWITHADDANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOverrideWeaknessWithAddAnim = ::RPG::GameCore::AttackDamageType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetOverrideWeaknessWithAddAnim { static constexpr ::std::uintptr_t rva = 0xFBC4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverrideWeaknessWithAddAnim"; using Fn = Fn_GetOverrideWeaknessWithAddAnim; };
    ::RPG::GameCore::AttackDamageType GetOverrideWeaknessWithAddAnim(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETOVERRIDEWEAKNESSWITHADDANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETOVERRIDEWEAKNESSWITHADDANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldHideSyncedDirtyHP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ShouldHideSyncedDirtyHP { static constexpr ::std::uintptr_t rva = 0xFBC4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldHideSyncedDirtyHP"; using Fn = Fn_ShouldHideSyncedDirtyHP; };
    ::System::Boolean ShouldHideSyncedDirtyHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SHOULDHIDESYNCEDDIRTYHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SHOULDHIDESYNCEDDIRTYHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBC4B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetOverrideMonsterPhasePointPrefab = ::Il2CppArray<::System::String*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetOverrideMonsterPhasePointPrefab { static constexpr ::std::uintptr_t rva = 0xFBC5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverrideMonsterPhasePointPrefab"; using Fn = Fn_GetOverrideMonsterPhasePointPrefab; };
    ::Il2CppArray<::System::String*>* GetOverrideMonsterPhasePointPrefab(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETOVERRIDEMONSTERPHASEPOINTPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETOVERRIDEMONSTERPHASEPOINTPREFAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowActionBarCountDownEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowActionBarCountDownEffect { static constexpr ::std::uintptr_t rva = 0xFBC5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowActionBarCountDownEffect"; using Fn = Fn_SetShowActionBarCountDownEffect; };
    ::System::Void SetShowActionBarCountDownEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SETSHOWACTIONBARCOUNTDOWNEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SETSHOWACTIONBARCOUNTDOWNEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionDelayIcon = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetActionDelayIcon { static constexpr ::std::uintptr_t rva = 0xFBC5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionDelayIcon"; using Fn = Fn_GetActionDelayIcon; };
    ::System::String* GetActionDelayIcon(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETACTIONDELAYICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETACTIONDELAYICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionDelayIconState = ::RPG::GameCore::ActionDelayIconState (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetActionDelayIconState { static constexpr ::std::uintptr_t rva = 0xFBC5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionDelayIconState"; using Fn = Fn_GetActionDelayIconState; };
    ::RPG::GameCore::ActionDelayIconState GetActionDelayIconState(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GETACTIONDELAYICONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActionDelayIconState (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GETACTIONDELAYICONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowBossInfoBar = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig*, const ::MethodInfo*);
    struct Hook_ShowBossInfoBar { static constexpr ::std::uintptr_t rva = 0xFBC52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBossInfoBar"; using Fn = Fn_ShowBossInfoBar; };
    ::System::Void ShowBossInfoBar(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SHOWBOSSINFOBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SHOWBOSSINFOBAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetBossInfoBarClickCommand = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig*, const ::MethodInfo*);
    struct Hook_m_SetBossInfoBarClickCommand { static constexpr ::std::uintptr_t rva = 0xFBC54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBossInfoBarClickCommand"; using Fn = Fn_m_SetBossInfoBarClickCommand; };
    ::System::Void m_SetBossInfoBarClickCommand(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SETBOSSINFOBARCLICKCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BossInfoBarCustomizedBaseClickConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SETBOSSINFOBARCLICKCOMMAND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordOpenPauseDialog = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::PauseDialogTabEnum, const ::MethodInfo*);
    struct Hook_RecordOpenPauseDialog { static constexpr ::std::uintptr_t rva = 0xFBC5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordOpenPauseDialog"; using Fn = Fn_RecordOpenPauseDialog; };
    ::System::Void RecordOpenPauseDialog(::System::Boolean a1, ::RPG::Client::PauseDialogTabEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_RECORDOPENPAUSEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::PauseDialogTabEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_RECORDOPENPAUSEDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xFBC2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLockBattleOperation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLockBattleOperation { static constexpr ::std::uintptr_t rva = 0xFBC5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLockBattleOperation"; using Fn = Fn_m_OnLockBattleOperation; };
    ::System::Void m_OnLockBattleOperation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONLOCKBATTLEOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONLOCKBATTLEOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnResetBattleOperation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnResetBattleOperation { static constexpr ::std::uintptr_t rva = 0xFBC35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnResetBattleOperation"; using Fn = Fn_m_OnResetBattleOperation; };
    ::System::Void m_OnResetBattleOperation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONRESETBATTLEOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONRESETBATTLEOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBeforeLevelSetup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitBeforeLevelSetup { static constexpr ::std::uintptr_t rva = 0xFBC5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBeforeLevelSetup"; using Fn = Fn_m_InitBeforeLevelSetup; };
    ::System::Void m_InitBeforeLevelSetup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_INITBEFORELEVELSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_INITBEFORELEVELSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityActionBegin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEntityActionBegin { static constexpr ::std::uintptr_t rva = 0xFBC6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityActionBegin"; using Fn = Fn_m_OnEntityActionBegin; };
    ::System::Void m_OnEntityActionBegin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONENTITYACTIONBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONENTITYACTIONBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnSetQingQueEnergyBarState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnSetQingQueEnergyBarState { static constexpr ::std::uintptr_t rva = 0xFBC6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnSetQingQueEnergyBarState"; using Fn = Fn_m_OnBattleOnSetQingQueEnergyBarState; };
    ::System::Void m_OnBattleOnSetQingQueEnergyBarState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEONSETQINGQUEENERGYBARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEONSETQINGQUEENERGYBARSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetBattleTargetDialogOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetBattleTargetDialogOffset { static constexpr ::std::uintptr_t rva = 0xFBC6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetBattleTargetDialogOffset"; using Fn = Fn_m_OnBattleSetBattleTargetDialogOffset; };
    ::System::Void m_OnBattleSetBattleTargetDialogOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETBATTLETARGETDIALOGOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETBATTLETARGETDIALOGOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetActivityTelevisionBuffInfoPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetActivityTelevisionBuffInfoPanel { static constexpr ::std::uintptr_t rva = 0xFBC6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetActivityTelevisionBuffInfoPanel"; using Fn = Fn_m_OnBattleSetActivityTelevisionBuffInfoPanel; };
    ::System::Void m_OnBattleSetActivityTelevisionBuffInfoPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETACTIVITYTELEVISIONBUFFINFOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETACTIVITYTELEVISIONBUFFINFOPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleShowChallegeStoryWavePanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleShowChallegeStoryWavePanel { static constexpr ::std::uintptr_t rva = 0xFBC66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleShowChallegeStoryWavePanel"; using Fn = Fn_m_OnBattleShowChallegeStoryWavePanel; };
    ::System::Void m_OnBattleShowChallegeStoryWavePanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESHOWCHALLEGESTORYWAVEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESHOWCHALLEGESTORYWAVEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FeixiaoButtonEffectIndex = ::RPG::Client::UISkillIndex (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeixiaoButtonEffectIndex { static constexpr ::std::uintptr_t rva = 0xFBC67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeixiaoButtonEffectIndex"; using Fn = Fn_get_FeixiaoButtonEffectIndex; };
    ::RPG::Client::UISkillIndex get_FeixiaoButtonEffectIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_FEIXIAOBUTTONEFFECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_FEIXIAOBUTTONEFFECTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeixiaoButtonEffectIndex = ::System::Void (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_set_FeixiaoButtonEffectIndex { static constexpr ::std::uintptr_t rva = 0xFBC67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeixiaoButtonEffectIndex"; using Fn = Fn_set_FeixiaoButtonEffectIndex; };
    ::System::Void set_FeixiaoButtonEffectIndex(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_FEIXIAOBUTTONEFFECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_FEIXIAOBUTTONEFFECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTriggerFeixiaoSubSkill01ButtonEffect = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTriggerFeixiaoSubSkill01ButtonEffect { static constexpr ::std::uintptr_t rva = 0xFBC67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerFeixiaoSubSkill01ButtonEffect"; using Fn = Fn_m_OnTriggerFeixiaoSubSkill01ButtonEffect; };
    ::System::Void m_OnTriggerFeixiaoSubSkill01ButtonEffect(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONTRIGGERFEIXIAOSUBSKILL01BUTTONEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONTRIGGERFEIXIAOSUBSKILL01BUTTONEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTriggerFeixiaoSubSkill02ButtonEffect = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTriggerFeixiaoSubSkill02ButtonEffect { static constexpr ::std::uintptr_t rva = 0xFBC6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerFeixiaoSubSkill02ButtonEffect"; using Fn = Fn_m_OnTriggerFeixiaoSubSkill02ButtonEffect; };
    ::System::Void m_OnTriggerFeixiaoSubSkill02ButtonEffect(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONTRIGGERFEIXIAOSUBSKILL02BUTTONEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONTRIGGERFEIXIAOSUBSKILL02BUTTONEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CyreneUltraSkillSpecialState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CyreneUltraSkillSpecialState { static constexpr ::std::uintptr_t rva = 0xFBC6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CyreneUltraSkillSpecialState"; using Fn = Fn_get_CyreneUltraSkillSpecialState; };
    ::System::Boolean get_CyreneUltraSkillSpecialState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_CYRENEULTRASKILLSPECIALSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_CYRENEULTRASKILLSPECIALSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CyreneUltraSkillSpecialState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CyreneUltraSkillSpecialState { static constexpr ::std::uintptr_t rva = 0xFBC6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CyreneUltraSkillSpecialState"; using Fn = Fn_set_CyreneUltraSkillSpecialState; };
    ::System::Void set_CyreneUltraSkillSpecialState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_CYRENEULTRASKILLSPECIALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_CYRENEULTRASKILLSPECIALSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleUICyreneEnterSpecialState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleUICyreneEnterSpecialState { static constexpr ::std::uintptr_t rva = 0xFBC6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleUICyreneEnterSpecialState"; using Fn = Fn_m_OnBattleUICyreneEnterSpecialState; };
    ::System::Void m_OnBattleUICyreneEnterSpecialState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUICYRENEENTERSPECIALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUICYRENEENTERSPECIALSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleToggleSkillPreShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleToggleSkillPreShow { static constexpr ::std::uintptr_t rva = 0xFBC68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleToggleSkillPreShow"; using Fn = Fn_m_OnBattleToggleSkillPreShow; };
    ::System::Void m_OnBattleToggleSkillPreShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETOGGLESKILLPRESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETOGGLESKILLPRESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetSkillAdditionalStatus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetSkillAdditionalStatus { static constexpr ::std::uintptr_t rva = 0xFBC6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetSkillAdditionalStatus"; using Fn = Fn_m_OnBattleSetSkillAdditionalStatus; };
    ::System::Void m_OnBattleSetSkillAdditionalStatus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETSKILLADDITIONALSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETSKILLADDITIONALSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleMonsterHPTotalSegChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleMonsterHPTotalSegChange { static constexpr ::std::uintptr_t rva = 0xFBC6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleMonsterHPTotalSegChange"; using Fn = Fn_m_OnBattleMonsterHPTotalSegChange; };
    ::System::Void m_OnBattleMonsterHPTotalSegChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEMONSTERHPTOTALSEGCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEMONSTERHPTOTALSEGCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetPluralityHPNum = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetPluralityHPNum { static constexpr ::std::uintptr_t rva = 0xFBC6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetPluralityHPNum"; using Fn = Fn_m_OnSetPluralityHPNum; };
    ::System::Void m_OnSetPluralityHPNum(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONSETPLURALITYHPNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONSETPLURALITYHPNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetMonsterHUDType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetMonsterHUDType { static constexpr ::std::uintptr_t rva = 0xFBC6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetMonsterHUDType"; using Fn = Fn_m_OnBattleSetMonsterHUDType; };
    ::System::Void m_OnBattleSetMonsterHUDType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETMONSTERHUDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETMONSTERHUDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BattlePauseToastWhenGamePause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BattlePauseToastWhenGamePause { static constexpr ::std::uintptr_t rva = 0xFBC6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BattlePauseToastWhenGamePause"; using Fn = Fn_m_BattlePauseToastWhenGamePause; };
    ::System::Void m_BattlePauseToastWhenGamePause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_BATTLEPAUSETOASTWHENGAMEPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_BATTLEPAUSETOASTWHENGAMEPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleToggleScoreCounterShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleToggleScoreCounterShow { static constexpr ::std::uintptr_t rva = 0xFBC6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleToggleScoreCounterShow"; using Fn = Fn_m_OnBattleToggleScoreCounterShow; };
    ::System::Void m_OnBattleToggleScoreCounterShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETOGGLESCORECOUNTERSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETOGGLESCORECOUNTERSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleInitActivityTelevisionBuffInfoPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleInitActivityTelevisionBuffInfoPanel { static constexpr ::std::uintptr_t rva = 0xFBC7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleInitActivityTelevisionBuffInfoPanel"; using Fn = Fn_m_OnBattleInitActivityTelevisionBuffInfoPanel; };
    ::System::Void m_OnBattleInitActivityTelevisionBuffInfoPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEINITACTIVITYTELEVISIONBUFFINFOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEINITACTIVITYTELEVISIONBUFFINFOPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleInitBattleItemProgressInfoPanel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleInitBattleItemProgressInfoPanel { static constexpr ::std::uintptr_t rva = 0xFBC7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleInitBattleItemProgressInfoPanel"; using Fn = Fn_m_OnBattleInitBattleItemProgressInfoPanel; };
    ::System::Void m_OnBattleInitBattleItemProgressInfoPanel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEINITBATTLEITEMPROGRESSINFOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEINITBATTLEITEMPROGRESSINFOPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSwitchBattleTargetMultiTargetSwitch = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSwitchBattleTargetMultiTargetSwitch { static constexpr ::std::uintptr_t rva = 0xFBC71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSwitchBattleTargetMultiTargetSwitch"; using Fn = Fn_m_OnBattleSwitchBattleTargetMultiTargetSwitch; };
    ::System::Void m_OnBattleSwitchBattleTargetMultiTargetSwitch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESWITCHBATTLETARGETMULTITARGETSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESWITCHBATTLETARGETMULTITARGETSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUICharacterModelScale = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUICharacterModelScale { static constexpr ::std::uintptr_t rva = 0xFBC7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUICharacterModelScale"; using Fn = Fn_m_OnUICharacterModelScale; };
    ::System::Void m_OnUICharacterModelScale(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONUICHARACTERMODELSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONUICHARACTERMODELSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetVersusBarData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetVersusBarData { static constexpr ::std::uintptr_t rva = 0xFBC7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetVersusBarData"; using Fn = Fn_m_OnBattleSetVersusBarData; };
    ::System::Void m_OnBattleSetVersusBarData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETVERSUSBARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETVERSUSBARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleVersusBarQuestChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleVersusBarQuestChange { static constexpr ::std::uintptr_t rva = 0xFBC74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleVersusBarQuestChange"; using Fn = Fn_m_OnBattleVersusBarQuestChange; };
    ::System::Void m_OnBattleVersusBarQuestChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEVERSUSBARQUESTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEVERSUSBARQUESTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetWeatherUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetWeatherUI { static constexpr ::std::uintptr_t rva = 0xFBC7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetWeatherUI"; using Fn = Fn_m_OnBattleSetWeatherUI; };
    ::System::Void m_OnBattleSetWeatherUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETWEATHERUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETWEATHERUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetDawnsEyeWeatherUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetDawnsEyeWeatherUI { static constexpr ::std::uintptr_t rva = 0xFBC76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetDawnsEyeWeatherUI"; using Fn = Fn_m_OnBattleSetDawnsEyeWeatherUI; };
    ::System::Void m_OnBattleSetDawnsEyeWeatherUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETDAWNSEYEWEATHERUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETDAWNSEYEWEATHERUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleUIPauseEnvironmentInfoReset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleUIPauseEnvironmentInfoReset { static constexpr ::std::uintptr_t rva = 0xFBC7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleUIPauseEnvironmentInfoReset"; using Fn = Fn_m_OnBattleUIPauseEnvironmentInfoReset; };
    ::System::Void m_OnBattleUIPauseEnvironmentInfoReset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUIPAUSEENVIRONMENTINFORESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUIPAUSEENVIRONMENTINFORESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleUIPauseEnvironmentInfoAdd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleUIPauseEnvironmentInfoAdd { static constexpr ::std::uintptr_t rva = 0xFBC77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleUIPauseEnvironmentInfoAdd"; using Fn = Fn_m_OnBattleUIPauseEnvironmentInfoAdd; };
    ::System::Void m_OnBattleUIPauseEnvironmentInfoAdd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUIPAUSEENVIRONMENTINFOADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEUIPAUSEENVIRONMENTINFOADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetIronTombInfinityHPUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetIronTombInfinityHPUI { static constexpr ::std::uintptr_t rva = 0xFBC7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetIronTombInfinityHPUI"; using Fn = Fn_m_OnBattleSetIronTombInfinityHPUI; };
    ::System::Void m_OnBattleSetIronTombInfinityHPUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETIRONTOMBINFINITYHPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETIRONTOMBINFINITYHPUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetIronTombPlurialityHPUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetIronTombPlurialityHPUI { static constexpr ::std::uintptr_t rva = 0xFBC7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetIronTombPlurialityHPUI"; using Fn = Fn_m_OnBattleSetIronTombPlurialityHPUI; };
    ::System::Void m_OnBattleSetIronTombPlurialityHPUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETIRONTOMBPLURIALITYHPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETIRONTOMBPLURIALITYHPUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleForbidBattleConditionOnStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleForbidBattleConditionOnStart { static constexpr ::std::uintptr_t rva = 0xFBC7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleForbidBattleConditionOnStart"; using Fn = Fn_m_OnBattleForbidBattleConditionOnStart; };
    ::System::Void m_OnBattleForbidBattleConditionOnStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEFORBIDBATTLECONDITIONONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLEFORBIDBATTLECONDITIONONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetMonsterPhasePointPrefab = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetMonsterPhasePointPrefab { static constexpr ::std::uintptr_t rva = 0xFBC7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetMonsterPhasePointPrefab"; using Fn = Fn_m_OnBattleSetMonsterPhasePointPrefab; };
    ::System::Void m_OnBattleSetMonsterPhasePointPrefab(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETMONSTERPHASEPOINTPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETMONSTERPHASEPOINTPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSetTrashSummonHUDState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSetTrashSummonHUDState { static constexpr ::std::uintptr_t rva = 0xFBC7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSetTrashSummonHUDState"; using Fn = Fn_m_OnBattleSetTrashSummonHUDState; };
    ::System::Void m_OnBattleSetTrashSummonHUDState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETTRASHSUMMONHUDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESETTRASHSUMMONHUDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIStartFadeOutCutIn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIStartFadeOutCutIn { static constexpr ::std::uintptr_t rva = 0xFBC7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIStartFadeOutCutIn"; using Fn = Fn_m_OnUIStartFadeOutCutIn; };
    ::System::Void m_OnUIStartFadeOutCutIn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONUISTARTFADEOUTCUTIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONUISTARTFADEOUTCUTIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleSwitchChallengePeakMissionUISize = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleSwitchChallengePeakMissionUISize { static constexpr ::std::uintptr_t rva = 0xFBC7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSwitchChallengePeakMissionUISize"; using Fn = Fn_m_OnBattleSwitchChallengePeakMissionUISize; };
    ::System::Void m_OnBattleSwitchChallengePeakMissionUISize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESWITCHCHALLENGEPEAKMISSIONUISIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLESWITCHCHALLENGEPEAKMISSIONUISIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActionDelayIconChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnActionDelayIconChange { static constexpr ::std::uintptr_t rva = 0xFBC7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActionDelayIconChange"; using Fn = Fn_m_OnActionDelayIconChange; };
    ::System::Void m_OnActionDelayIconChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONACTIONDELAYICONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONACTIONDELAYICONCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetTargetCrossHairVisible = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetTargetCrossHairVisible { static constexpr ::std::uintptr_t rva = 0xFBC8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetTargetCrossHairVisible"; using Fn = Fn_m_OnSetTargetCrossHairVisible; };
    ::System::Void m_OnSetTargetCrossHairVisible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONSETTARGETCROSSHAIRVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONSETTARGETCROSSHAIRVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelEndUseSkill = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelEndUseSkill { static constexpr ::std::uintptr_t rva = 0xFBC81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelEndUseSkill"; using Fn = Fn_m_OnLevelEndUseSkill; };
    ::System::Void m_OnLevelEndUseSkill(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELENDUSESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELENDUSESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTargetCrossHairHidden = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTargetCrossHairHidden { static constexpr ::std::uintptr_t rva = 0xFBC8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetCrossHairHidden"; using Fn = Fn_IsTargetCrossHairHidden; };
    ::System::Boolean IsTargetCrossHairHidden(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ISTARGETCROSSHAIRHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ISTARGETCROSSHAIRHIDDEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelRemoveModifier = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelRemoveModifier { static constexpr ::std::uintptr_t rva = 0xFBC8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelRemoveModifier"; using Fn = Fn_m_OnLevelRemoveModifier; };
    ::System::Void m_OnLevelRemoveModifier(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELREMOVEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELREMOVEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelFeverTimeInfoChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelFeverTimeInfoChange { static constexpr ::std::uintptr_t rva = 0xFBC8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelFeverTimeInfoChange"; using Fn = Fn_m_OnLevelFeverTimeInfoChange; };
    ::System::Void m_OnLevelFeverTimeInfoChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELFEVERTIMEINFOCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONLEVELFEVERTIMEINFOCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickTryOpenPauseDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickTryOpenPauseDialog { static constexpr ::std::uintptr_t rva = 0xFBC3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickTryOpenPauseDialog"; using Fn = Fn_m_TickTryOpenPauseDialog; };
    ::System::Void m_TickTryOpenPauseDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_TICKTRYOPENPAUSEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_TICKTRYOPENPAUSEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattleTrySelectActionBarItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleTrySelectActionBarItem { static constexpr ::std::uintptr_t rva = 0xFBC8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleTrySelectActionBarItem"; using Fn = Fn_m_OnBattleTrySelectActionBarItem; };
    ::System::Void m_OnBattleTrySelectActionBarItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETRYSELECTACTIONBARITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETRYSELECTACTIONBARITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleTrySelectActionBarItemWithHighlight = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleTrySelectActionBarItemWithHighlight { static constexpr ::std::uintptr_t rva = 0xFBC8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleTrySelectActionBarItemWithHighlight"; using Fn = Fn_m_OnBattleTrySelectActionBarItemWithHighlight; };
    ::System::Void m_OnBattleTrySelectActionBarItemWithHighlight(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETRYSELECTACTIONBARITEMWITHHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_ONBATTLETRYSELECTACTIONBARITEMWITHHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickOnSelectActionBarItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickOnSelectActionBarItem { static constexpr ::std::uintptr_t rva = 0xFBC3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickOnSelectActionBarItem"; using Fn = Fn_m_TickOnSelectActionBarItem; };
    ::System::Void m_TickOnSelectActionBarItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_TICKONSELECTACTIONBARITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_TICKONSELECTACTIONBARITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionBarData = ::MADHNHEMBOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionBarData { static constexpr ::std::uintptr_t rva = 0xFBC8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionBarData"; using Fn = Fn_get_ActionBarData; };
    ::MADHNHEMBOJ* get_ActionBarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIONBARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MADHNHEMBOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIONBARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionBarData = ::System::Void (*)(void*, ::MADHNHEMBOJ*, const ::MethodInfo*);
    struct Hook_set_ActionBarData { static constexpr ::std::uintptr_t rva = 0xFBC8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionBarData"; using Fn = Fn_set_ActionBarData; };
    ::System::Void set_ActionBarData(::MADHNHEMBOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIONBARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MADHNHEMBOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIONBARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialObjectiveData = ::RPG::Client::TrialObjectiveData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialObjectiveData { static constexpr ::std::uintptr_t rva = 0xFBC8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialObjectiveData"; using Fn = Fn_get_TrialObjectiveData; };
    ::RPG::Client::TrialObjectiveData* get_TrialObjectiveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_TRIALOBJECTIVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrialObjectiveData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_TRIALOBJECTIVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialObjectiveData = ::System::Void (*)(void*, ::RPG::Client::TrialObjectiveData*, const ::MethodInfo*);
    struct Hook_set_TrialObjectiveData { static constexpr ::std::uintptr_t rva = 0xFBC8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialObjectiveData"; using Fn = Fn_set_TrialObjectiveData; };
    ::System::Void set_TrialObjectiveData(::RPG::Client::TrialObjectiveData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_TRIALOBJECTIVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrialObjectiveData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_TRIALOBJECTIVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UISkillController = ::EANKAFJCEEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UISkillController { static constexpr ::std::uintptr_t rva = 0xFBC8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UISkillController"; using Fn = Fn_get_UISkillController; };
    ::EANKAFJCEEH* get_UISkillController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_UISKILLCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EANKAFJCEEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_UISKILLCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UISkillController = ::System::Void (*)(void*, ::EANKAFJCEEH*, const ::MethodInfo*);
    struct Hook_set_UISkillController { static constexpr ::std::uintptr_t rva = 0xFBC8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UISkillController"; using Fn = Fn_set_UISkillController; };
    ::System::Void set_UISkillController(::EANKAFJCEEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_UISKILLCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EANKAFJCEEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_UISKILLCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetSelectController = ::AKOBFMCEJKL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSelectController { static constexpr ::std::uintptr_t rva = 0xFBC8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetSelectController"; using Fn = Fn_get_TargetSelectController; };
    ::AKOBFMCEJKL* get_TargetSelectController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_TARGETSELECTCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKOBFMCEJKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_TARGETSELECTCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetSelectController = ::System::Void (*)(void*, ::AKOBFMCEJKL*, const ::MethodInfo*);
    struct Hook_set_TargetSelectController { static constexpr ::std::uintptr_t rva = 0xFBC8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetSelectController"; using Fn = Fn_set_TargetSelectController; };
    ::System::Void set_TargetSelectController(::AKOBFMCEJKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_TARGETSELECTCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKOBFMCEJKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_TARGETSELECTCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIBattleCameraController = ::HHKHHGKIMPK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIBattleCameraController { static constexpr ::std::uintptr_t rva = 0xFBC8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIBattleCameraController"; using Fn = Fn_get_UIBattleCameraController; };
    ::HHKHHGKIMPK* get_UIBattleCameraController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_UIBATTLECAMERACONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHKHHGKIMPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_UIBATTLECAMERACONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIBattleCameraController = ::System::Void (*)(void*, ::HHKHHGKIMPK*, const ::MethodInfo*);
    struct Hook_set_UIBattleCameraController { static constexpr ::std::uintptr_t rva = 0xFBC8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIBattleCameraController"; using Fn = Fn_set_UIBattleCameraController; };
    ::System::Void set_UIBattleCameraController(::HHKHHGKIMPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_UIBATTLECAMERACONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHKHHGKIMPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_UIBATTLECAMERACONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleUIEffectManager = ::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleUIEffectManager { static constexpr ::std::uintptr_t rva = 0xFBC8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleUIEffectManager"; using Fn = Fn_get_BattleUIEffectManager; };
    ::IKBAMHGDEJC* get_BattleUIEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUIEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUIEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleUIEffectManager = ::System::Void (*)(void*, ::IKBAMHGDEJC*, const ::MethodInfo*);
    struct Hook_set_BattleUIEffectManager { static constexpr ::std::uintptr_t rva = 0xFBC8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleUIEffectManager"; using Fn = Fn_set_BattleUIEffectManager; };
    ::System::Void set_BattleUIEffectManager(::IKBAMHGDEJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUIEFFECTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKBAMHGDEJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUIEFFECTMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleUINodeManager = ::NBKFFFNJAJH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleUINodeManager { static constexpr ::std::uintptr_t rva = 0xFBC8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleUINodeManager"; using Fn = Fn_get_BattleUINodeManager; };
    ::NBKFFFNJAJH* get_BattleUINodeManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUINODEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBKFFFNJAJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUINODEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleUINodeManager = ::System::Void (*)(void*, ::NBKFFFNJAJH*, const ::MethodInfo*);
    struct Hook_set_BattleUINodeManager { static constexpr ::std::uintptr_t rva = 0xFBC8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleUINodeManager"; using Fn = Fn_set_BattleUINodeManager; };
    ::System::Void set_BattleUINodeManager(::NBKFFFNJAJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUINODEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBKFFFNJAJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUINODEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterStanceBarStyleDict = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonsterStanceBarStyle>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterStanceBarStyleDict { static constexpr ::std::uintptr_t rva = 0xFBC8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterStanceBarStyleDict"; using Fn = Fn_get_MonsterStanceBarStyleDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonsterStanceBarStyle>* get_MonsterStanceBarStyleDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_MONSTERSTANCEBARSTYLEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonsterStanceBarStyle>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_MONSTERSTANCEBARSTYLEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterStanceBarStyleDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonsterStanceBarStyle>*, const ::MethodInfo*);
    struct Hook_set_MonsterStanceBarStyleDict { static constexpr ::std::uintptr_t rva = 0xFBC8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterStanceBarStyleDict"; using Fn = Fn_set_MonsterStanceBarStyleDict; };
    ::System::Void set_MonsterStanceBarStyleDict(::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonsterStanceBarStyle>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_MONSTERSTANCEBARSTYLEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonsterStanceBarStyle>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_MONSTERSTANCEBARSTYLEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAvatarPanelVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvatarPanelVisible { static constexpr ::std::uintptr_t rva = 0xFBC8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvatarPanelVisible"; using Fn = Fn_get_IsAvatarPanelVisible; };
    ::System::Boolean get_IsAvatarPanelVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISAVATARPANELVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISAVATARPANELVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAvatarPanelVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAvatarPanelVisible { static constexpr ::std::uintptr_t rva = 0xFBC8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAvatarPanelVisible"; using Fn = Fn_set_IsAvatarPanelVisible; };
    ::System::Void set_IsAvatarPanelVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ISAVATARPANELVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ISAVATARPANELVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExitBattleDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExitBattleDisable { static constexpr ::std::uintptr_t rva = 0xFBC8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExitBattleDisable"; using Fn = Fn_get_IsExitBattleDisable; };
    ::System::Boolean get_IsExitBattleDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISEXITBATTLEDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISEXITBATTLEDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExitBattleDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExitBattleDisable { static constexpr ::std::uintptr_t rva = 0xFBC8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExitBattleDisable"; using Fn = Fn_set_IsExitBattleDisable; };
    ::System::Void set_IsExitBattleDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ISEXITBATTLEDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ISEXITBATTLEDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsViewModeEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsViewModeEnabled { static constexpr ::std::uintptr_t rva = 0xFBC8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsViewModeEnabled"; using Fn = Fn_get_IsViewModeEnabled; };
    ::System::Boolean get_IsViewModeEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISVIEWMODEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISVIEWMODEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsViewModeEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsViewModeEnabled { static constexpr ::std::uintptr_t rva = 0xFBC9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsViewModeEnabled"; using Fn = Fn_set_IsViewModeEnabled; };
    ::System::Void set_IsViewModeEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ISVIEWMODEENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ISVIEWMODEENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTimeLineDetailInfoPanelOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTimeLineDetailInfoPanelOpen { static constexpr ::std::uintptr_t rva = 0xFBC9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTimeLineDetailInfoPanelOpen"; using Fn = Fn_get_IsTimeLineDetailInfoPanelOpen; };
    ::System::Boolean get_IsTimeLineDetailInfoPanelOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISTIMELINEDETAILINFOPANELOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISTIMELINEDETAILINFOPANELOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTimeLineDetailInfoPanelOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTimeLineDetailInfoPanelOpen { static constexpr ::std::uintptr_t rva = 0xFBC9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTimeLineDetailInfoPanelOpen"; using Fn = Fn_set_IsTimeLineDetailInfoPanelOpen; };
    ::System::Void set_IsTimeLineDetailInfoPanelOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ISTIMELINEDETAILINFOPANELOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ISTIMELINEDETAILINFOPANELOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterHUDType = ::RPG::GameCore::MonsterHUDType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterHUDType { static constexpr ::std::uintptr_t rva = 0xFBC9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterHUDType"; using Fn = Fn_get_MonsterHUDType; };
    ::RPG::GameCore::MonsterHUDType get_MonsterHUDType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_MONSTERHUDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterHUDType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_MONSTERHUDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterHUDType = ::System::Void (*)(void*, ::RPG::GameCore::MonsterHUDType, const ::MethodInfo*);
    struct Hook_set_MonsterHUDType { static constexpr ::std::uintptr_t rva = 0xFBC9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterHUDType"; using Fn = Fn_set_MonsterHUDType; };
    ::System::Void set_MonsterHUDType(::RPG::GameCore::MonsterHUDType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_MONSTERHUDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterHUDType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_MONSTERHUDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossEntity { static constexpr ::std::uintptr_t rva = 0xFBC9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossEntity"; using Fn = Fn_get_BossEntity; };
    ::RPG::GameCore::GameEntity* get_BossEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_BossEntity { static constexpr ::std::uintptr_t rva = 0xFBC9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossEntity"; using Fn = Fn_set_BossEntity; };
    ::System::Void set_BossEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossInfoBarClickCommand = ::KLJLODIBPDF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossInfoBarClickCommand { static constexpr ::std::uintptr_t rva = 0xFBC9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossInfoBarClickCommand"; using Fn = Fn_get_BossInfoBarClickCommand; };
    ::KLJLODIBPDF* get_BossInfoBarClickCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSINFOBARCLICKCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLJLODIBPDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSINFOBARCLICKCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossInfoBarClickCommand = ::System::Void (*)(void*, ::KLJLODIBPDF*, const ::MethodInfo*);
    struct Hook_set_BossInfoBarClickCommand { static constexpr ::std::uintptr_t rva = 0xFBC9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossInfoBarClickCommand"; using Fn = Fn_set_BossInfoBarClickCommand; };
    ::System::Void set_BossInfoBarClickCommand(::KLJLODIBPDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSINFOBARCLICKCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJLODIBPDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSINFOBARCLICKCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HUDViewRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_HUDViewRect { static constexpr ::std::uintptr_t rva = 0xFBC9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HUDViewRect"; using Fn = Fn_get_HUDViewRect; };
    ::UnityEngine::Rect get_HUDViewRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_HUDVIEWRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_HUDVIEWRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HUDViewRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_HUDViewRect { static constexpr ::std::uintptr_t rva = 0xFBC90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HUDViewRect"; using Fn = Fn_set_HUDViewRect; };
    ::System::Void set_HUDViewRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_HUDVIEWRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_HUDVIEWRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossPluralityHPNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossPluralityHPNum { static constexpr ::std::uintptr_t rva = 0xFBC90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossPluralityHPNum"; using Fn = Fn_get_BossPluralityHPNum; };
    ::System::Int32 get_BossPluralityHPNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSPLURALITYHPNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BOSSPLURALITYHPNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossPluralityHPNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BossPluralityHPNum { static constexpr ::std::uintptr_t rva = 0xFBC90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossPluralityHPNum"; using Fn = Fn_set_BossPluralityHPNum; };
    ::System::Void set_BossPluralityHPNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSPLURALITYHPNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BOSSPLURALITYHPNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAvatarCustomData = ::RPG::Client::BattleAvatarCustomData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAvatarCustomData { static constexpr ::std::uintptr_t rva = 0xFBC90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAvatarCustomData"; using Fn = Fn_get_BattleAvatarCustomData; };
    ::RPG::Client::BattleAvatarCustomData* get_BattleAvatarCustomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEAVATARCUSTOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleAvatarCustomData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEAVATARCUSTOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAvatarCustomData = ::System::Void (*)(void*, ::RPG::Client::BattleAvatarCustomData*, const ::MethodInfo*);
    struct Hook_set_BattleAvatarCustomData { static constexpr ::std::uintptr_t rva = 0xFBC90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAvatarCustomData"; using Fn = Fn_set_BattleAvatarCustomData; };
    ::System::Void set_BattleAvatarCustomData(::RPG::Client::BattleAvatarCustomData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEAVATARCUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAvatarCustomData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEAVATARCUSTOMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleMonsterCustomData = ::LOHOPLFNNDA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleMonsterCustomData { static constexpr ::std::uintptr_t rva = 0xFBC90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleMonsterCustomData"; using Fn = Fn_get_BattleMonsterCustomData; };
    ::LOHOPLFNNDA* get_BattleMonsterCustomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEMONSTERCUSTOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOHOPLFNNDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEMONSTERCUSTOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleMonsterCustomData = ::System::Void (*)(void*, ::LOHOPLFNNDA*, const ::MethodInfo*);
    struct Hook_set_BattleMonsterCustomData { static constexpr ::std::uintptr_t rva = 0xFBC9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleMonsterCustomData"; using Fn = Fn_set_BattleMonsterCustomData; };
    ::System::Void set_BattleMonsterCustomData(::LOHOPLFNNDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEMONSTERCUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOHOPLFNNDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEMONSTERCUSTOMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAvatarHUDSpecialBuffData = ::CLKHCMABFLO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAvatarHUDSpecialBuffData { static constexpr ::std::uintptr_t rva = 0xFBC9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAvatarHUDSpecialBuffData"; using Fn = Fn_get_BattleAvatarHUDSpecialBuffData; };
    ::CLKHCMABFLO* get_BattleAvatarHUDSpecialBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEAVATARHUDSPECIALBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLKHCMABFLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEAVATARHUDSPECIALBUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAvatarHUDSpecialBuffData = ::System::Void (*)(void*, ::CLKHCMABFLO*, const ::MethodInfo*);
    struct Hook_set_BattleAvatarHUDSpecialBuffData { static constexpr ::std::uintptr_t rva = 0xFBC9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAvatarHUDSpecialBuffData"; using Fn = Fn_set_BattleAvatarHUDSpecialBuffData; };
    ::System::Void set_BattleAvatarHUDSpecialBuffData(::CLKHCMABFLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEAVATARHUDSPECIALBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLKHCMABFLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEAVATARHUDSPECIALBUFFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GridFightBackEndAvatarHUDModifierData = ::OKBGOGKHFEF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridFightBackEndAvatarHUDModifierData { static constexpr ::std::uintptr_t rva = 0xFBC9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridFightBackEndAvatarHUDModifierData"; using Fn = Fn_get_GridFightBackEndAvatarHUDModifierData; };
    ::OKBGOGKHFEF* get_GridFightBackEndAvatarHUDModifierData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_GRIDFIGHTBACKENDAVATARHUDMODIFIERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKBGOGKHFEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_GRIDFIGHTBACKENDAVATARHUDMODIFIERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridFightBackEndAvatarHUDModifierData = ::System::Void (*)(void*, ::OKBGOGKHFEF*, const ::MethodInfo*);
    struct Hook_set_GridFightBackEndAvatarHUDModifierData { static constexpr ::std::uintptr_t rva = 0xFBC9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridFightBackEndAvatarHUDModifierData"; using Fn = Fn_set_GridFightBackEndAvatarHUDModifierData; };
    ::System::Void set_GridFightBackEndAvatarHUDModifierData(::OKBGOGKHFEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_GRIDFIGHTBACKENDAVATARHUDMODIFIERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKBGOGKHFEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_GRIDFIGHTBACKENDAVATARHUDMODIFIERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleSpecialSkillMarkData = ::JPLJOFNEMKD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleSpecialSkillMarkData { static constexpr ::std::uintptr_t rva = 0xFBC9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleSpecialSkillMarkData"; using Fn = Fn_get_BattleSpecialSkillMarkData; };
    ::JPLJOFNEMKD* get_BattleSpecialSkillMarkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLESPECIALSKILLMARKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPLJOFNEMKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLESPECIALSKILLMARKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleSpecialSkillMarkData = ::System::Void (*)(void*, ::JPLJOFNEMKD*, const ::MethodInfo*);
    struct Hook_set_BattleSpecialSkillMarkData { static constexpr ::std::uintptr_t rva = 0xFBC9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleSpecialSkillMarkData"; using Fn = Fn_set_BattleSpecialSkillMarkData; };
    ::System::Void set_BattleSpecialSkillMarkData(::JPLJOFNEMKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLESPECIALSKILLMARKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPLJOFNEMKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLESPECIALSKILLMARKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomizedWeaknessData = ::RPG::Client::BattleMonsterCustomizedWeaknessData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomizedWeaknessData { static constexpr ::std::uintptr_t rva = 0xFBC9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomizedWeaknessData"; using Fn = Fn_get_CustomizedWeaknessData; };
    ::RPG::Client::BattleMonsterCustomizedWeaknessData* get_CustomizedWeaknessData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_CUSTOMIZEDWEAKNESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleMonsterCustomizedWeaknessData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_CUSTOMIZEDWEAKNESSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomizedWeaknessData = ::System::Void (*)(void*, ::RPG::Client::BattleMonsterCustomizedWeaknessData*, const ::MethodInfo*);
    struct Hook_set_CustomizedWeaknessData { static constexpr ::std::uintptr_t rva = 0xFBC9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomizedWeaknessData"; using Fn = Fn_set_CustomizedWeaknessData; };
    ::System::Void set_CustomizedWeaknessData(::RPG::Client::BattleMonsterCustomizedWeaknessData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_CUSTOMIZEDWEAKNESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleMonsterCustomizedWeaknessData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_CUSTOMIZEDWEAKNESSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProtectionMaskAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtectionMaskAlpha { static constexpr ::std::uintptr_t rva = 0xFBC9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtectionMaskAlpha"; using Fn = Fn_get_ProtectionMaskAlpha; };
    ::System::Single get_ProtectionMaskAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_PROTECTIONMASKALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_PROTECTIONMASKALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProtectionMaskAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ProtectionMaskAlpha { static constexpr ::std::uintptr_t rva = 0xFBC91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProtectionMaskAlpha"; using Fn = Fn_set_ProtectionMaskAlpha; };
    ::System::Void set_ProtectionMaskAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_PROTECTIONMASKALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_PROTECTIONMASKALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsToastPauseWhenGamePause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsToastPauseWhenGamePause { static constexpr ::std::uintptr_t rva = 0xFBC91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsToastPauseWhenGamePause"; using Fn = Fn_get_IsToastPauseWhenGamePause; };
    ::System::Boolean get_IsToastPauseWhenGamePause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISTOASTPAUSEWHENGAMEPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISTOASTPAUSEWHENGAMEPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsToastPauseWhenGamePause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsToastPauseWhenGamePause { static constexpr ::std::uintptr_t rva = 0xFBC91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsToastPauseWhenGamePause"; using Fn = Fn_set_IsToastPauseWhenGamePause; };
    ::System::Void set_IsToastPauseWhenGamePause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ISTOASTPAUSEWHENGAMEPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ISTOASTPAUSEWHENGAMEPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowIronTombInfiniteUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowIronTombInfiniteUI { static constexpr ::std::uintptr_t rva = 0xFBC91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowIronTombInfiniteUI"; using Fn = Fn_get_IsShowIronTombInfiniteUI; };
    ::System::Boolean get_IsShowIronTombInfiniteUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISSHOWIRONTOMBINFINITEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISSHOWIRONTOMBINFINITEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IronTombInfinityHPUIConfig = ::JPOKOHEHHLL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IronTombInfinityHPUIConfig { static constexpr ::std::uintptr_t rva = 0xFBC9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IronTombInfinityHPUIConfig"; using Fn = Fn_get_IronTombInfinityHPUIConfig; };
    ::JPOKOHEHHLL* get_IronTombInfinityHPUIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_IRONTOMBINFINITYHPUICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPOKOHEHHLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_IRONTOMBINFINITYHPUICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IronTombInfinityHPUIConfig = ::System::Void (*)(void*, ::JPOKOHEHHLL*, const ::MethodInfo*);
    struct Hook_set_IronTombInfinityHPUIConfig { static constexpr ::std::uintptr_t rva = 0xFBC9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IronTombInfinityHPUIConfig"; using Fn = Fn_set_IronTombInfinityHPUIConfig; };
    ::System::Void set_IronTombInfinityHPUIConfig(::JPOKOHEHHLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_IRONTOMBINFINITYHPUICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPOKOHEHHLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_IRONTOMBINFINITYHPUICONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowBossPluralityUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowBossPluralityUI { static constexpr ::std::uintptr_t rva = 0xFBC9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowBossPluralityUI"; using Fn = Fn_get_IsShowBossPluralityUI; };
    ::System::Boolean get_IsShowBossPluralityUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISSHOWBOSSPLURALITYUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISSHOWBOSSPLURALITYUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowBossPluralityUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowBossPluralityUI { static constexpr ::std::uintptr_t rva = 0xFBC9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowBossPluralityUI"; using Fn = Fn_set_IsShowBossPluralityUI; };
    ::System::Void set_IsShowBossPluralityUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ISSHOWBOSSPLURALITYUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ISSHOWBOSSPLURALITYUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForbidBattleConditionOnStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidBattleConditionOnStart { static constexpr ::std::uintptr_t rva = 0xFBC9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidBattleConditionOnStart"; using Fn = Fn_get_IsForbidBattleConditionOnStart; };
    ::System::Boolean get_IsForbidBattleConditionOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISFORBIDBATTLECONDITIONONSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISFORBIDBATTLECONDITIONONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForbidBattleConditionOnStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForbidBattleConditionOnStart { static constexpr ::std::uintptr_t rva = 0xFBC9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForbidBattleConditionOnStart"; using Fn = Fn_set_IsForbidBattleConditionOnStart; };
    ::System::Void set_IsForbidBattleConditionOnStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ISFORBIDBATTLECONDITIONONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ISFORBIDBATTLECONDITIONONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScorePanelShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScorePanelShow { static constexpr ::std::uintptr_t rva = 0xFBC9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScorePanelShow"; using Fn = Fn_get_ScorePanelShow; };
    ::System::Boolean get_ScorePanelShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_SCOREPANELSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_SCOREPANELSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScorePanelShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ScorePanelShow { static constexpr ::std::uintptr_t rva = 0xFBC92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScorePanelShow"; using Fn = Fn_set_ScorePanelShow; };
    ::System::Void set_ScorePanelShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_SCOREPANELSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_SCOREPANELSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleTargetMultiTargetSwitch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargetMultiTargetSwitch { static constexpr ::std::uintptr_t rva = 0xFBC92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargetMultiTargetSwitch"; using Fn = Fn_get_BattleTargetMultiTargetSwitch; };
    ::System::Boolean get_BattleTargetMultiTargetSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLETARGETMULTITARGETSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLETARGETMULTITARGETSWITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleTargetMultiTargetSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BattleTargetMultiTargetSwitch { static constexpr ::std::uintptr_t rva = 0xFBC92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleTargetMultiTargetSwitch"; using Fn = Fn_set_BattleTargetMultiTargetSwitch; };
    ::System::Void set_BattleTargetMultiTargetSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLETARGETMULTITARGETSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLETARGETMULTITARGETSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrashSummonPeriodState = ::RPG::GameCore::TrashSummonPeriodState (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrashSummonPeriodState { static constexpr ::std::uintptr_t rva = 0xFBC92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrashSummonPeriodState"; using Fn = Fn_get_TrashSummonPeriodState; };
    ::RPG::GameCore::TrashSummonPeriodState get_TrashSummonPeriodState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_TRASHSUMMONPERIODSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrashSummonPeriodState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_TRASHSUMMONPERIODSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrashSummonPeriodState = ::System::Void (*)(void*, ::RPG::GameCore::TrashSummonPeriodState, const ::MethodInfo*);
    struct Hook_set_TrashSummonPeriodState { static constexpr ::std::uintptr_t rva = 0xFBC92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrashSummonPeriodState"; using Fn = Fn_set_TrashSummonPeriodState; };
    ::System::Void set_TrashSummonPeriodState(::RPG::GameCore::TrashSummonPeriodState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_TRASHSUMMONPERIODSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrashSummonPeriodState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_TRASHSUMMONPERIODSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityTelevisionBuffInfoInitParam = ::NOFHJIPIHCE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityTelevisionBuffInfoInitParam { static constexpr ::std::uintptr_t rva = 0xFBC92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityTelevisionBuffInfoInitParam"; using Fn = Fn_get_ActivityTelevisionBuffInfoInitParam; };
    ::NOFHJIPIHCE* get_ActivityTelevisionBuffInfoInitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIVITYTELEVISIONBUFFINFOINITPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOFHJIPIHCE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIVITYTELEVISIONBUFFINFOINITPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityTelevisionBuffInfoInitParam = ::System::Void (*)(void*, ::NOFHJIPIHCE*, const ::MethodInfo*);
    struct Hook_set_ActivityTelevisionBuffInfoInitParam { static constexpr ::std::uintptr_t rva = 0xFBC9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityTelevisionBuffInfoInitParam"; using Fn = Fn_set_ActivityTelevisionBuffInfoInitParam; };
    ::System::Void set_ActivityTelevisionBuffInfoInitParam(::NOFHJIPIHCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIVITYTELEVISIONBUFFINFOINITPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOFHJIPIHCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIVITYTELEVISIONBUFFINFOINITPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleItemProgressInfoInitParam = ::FJHCAKDCLEF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleItemProgressInfoInitParam { static constexpr ::std::uintptr_t rva = 0xFBC9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleItemProgressInfoInitParam"; using Fn = Fn_get_BattleItemProgressInfoInitParam; };
    ::FJHCAKDCLEF* get_BattleItemProgressInfoInitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEITEMPROGRESSINFOINITPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJHCAKDCLEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEITEMPROGRESSINFOINITPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleItemProgressInfoInitParam = ::System::Void (*)(void*, ::FJHCAKDCLEF*, const ::MethodInfo*);
    struct Hook_set_BattleItemProgressInfoInitParam { static constexpr ::std::uintptr_t rva = 0xFBC9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleItemProgressInfoInitParam"; using Fn = Fn_set_BattleItemProgressInfoInitParam; };
    ::System::Void set_BattleItemProgressInfoInitParam(::FJHCAKDCLEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEITEMPROGRESSINFOINITPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJHCAKDCLEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEITEMPROGRESSINFOINITPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VersusBarData = ::MJOPBJKKGPL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersusBarData { static constexpr ::std::uintptr_t rva = 0xFBC9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersusBarData"; using Fn = Fn_get_VersusBarData; };
    ::MJOPBJKKGPL* get_VersusBarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_VERSUSBARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJOPBJKKGPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_VERSUSBARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VersusBarData = ::System::Void (*)(void*, ::MJOPBJKKGPL*, const ::MethodInfo*);
    struct Hook_set_VersusBarData { static constexpr ::std::uintptr_t rva = 0xFBC9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VersusBarData"; using Fn = Fn_set_VersusBarData; };
    ::System::Void set_VersusBarData(::MJOPBJKKGPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_VERSUSBARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJOPBJKKGPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_VERSUSBARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VersusBarQuestData = ::AGDFMBLEJOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersusBarQuestData { static constexpr ::std::uintptr_t rva = 0xFBC9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersusBarQuestData"; using Fn = Fn_get_VersusBarQuestData; };
    ::AGDFMBLEJOP* get_VersusBarQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_VERSUSBARQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGDFMBLEJOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_VERSUSBARQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VersusBarQuestData = ::System::Void (*)(void*, ::AGDFMBLEJOP*, const ::MethodInfo*);
    struct Hook_set_VersusBarQuestData { static constexpr ::std::uintptr_t rva = 0xFBC9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VersusBarQuestData"; using Fn = Fn_set_VersusBarQuestData; };
    ::System::Void set_VersusBarQuestData(::AGDFMBLEJOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_VERSUSBARQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGDFMBLEJOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_VERSUSBARQUESTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WeatherData = ::CFJDNIMHGOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeatherData { static constexpr ::std::uintptr_t rva = 0xFBC9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeatherData"; using Fn = Fn_get_WeatherData; };
    ::CFJDNIMHGOG* get_WeatherData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_WEATHERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFJDNIMHGOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_WEATHERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeatherData = ::System::Void (*)(void*, ::CFJDNIMHGOG*, const ::MethodInfo*);
    struct Hook_set_WeatherData { static constexpr ::std::uintptr_t rva = 0xFBC9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeatherData"; using Fn = Fn_set_WeatherData; };
    ::System::Void set_WeatherData(::CFJDNIMHGOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_WEATHERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFJDNIMHGOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_WEATHERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DawnsEyeWeatherData = ::HLIKFKIBEBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DawnsEyeWeatherData { static constexpr ::std::uintptr_t rva = 0xFBC9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DawnsEyeWeatherData"; using Fn = Fn_get_DawnsEyeWeatherData; };
    ::HLIKFKIBEBA* get_DawnsEyeWeatherData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_DAWNSEYEWEATHERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLIKFKIBEBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_DAWNSEYEWEATHERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DawnsEyeWeatherData = ::System::Void (*)(void*, ::HLIKFKIBEBA*, const ::MethodInfo*);
    struct Hook_set_DawnsEyeWeatherData { static constexpr ::std::uintptr_t rva = 0xFBC93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DawnsEyeWeatherData"; using Fn = Fn_set_DawnsEyeWeatherData; };
    ::System::Void set_DawnsEyeWeatherData(::HLIKFKIBEBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_DAWNSEYEWEATHERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLIKFKIBEBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_DAWNSEYEWEATHERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PauseEnvironmentInfos = ::RPG::GameCore::BattlePauseEnvironmentInfos* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseEnvironmentInfos { static constexpr ::std::uintptr_t rva = 0xFBC93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PauseEnvironmentInfos"; using Fn = Fn_get_PauseEnvironmentInfos; };
    ::RPG::GameCore::BattlePauseEnvironmentInfos* get_PauseEnvironmentInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_PAUSEENVIRONMENTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattlePauseEnvironmentInfos* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_PAUSEENVIRONMENTINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PauseEnvironmentInfos = ::System::Void (*)(void*, ::RPG::GameCore::BattlePauseEnvironmentInfos*, const ::MethodInfo*);
    struct Hook_set_PauseEnvironmentInfos { static constexpr ::std::uintptr_t rva = 0xFBC93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PauseEnvironmentInfos"; using Fn = Fn_set_PauseEnvironmentInfos; };
    ::System::Void set_PauseEnvironmentInfos(::RPG::GameCore::BattlePauseEnvironmentInfos* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_PAUSEENVIRONMENTINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattlePauseEnvironmentInfos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_PAUSEENVIRONMENTINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAlertMarkManager = ::HNLOPNDDJNA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAlertMarkManager { static constexpr ::std::uintptr_t rva = 0xFBC93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAlertMarkManager"; using Fn = Fn_get_BattleAlertMarkManager; };
    ::HNLOPNDDJNA* get_BattleAlertMarkManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEALERTMARKMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLOPNDDJNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEALERTMARKMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAlertMarkManager = ::System::Void (*)(void*, ::HNLOPNDDJNA*, const ::MethodInfo*);
    struct Hook_set_BattleAlertMarkManager { static constexpr ::std::uintptr_t rva = 0xFBC93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAlertMarkManager"; using Fn = Fn_set_BattleAlertMarkManager; };
    ::System::Void set_BattleAlertMarkManager(::HNLOPNDDJNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEALERTMARKMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLOPNDDJNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEALERTMARKMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleHintToastManager = ::JKCPMBNBMPG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleHintToastManager { static constexpr ::std::uintptr_t rva = 0xFBC93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleHintToastManager"; using Fn = Fn_get_BattleHintToastManager; };
    ::JKCPMBNBMPG* get_BattleHintToastManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEHINTTOASTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JKCPMBNBMPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEHINTTOASTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleHintToastManager = ::System::Void (*)(void*, ::JKCPMBNBMPG*, const ::MethodInfo*);
    struct Hook_set_BattleHintToastManager { static constexpr ::std::uintptr_t rva = 0xFBC9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleHintToastManager"; using Fn = Fn_set_BattleHintToastManager; };
    ::System::Void set_BattleHintToastManager(::JKCPMBNBMPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEHINTTOASTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKCPMBNBMPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEHINTTOASTMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleUITeamBlockData = ::RPG::Client::BattleUITeamBlockData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleUITeamBlockData { static constexpr ::std::uintptr_t rva = 0xFBC9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleUITeamBlockData"; using Fn = Fn_get_BattleUITeamBlockData; };
    ::RPG::Client::BattleUITeamBlockData* get_BattleUITeamBlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUITEAMBLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleUITeamBlockData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLEUITEAMBLOCKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleUITeamBlockData = ::System::Void (*)(void*, ::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*);
    struct Hook_set_BattleUITeamBlockData { static constexpr ::std::uintptr_t rva = 0xFBC9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleUITeamBlockData"; using Fn = Fn_set_BattleUITeamBlockData; };
    ::System::Void set_BattleUITeamBlockData(::RPG::Client::BattleUITeamBlockData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUITEAMBLOCKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLEUITEAMBLOCKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleSkillAdditionalStatusNotifyDict = ::Il2CppDictionary<::RPG::GameCore::ControlSkillType, ::BGIKFIJNAED*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleSkillAdditionalStatusNotifyDict { static constexpr ::std::uintptr_t rva = 0xFBC9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleSkillAdditionalStatusNotifyDict"; using Fn = Fn_get_BattleSkillAdditionalStatusNotifyDict; };
    ::Il2CppDictionary<::RPG::GameCore::ControlSkillType, ::BGIKFIJNAED*>* get_BattleSkillAdditionalStatusNotifyDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLESKILLADDITIONALSTATUSNOTIFYDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ControlSkillType, ::BGIKFIJNAED*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLESKILLADDITIONALSTATUSNOTIFYDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleSkillAdditionalStatusNotifyDict = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::ControlSkillType, ::BGIKFIJNAED*>*, const ::MethodInfo*);
    struct Hook_set_BattleSkillAdditionalStatusNotifyDict { static constexpr ::std::uintptr_t rva = 0xFBC9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleSkillAdditionalStatusNotifyDict"; using Fn = Fn_set_BattleSkillAdditionalStatusNotifyDict; };
    ::System::Void set_BattleSkillAdditionalStatusNotifyDict(::Il2CppDictionary<::RPG::GameCore::ControlSkillType, ::BGIKFIJNAED*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLESKILLADDITIONALSTATUSNOTIFYDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::ControlSkillType, ::BGIKFIJNAED*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLESKILLADDITIONALSTATUSNOTIFYDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleTargetDialogOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargetDialogOffset { static constexpr ::std::uintptr_t rva = 0xFBC9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargetDialogOffset"; using Fn = Fn_get_BattleTargetDialogOffset; };
    ::UnityEngine::Vector2 get_BattleTargetDialogOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLETARGETDIALOGOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_BATTLETARGETDIALOGOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleTargetDialogOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_BattleTargetDialogOffset { static constexpr ::std::uintptr_t rva = 0xFBC9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleTargetDialogOffset"; using Fn = Fn_set_BattleTargetDialogOffset; };
    ::System::Void set_BattleTargetDialogOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLETARGETDIALOGOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_BATTLETARGETDIALOGOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityTelevisionBuffInfoList = ::Il2CppList<::APKDMEEAPKJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityTelevisionBuffInfoList { static constexpr ::std::uintptr_t rva = 0xFBC9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityTelevisionBuffInfoList"; using Fn = Fn_get_ActivityTelevisionBuffInfoList; };
    ::Il2CppList<::APKDMEEAPKJ*>* get_ActivityTelevisionBuffInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIVITYTELEVISIONBUFFINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::APKDMEEAPKJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ACTIVITYTELEVISIONBUFFINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityTelevisionBuffInfoList = ::System::Void (*)(void*, ::Il2CppList<::APKDMEEAPKJ*>*, const ::MethodInfo*);
    struct Hook_set_ActivityTelevisionBuffInfoList { static constexpr ::std::uintptr_t rva = 0xFBC9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityTelevisionBuffInfoList"; using Fn = Fn_set_ActivityTelevisionBuffInfoList; };
    ::System::Void set_ActivityTelevisionBuffInfoList(::Il2CppList<::APKDMEEAPKJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIVITYTELEVISIONBUFFINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::APKDMEEAPKJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ACTIVITYTELEVISIONBUFFINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FeverTimeInfo = ::FHCFPENPFOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverTimeInfo { static constexpr ::std::uintptr_t rva = 0xFBC9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverTimeInfo"; using Fn = Fn_get_FeverTimeInfo; };
    ::FHCFPENPFOJ* get_FeverTimeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_FEVERTIMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHCFPENPFOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_FEVERTIMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverTimeInfo = ::System::Void (*)(void*, ::FHCFPENPFOJ*, const ::MethodInfo*);
    struct Hook_set_FeverTimeInfo { static constexpr ::std::uintptr_t rva = 0xFBC94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverTimeInfo"; using Fn = Fn_set_FeverTimeInfo; };
    ::System::Void set_FeverTimeInfo(::FHCFPENPFOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_FEVERTIMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHCFPENPFOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_FEVERTIMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowChallengePeekCountDownEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowChallengePeekCountDownEffect { static constexpr ::std::uintptr_t rva = 0xFBC94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowChallengePeekCountDownEffect"; using Fn = Fn_get_ShowChallengePeekCountDownEffect; };
    ::System::Boolean get_ShowChallengePeekCountDownEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_SHOWCHALLENGEPEEKCOUNTDOWNEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_SHOWCHALLENGEPEEKCOUNTDOWNEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowChallengePeekCountDownEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowChallengePeekCountDownEffect { static constexpr ::std::uintptr_t rva = 0xFBC94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowChallengePeekCountDownEffect"; using Fn = Fn_set_ShowChallengePeekCountDownEffect; };
    ::System::Void set_ShowChallengePeekCountDownEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_SHOWCHALLENGEPEEKCOUNTDOWNEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_SHOWCHALLENGEPEEKCOUNTDOWNEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsChallengePeakUseMiniSizeUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallengePeakUseMiniSizeUI { static constexpr ::std::uintptr_t rva = 0xFBC94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallengePeakUseMiniSizeUI"; using Fn = Fn_get_IsChallengePeakUseMiniSizeUI; };
    ::System::Boolean get_IsChallengePeakUseMiniSizeUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_ISCHALLENGEPEAKUSEMINISIZEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_ISCHALLENGEPEAKUSEMINISIZEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChallengePeakUseMiniSizeUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChallengePeakUseMiniSizeUI { static constexpr ::std::uintptr_t rva = 0xFBC94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChallengePeakUseMiniSizeUI"; using Fn = Fn_set_IsChallengePeakUseMiniSizeUI; };
    ::System::Void set_IsChallengePeakUseMiniSizeUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_ISCHALLENGEPEAKUSEMINISIZEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_ISCHALLENGEPEAKUSEMINISIZEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowChallengeStoryWavePanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowChallengeStoryWavePanel { static constexpr ::std::uintptr_t rva = 0xFBC94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowChallengeStoryWavePanel"; using Fn = Fn_get_ShowChallengeStoryWavePanel; };
    ::System::Boolean get_ShowChallengeStoryWavePanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_SHOWCHALLENGESTORYWAVEPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_SHOWCHALLENGESTORYWAVEPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhainonActionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhainonActionCount { static constexpr ::std::uintptr_t rva = 0xFBC9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhainonActionCount"; using Fn = Fn_get_PhainonActionCount; };
    ::System::UInt32 get_PhainonActionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_PHAINONACTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_PHAINONACTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhainonActionCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PhainonActionCount { static constexpr ::std::uintptr_t rva = 0xFBC9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhainonActionCount"; using Fn = Fn_set_PhainonActionCount; };
    ::System::Void set_PhainonActionCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_SET_PHAINONACTIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_SET_PHAINONACTIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideMonsterPhasePointPrefab = ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideMonsterPhasePointPrefab { static constexpr ::std::uintptr_t rva = 0xFBC9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideMonsterPhasePointPrefab"; using Fn = Fn_get_OverrideMonsterPhasePointPrefab; };
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*>* get_OverrideMonsterPhasePointPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_OVERRIDEMONSTERPHASEPOINTPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_OVERRIDEMONSTERPHASEPOINTPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewAddSP = ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewAddSP { static constexpr ::std::uintptr_t rva = 0xFBC95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewAddSP"; using Fn = Fn_get_PreviewAddSP; };
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint>* get_PreviewAddSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELUICOMPONENT_GET_PREVIEWADDSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELUICOMPONENT_GET_PREVIEWADDSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelUIComponent) == 0x1C8, "LevelUIComponent size mismatch");
static_assert(offsetof(LevelUIComponent, m_ActionDelayIconDict) == 0x18, "LevelUIComponent.m_ActionDelayIconDict offset mismatch");
static_assert(offsetof(LevelUIComponent, m_TargetSelectController_k_u_BackingField) == 0x20, "LevelUIComponent.m_TargetSelectController_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleUIEffectManager_k_u_BackingField) == 0x28, "LevelUIComponent.m_BattleUIEffectManager_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IronTombInfinityHPUIConfig_k_u_BackingField) == 0x30, "LevelUIComponent.m_IronTombInfinityHPUIConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_LockBattleOperationDict) == 0x38, "LevelUIComponent.m_LockBattleOperationDict offset mismatch");
static_assert(offsetof(LevelUIComponent, EvolveBuildCountDownItemPanel) == 0x40, "LevelUIComponent.EvolveBuildCountDownItemPanel offset mismatch");
static_assert(offsetof(LevelUIComponent, m_QingqueEnergyBarDataDict) == 0x48, "LevelUIComponent.m_QingqueEnergyBarDataDict offset mismatch");
static_assert(offsetof(LevelUIComponent, m_UIBattleCameraController_k_u_BackingField) == 0x50, "LevelUIComponent.m_UIBattleCameraController_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_ActionBarData_k_u_BackingField) == 0x58, "LevelUIComponent.m_ActionBarData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleItemProgressInfoInitParam_k_u_BackingField) == 0x60, "LevelUIComponent.m_BattleItemProgressInfoInitParam_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_OverrideMonsterPhasePointPrefab) == 0x68, "LevelUIComponent.m_OverrideMonsterPhasePointPrefab offset mismatch");
static_assert(offsetof(LevelUIComponent, m_WeatherData_k_u_BackingField) == 0x70, "LevelUIComponent.m_WeatherData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleSpecialSkillMarkData_k_u_BackingField) == 0x78, "LevelUIComponent.m_BattleSpecialSkillMarkData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_DawnsEyeWeatherData_k_u_BackingField) == 0x80, "LevelUIComponent.m_DawnsEyeWeatherData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_VersusBarQuestData_k_u_BackingField) == 0x88, "LevelUIComponent.m_VersusBarQuestData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_TrialObjectiveData_k_u_BackingField) == 0x90, "LevelUIComponent.m_TrialObjectiveData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_PauseEnvironmentInfos_k_u_BackingField) == 0x98, "LevelUIComponent.m_PauseEnvironmentInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleUINodeManager_k_u_BackingField) == 0xA0, "LevelUIComponent.m_BattleUINodeManager_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BossInfoBarClickCommand_k_u_BackingField) == 0xA8, "LevelUIComponent.m_BossInfoBarClickCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleSkillAdditionalStatusNotifyDict_k_u_BackingField) == 0xB0, "LevelUIComponent.m_BattleSkillAdditionalStatusNotifyDict_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleUITeamBlockData_k_u_BackingField) == 0xB8, "LevelUIComponent.m_BattleUITeamBlockData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_TimeLineDetailInfoSetupData) == 0xC0, "LevelUIComponent.m_TimeLineDetailInfoSetupData offset mismatch");
static_assert(offsetof(LevelUIComponent, m_TargetCrossHairHiddenSet) == 0xD8, "LevelUIComponent.m_TargetCrossHairHiddenSet offset mismatch");
static_assert(offsetof(LevelUIComponent, m_ActivityTelevisionBuffInfoInitParam_k_u_BackingField) == 0xE0, "LevelUIComponent.m_ActivityTelevisionBuffInfoInitParam_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_MonsterStanceBarStyleDict_k_u_BackingField) == 0xE8, "LevelUIComponent.m_MonsterStanceBarStyleDict_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, EvolveBuildExpPanel) == 0xF0, "LevelUIComponent.EvolveBuildExpPanel offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleHintToastManager_k_u_BackingField) == 0xF8, "LevelUIComponent.m_BattleHintToastManager_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BossEntity_k_u_BackingField) == 0x100, "LevelUIComponent.m_BossEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_VersusBarData_k_u_BackingField) == 0x108, "LevelUIComponent.m_VersusBarData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_CustomizedWeaknessData_k_u_BackingField) == 0x110, "LevelUIComponent.m_CustomizedWeaknessData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleAvatarCustomData_k_u_BackingField) == 0x118, "LevelUIComponent.m_BattleAvatarCustomData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_OpenPauseDialogParam) == 0x120, "LevelUIComponent.m_OpenPauseDialogParam offset mismatch");
static_assert(offsetof(LevelUIComponent, m_EntityMultiHPMaxSeg) == 0x128, "LevelUIComponent.m_EntityMultiHPMaxSeg offset mismatch");
static_assert(offsetof(LevelUIComponent, m_ActivityTelevisionBuffInfoList_k_u_BackingField) == 0x130, "LevelUIComponent.m_ActivityTelevisionBuffInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_ModelScaleDict) == 0x138, "LevelUIComponent.m_ModelScaleDict offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleAvatarHUDSpecialBuffData_k_u_BackingField) == 0x140, "LevelUIComponent.m_BattleAvatarHUDSpecialBuffData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleAlertMarkManager_k_u_BackingField) == 0x148, "LevelUIComponent.m_BattleAlertMarkManager_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_GridFightBackEndAvatarHUDModifierData_k_u_BackingField) == 0x150, "LevelUIComponent.m_GridFightBackEndAvatarHUDModifierData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleInstanceRef) == 0x158, "LevelUIComponent.m_BattleInstanceRef offset mismatch");
static_assert(offsetof(LevelUIComponent, m_OverrideWeaknessWithAddAnim) == 0x160, "LevelUIComponent.m_OverrideWeaknessWithAddAnim offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleMonsterCustomData_k_u_BackingField) == 0x168, "LevelUIComponent.m_BattleMonsterCustomData_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_FeverTimeInfo_k_u_BackingField) == 0x170, "LevelUIComponent.m_FeverTimeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_PreviewAddSP) == 0x178, "LevelUIComponent.m_PreviewAddSP offset mismatch");
static_assert(offsetof(LevelUIComponent, m_UISkillController_k_u_BackingField) == 0x180, "LevelUIComponent.m_UISkillController_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_FeixiaoButtonEffectIndex_k_u_BackingField) == 0x188, "LevelUIComponent.m_FeixiaoButtonEffectIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, NotifyFadeOutCutIn) == 0x18C, "LevelUIComponent.NotifyFadeOutCutIn offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IsChallengePeakUseMiniSizeUI_k_u_BackingField) == 0x18D, "LevelUIComponent.m_IsChallengePeakUseMiniSizeUI_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IsShowBossPluralityUI_k_u_BackingField) == 0x18E, "LevelUIComponent.m_IsShowBossPluralityUI_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_ProtectionMaskAlpha_k_u_BackingField) == 0x190, "LevelUIComponent.m_ProtectionMaskAlpha_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_TrashSummonPeriodState_k_u_BackingField) == 0x194, "LevelUIComponent.m_TrashSummonPeriodState_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_PhainonActionCount) == 0x198, "LevelUIComponent.m_PhainonActionCount offset mismatch");
static_assert(offsetof(LevelUIComponent, m_CyreneUltraSkillSpecialState_k_u_BackingField) == 0x19C, "LevelUIComponent.m_CyreneUltraSkillSpecialState_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_ShowChallengeStoryWavePanel) == 0x19D, "LevelUIComponent.m_ShowChallengeStoryWavePanel offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IsViewModeEnabled_k_u_BackingField) == 0x19E, "LevelUIComponent.m_IsViewModeEnabled_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, ViewModePropertyShowTotal) == 0x19F, "LevelUIComponent.ViewModePropertyShowTotal offset mismatch");
static_assert(offsetof(LevelUIComponent, m_ScorePanelShow_k_u_BackingField) == 0x1A0, "LevelUIComponent.m_ScorePanelShow_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IsAvatarPanelVisible_k_u_BackingField) == 0x1A1, "LevelUIComponent.m_IsAvatarPanelVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_ShowChallengePeekCountDownEffect_k_u_BackingField) == 0x1A2, "LevelUIComponent.m_ShowChallengePeekCountDownEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IsToastPauseWhenGamePause_k_u_BackingField) == 0x1A3, "LevelUIComponent.m_IsToastPauseWhenGamePause_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleTargetMultiTargetSwitch_k_u_BackingField) == 0x1A4, "LevelUIComponent.m_BattleTargetMultiTargetSwitch_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IsExitBattleDisable_k_u_BackingField) == 0x1A5, "LevelUIComponent.m_IsExitBattleDisable_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IsTimeLineDetailInfoPanelOpen_k_u_BackingField) == 0x1A6, "LevelUIComponent.m_IsTimeLineDetailInfoPanelOpen_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_IsForbidBattleConditionOnStart_k_u_BackingField) == 0x1A7, "LevelUIComponent.m_IsForbidBattleConditionOnStart_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BossPluralityHPNum_k_u_BackingField) == 0x1A8, "LevelUIComponent.m_BossPluralityHPNum_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_HUDViewRect_k_u_BackingField) == 0x1AC, "LevelUIComponent.m_HUDViewRect_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_BattleTargetDialogOffset_k_u_BackingField) == 0x1BC, "LevelUIComponent.m_BattleTargetDialogOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelUIComponent, m_MonsterHUDType_k_u_BackingField) == 0x1C4, "LevelUIComponent.m_MonsterHUDType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
