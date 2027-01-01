#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityCursorInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SelfSkillPerformState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sk/SkillCharacterComponent__UseSkillErrorInfo.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFC193E0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ATTACHSKILLINTERCEPTION_OFFSET UNITYSDK_OFFSET(0xFC176F0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DETACHSKILLINTERCEPTION_OFFSET UNITYSDK_OFFSET(0xFC17810)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CHECKHASSKILLINTERCEPTION_OFFSET UNITYSDK_OFFSET(0xFC17970)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYTAG_OFFSET UNITYSDK_OFFSET(0xFC17A90)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTELATIONSKILLDATABYTAG_OFFSET UNITYSDK_OFFSET(0xFC17C90)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC17D50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC17E00)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETUPELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC17EA0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONPOINTINSKILLUSE_OFFSET UNITYSDK_OFFSET(0xFC18150)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONCHARACTERUICONFIG_OFFSET UNITYSDK_OFFSET(0xFC181A0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RESETOVERRIDEELATIONCHARACTERUICONFIG_OFFSET UNITYSDK_OFFSET(0xFC18200)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETPREVIEWELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC18260)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETPRIORITIZEDELATIONTRIGGERKEYLIST_OFFSET UNITYSDK_OFFSET(0xFC184A0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_APPENDPREVIEWELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC18510)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYADDDISTINCTELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC18610)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CONTAINSSAMEELATIONSKILL_OFFSET UNITYSDK_OFFSET(0xFC18920)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REMOVEIGNOREELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC186E0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFC188C0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC18070)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYLOADELATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFC17FD0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONPOINTBEFORESKILLUSE_OFFSET UNITYSDK_OFFSET(0xFC18B90)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REVERTOVERRIDEELATIONPOINT_OFFSET UNITYSDK_OFFSET(0xFC18CA0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFC18DA0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ELATIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFC18DB0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONSKILLDATALIST_OFFSET UNITYSDK_OFFSET(0xFC18DC0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONUICONFIG_OFFSET UNITYSDK_OFFSET(0xFC18DD0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DEFAULTCONVERTUIINDEXTOCONTROLSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFC18E40)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DEFAULTCONVERTCONTROLSKILLTYPETOUIINDEX_OFFSET UNITYSDK_OFFSET(0xFC18EA0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLLAYOUT_OFFSET UNITYSDK_OFFSET(0xFC18EF0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLLAYOUT_OFFSET UNITYSDK_OFFSET(0xFC18F40)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CLEARSKILLLAYOUT_OFFSET UNITYSDK_OFFSET(0xFC18FA0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYUIINDEX_OFFSET UNITYSDK_OFFSET(0xFC18FF0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETUISKILLINDEXBYCONTROLSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFC19150)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURLAYOUTKEYBYCONTROLSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFC19200)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEONCURLAYOUT_OFFSET UNITYSDK_OFFSET(0xFC19330)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC198A0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFC19D10)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYGETSKILLPRECOMPUTEDRESULT_OFFSET UNITYSDK_OFFSET(0xFC1CA00)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLMAINANDSUBTARGETENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFC20050)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLMAINANDSUBTARGETENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFC20180)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLTARGETENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFC202F0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLTARGETENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFC1DEF0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REDIRECTSKILLTARGET_OFFSET UNITYSDK_OFFSET(0xFC204B0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLSUBTARGETENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFC20F20)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLSUBTARGETENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFC1F0D0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCONTROLSKILLMAPPING_OFFSET UNITYSDK_OFFSET(0xFC20FD0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLOCCUPYDATA_OFFSET UNITYSDK_OFFSET(0xFC21240)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CREATEOCCUPYDATA_OFFSET UNITYSDK_OFFSET(0xFC21450)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RELEASEOCCUPYCONTROLSKILLMAPPING_OFFSET UNITYSDK_OFFSET(0xFC215A0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETLASTMANUALREPLACEDSKILL_OFFSET UNITYSDK_OFFSET(0xFC21670)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETLASTMANUALREPLACEDSKILL_OFFSET UNITYSDK_OFFSET(0xFC216F0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFC21770)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYSKILLINDEX_OFFSET_2 UNITYSDK_OFFSET(0xFC21810)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLMAPPING_OFFSET UNITYSDK_OFFSET(0xFC21940)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISLOADEDCOMMONSKILLPOOL_OFFSET UNITYSDK_OFFSET(0xFC219C0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLMAPPINGBYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFC21A30)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTRIGGERKEYWITHMAPPING_OFFSET UNITYSDK_OFFSET(0xFC212C0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLFROMCOMMONSKILLPOOL_OFFSET UNITYSDK_OFFSET(0xFC22170)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CHECKSKILLUSABLEBYCONTROLTYPE_OFFSET UNITYSDK_OFFSET(0xFC26190)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILL_OFFSET UNITYSDK_OFFSET(0xFC24F20)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLACTUALATTACKER_OFFSET UNITYSDK_OFFSET(0xFC1FF30)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLACTUALATTACKERINCLUDEPRESHOWENTITY_OFFSET UNITYSDK_OFFSET(0xFC278C0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTSKILLCONFIGBYSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFC27A90)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTSLOTSKILLCONFIGBYSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFC27B40)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLINDEXVALID_OFFSET UNITYSDK_OFFSET(0xFC20120)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLCONFIGBYINDEX_OFFSET UNITYSDK_OFFSET(0xFC27C60)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xFC26E80)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLMAXHITCOUNT_OFFSET UNITYSDK_OFFSET(0xFC27D50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFC27F40)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLEXTRAUSEPARAM_OFFSET UNITYSDK_OFFSET(0xFC27F90)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTRECORDSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFC27FE0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCURRENTSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFC28040)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC28090)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC203D0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFC18A40)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYCONTROLTYPE_OFFSET UNITYSDK_OFFSET(0xFC28110)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETDEFAULTSKILLDATABYCONTROLTYPE_OFFSET UNITYSDK_OFFSET(0xFC28290)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATAONCURLAYOUT_OFFSET UNITYSDK_OFFSET(0xFC28370)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURULTRASKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC283E0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_FILLALLSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC28490)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLSLOTPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC28780)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNMODIFYSKILLSLOTPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC28990)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLTYPEPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC28BA0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNMODIFYSKILLTYPEPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC28DE0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLDATAPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC29020)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLDATAPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xFC293B0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISCURRENTSKILLFINISH_OFFSET UNITYSDK_OFFSET(0xFC29440)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONAFTERSKILLPERFORM_OFFSET UNITYSDK_OFFSET(0xFC294A0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REFRESHCURRENTSKILLPERFORM_OFFSET UNITYSDK_OFFSET(0xFC29550)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MAKESKILLPERFORMWORKING_OFFSET UNITYSDK_OFFSET(0xFC29750)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSELFALLOWINSERTULTRA_OFFSET UNITYSDK_OFFSET(0xFC297A0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTALLOWUSESKILL_OFFSET UNITYSDK_OFFSET(0xFC2A5B0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTAG_OFFSET UNITYSDK_OFFSET(0xFC2B9B0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_FILLALLSKILLDATABYTAG_OFFSET UNITYSDK_OFFSET(0xFC2BA90)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSELFALLOWUSESKILL_OFFSET UNITYSDK_OFFSET(0xFC2ABC0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETALLALLOWSKILLIDXLIST_OFFSET UNITYSDK_OFFSET(0xFC2BE60)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISALLOWUSESKILL_OFFSET UNITYSDK_OFFSET(0xFC2C080)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLPERFORMFINISH_OFFSET UNITYSDK_OFFSET(0xFC2C830)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REGISTERPENDINGHITTARGETTIMESLOW_OFFSET UNITYSDK_OFFSET(0xFC2CB50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CLEARPENDINGHITTARGETTIMESLOW_OFFSET UNITYSDK_OFFSET(0xFC19B20)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETLEFTCASTTIMES_OFFSET UNITYSDK_OFFSET(0xFC2CC00)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETLEFTCASTTIMES_OFFSET UNITYSDK_OFFSET(0xFC2CC90)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETMAXCASTTIMES_OFFSET UNITYSDK_OFFSET(0xFC2CD00)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xFC26F50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xFC2CD70)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLE_OFFSET UNITYSDK_OFFSET(0xFC29E50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLE_OFFSET_2 UNITYSDK_OFFSET(0xFC2CE10)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLEIGNORESLOT_OFFSET UNITYSDK_OFFSET(0xFC2D170)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETDISABLECOUNTBYTYPE_OFFSET UNITYSDK_OFFSET(0xFC2CFC0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLNAMEDISABLE_OFFSET UNITYSDK_OFFSET(0xFC2D030)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLTYPEDISABLETEXT_OFFSET UNITYSDK_OFFSET(0xFC29ED0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLTYPEDISABLETIP_OFFSET UNITYSDK_OFFSET(0xFC2D2E0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PUSHSKILLTYPEDISABLE_OFFSET UNITYSDK_OFFSET(0xFC2D4E0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_POPSKILLTYPEDISABLE_OFFSET UNITYSDK_OFFSET(0xFC2D900)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PUSHSKILLIGNORENAMEDISABLE_OFFSET UNITYSDK_OFFSET(0xFC2DB60)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_POPSKILLIGNORENAMEDISABLE_OFFSET UNITYSDK_OFFSET(0xFC2DDB0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLIGNORENAMEDISABLE_OFFSET UNITYSDK_OFFSET(0xFC2D0F0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASNONPASSIVESKILL_OFFSET UNITYSDK_OFFSET(0xFC2DF50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFC2E0B0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASSKILLTAG_OFFSET UNITYSDK_OFFSET(0xFC2E150)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_STACKSKILLTARGETREDIRECT_OFFSET UNITYSDK_OFFSET(0xFC2E230)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNSTACKSKILLTARGETREDIRECT_OFFSET UNITYSDK_OFFSET(0xFC2E420)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MAYREDIRECTSKILLTARGET_OFFSET UNITYSDK_OFFSET(0xFC2E580)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYUSEPASSIVESKILL_OFFSET UNITYSDK_OFFSET(0xFC1C760)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLCUSTOMTOASTPATH_OFFSET UNITYSDK_OFFSET(0xFC2E7A0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RECORDUSESKILL_OFFSET UNITYSDK_OFFSET(0xFC2E810)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASRECORDSKILL_OFFSET UNITYSDK_OFFSET(0xFC2EA50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USERECORDSKILL_OFFSET UNITYSDK_OFFSET(0xFC2EAA0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASOPINSKILL_OFFSET UNITYSDK_OFFSET(0xFC2EB60)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RECORDOPINSKILL_OFFSET UNITYSDK_OFFSET(0xFC2EBB0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PROCESSOPINSKILL_OFFSET UNITYSDK_OFFSET(0xFC2EC10)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONREFRESHSELECTAIMATTARGETS_OFFSET UNITYSDK_OFFSET(0xFC2EC60)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSPNEEDBYSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFC2F350)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETAUTOUSEULTRAPARAMS_OFFSET UNITYSDK_OFFSET(0xFC2F3D0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDAUTOUSEULTRAPARAMS_OFFSET UNITYSDK_OFFSET(0xFC2F500)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REMOVEAUTOUSEULTRAPARAMS_OFFSET UNITYSDK_OFFSET(0xFC2F720)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_INITEVENT_OFFSET UNITYSDK_OFFSET(0xFC1C8D0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNINITEVENT_OFFSET UNITYSDK_OFFSET(0xFC199F0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETUPCHARACTERSKILL_OFFSET UNITYSDK_OFFSET(0xFC19E70)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONLEVELTURNENDEVENT_OFFSET UNITYSDK_OFFSET(0xFC2F8C0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONENTITYREVIVE_OFFSET UNITYSDK_OFFSET(0xFC2FA60)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISININSERTNORMALACTION_OFFSET UNITYSDK_OFFSET(0xFC2BC50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECSPBEFORESKILLUSE_OFFSET UNITYSDK_OFFSET(0xFC269B0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLUSEBPPOINT_OFFSET UNITYSDK_OFFSET(0xFC267D0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECBPBEFORESKILLUSE_OFFSET UNITYSDK_OFFSET(0xFC26BB0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ASSISTSKILLCOSTBEFORESKILLUSE_OFFSET UNITYSDK_OFFSET(0xFC268F0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECCASTTIMEBEFORESKILLUSE_OFFSET UNITYSDK_OFFSET(0xFC26D10)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSPAFTERSKILLUSE_OFFSET UNITYSDK_OFFSET(0xFC27170)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDBPAFTERSKILLUSE_OFFSET UNITYSDK_OFFSET(0xFC27360)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDPREMODIFIERBEFOREENTRYABILITY_OFFSET UNITYSDK_OFFSET(0xFC274D0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONUSEACTIVESKILLSHOWUI_OFFSET UNITYSDK_OFFSET(0xFC26ED0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_NOTIFYSKILLTYPEDISABLECHANGED_OFFSET UNITYSDK_OFFSET(0xFC2D7F0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xFC2FC20)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SELFPERFORMSTATE_OFFSET UNITYSDK_OFFSET(0xFC2FC30)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SPECIALULTRASKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xFC2FC40)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLDATALIST_OFFSET UNITYSDK_OFFSET(0xFC2FC50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_JSONSKILLCOUNT_OFFSET UNITYSDK_OFFSET(0xFC2FC60)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLPOINTENTITY_OFFSET UNITYSDK_OFFSET(0xFC2FCD0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_SKILLPOINTENTITY_OFFSET UNITYSDK_OFFSET(0xFC2FCE0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLACTUALATTACKER_OFFSET UNITYSDK_OFFSET(0xFC2FCF0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_SKILLACTUALATTACKER_OFFSET UNITYSDK_OFFSET(0xFC2FD00)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RPG_GAMECORE_ISKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET UNITYSDK_OFFSET(0xFC2FD10)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RPG_GAMECORE_ISKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET UNITYSDK_OFFSET(0xFC2FD20)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET UNITYSDK_OFFSET(0xFC2FD30)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET UNITYSDK_OFFSET(0xFC2FD40)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISULTRASKILLSKIPSPCHECK_OFFSET UNITYSDK_OFFSET(0xFC26760)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOSTSPECIALAVATAR_OFFSET UNITYSDK_OFFSET(0xFC2FD50)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOBPCOSTSPECIALAVATAR_OFFSET UNITYSDK_OFFSET(0xFC2FD60)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOSTBYTASK_OFFSET UNITYSDK_OFFSET(0xFC2FD70)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOBPCOSTBYTASK_OFFSET UNITYSDK_OFFSET(0xFC2FD80)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOST_OFFSET UNITYSDK_OFFSET(0xFC2BE00)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOSPCOST_OFFSET UNITYSDK_OFFSET(0xFC2FD90)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOSPCOST_OFFSET UNITYSDK_OFFSET(0xFC2FDA0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISIGNORESLOTFIT_OFFSET UNITYSDK_OFFSET(0xFC2FDB0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISIGNORESLOTFIT_OFFSET UNITYSDK_OFFSET(0xFC2FDC0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_PASSIVEUSED_OFFSET UNITYSDK_OFFSET(0xFC2FDD0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_PASSIVEUSED_OFFSET UNITYSDK_OFFSET(0xFC2FDE0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xFC2FDF0)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xFC2FE00)
#define RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLFROMCOMMONSKILLPOOL_G_GETROWDATAFORCOMMONSKILL_67_0_OFFSET UNITYSDK_OFFSET(0xFC24C20)

namespace RPG::GameCore {
namespace offsets {
struct SkillCharacterComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57162u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillDataList = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentSkillSubTargetList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillMappingByKeyEntries = 0x28u;
    static constexpr ::std::size_t kField_m_TBAbilityRef = 0x30u;
    static constexpr ::std::size_t kField_CurrentAimAtSubTargetList = 0x38u;
    static constexpr ::std::size_t kField_m_SkillSlots = 0x40u;
    static constexpr ::std::size_t kField_OnSkillSetup = 0x48u;
    static constexpr ::std::size_t kField_CurrentAimAtTargetList = 0x50u;
    static constexpr ::std::size_t kField_m_AutoUseUltraParams = 0x58u;
    static constexpr ::std::size_t kField_CurrentSkillTargetCharacterId = 0x60u;
    static constexpr ::std::size_t kField_m_SpecialUltraSkillConfig = 0x68u;
    static constexpr ::std::size_t kField_m_LoadedCommonSkillPoolNames = 0x70u;
    static constexpr ::std::size_t kField_m_SkillTypeOverrideProperty = 0x78u;
    static constexpr ::std::size_t kField_m_SkillIgnoreNameDisableList = 0x80u;
    static constexpr ::std::size_t kField_m_AttachSkillInterceptionList = 0x88u;
    static constexpr ::std::size_t kField_m_ElationSkillDataList = 0x90u;
    static constexpr ::std::size_t kField_m_TaskContext_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_SkillPointEntity_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_BattleSkillToastManager = 0xA8u;
    static constexpr ::std::size_t kField_m_CurrentSkillTargetList_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_CharacterDataRef = 0xB8u;
    static constexpr ::std::size_t kField_m_SkillTypeDisableSlots = 0xC0u;
    static constexpr ::std::size_t kField_m_DisableBySkillNameCount = 0xC8u;
    static constexpr ::std::size_t kField_m_PendingHitTargetTimeSlows = 0xD0u;
    static constexpr ::std::size_t kField_m_OverrideElationCharacterUIConfig = 0xD8u;
    static constexpr ::std::size_t kField_m_SkillTargetRedirectEntries = 0xE0u;
    static constexpr ::std::size_t kField_CurrentAimAtMainTargetList = 0xE8u;
    static constexpr ::std::size_t kField_m_AutoUseUltraBindSkillList = 0xF0u;
    static constexpr ::std::size_t kField_m_CurLayout = 0xF8u;
    static constexpr ::std::size_t kField_m_JsonConfigRef = 0x100u;
    static constexpr ::std::size_t kField_m_ElationConfigList_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_CurrentSkillTargetDamageHP = 0x110u;
    static constexpr ::std::size_t kField_m_SkillActualAttacker_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_m_SkillTypeDisableCountArr = 0x120u;
    static constexpr ::std::size_t kField__recordAbilityInfo = 0x128u;
    static constexpr ::std::size_t kField_m_RedirectTargetIDIncr = 0x158u;
    static constexpr ::std::size_t kField_m_TargetPerformTimeCounter = 0x15Cu;
    static constexpr ::std::size_t kField_m_AutoStandbyOnCurSkillFinish = 0x160u;
    static constexpr ::std::size_t kField_CurrentSkillKillAllOrBoss = 0x161u;
    static constexpr ::std::size_t kField_m_OpIndexInSkill = 0x164u;
    static constexpr ::std::size_t kField_m_OverrideElationPointInSkillUse = 0x168u;
    static constexpr ::std::size_t kField_CharmAction = 0x170u;
    static constexpr ::std::size_t kField_CurrentSkillBreakStance = 0x171u;
    static constexpr ::std::size_t kField_CurrentSkillHasTriggerEffect = 0x172u;
    static constexpr ::std::size_t kField_m_RecordSkillExtraUseParam = 0x174u;
    static constexpr ::std::size_t kField_m_CurrentSkillExtraUseParam = 0x178u;
    static constexpr ::std::size_t kField__hasRecordSkill = 0x17Cu;
    static constexpr ::std::size_t kField_m_IsNoSpCost_k_u_BackingField = 0x17Du;
    static constexpr ::std::size_t kField_m_IsIgnoreSlotFit_k_u_BackingField = 0x17Eu;
    static constexpr ::std::size_t kField_m_IsNoBpCostByTask_k_u_BackingField = 0x17Fu;
    static constexpr ::std::size_t kField__isPassive = 0x180u;
    static constexpr ::std::size_t kField_m_IsNoBpCostSpecialAvatar_k_u_BackingField = 0x181u;
    static constexpr ::std::size_t kField__hasOpInSkill = 0x182u;
    static constexpr ::std::size_t kField_m_PassiveUsed_k_u_BackingField = 0x183u;
    static constexpr ::std::size_t kField_m_SelfSkillPerformState = 0x184u;
    static constexpr ::std::size_t kField_SelfWaitActiveSkillIndex = 0x188u;
    static constexpr ::std::size_t kField_CurrentSkillKilledCount = 0x18Cu;
    static constexpr ::std::size_t kField__actionSkillIndex = 0x190u;
    static constexpr ::std::size_t kField_m_CurrentSkillIndex = 0x194u;
    static constexpr ::std::uint32_t kStatic_m_CachedSkillTargetList = 0x766A0u;
    static constexpr ::std::uint32_t kStatic_m_CachedSkillSubTargetList = 0x766A8u;
    static constexpr ::std::uint32_t kStatic_m_CachedSkillTargetListWithSub = 0x766B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC193E0u;
    static constexpr ::std::uintptr_t kRva_AttachSkillInterception = 0xFC176F0u;
    static constexpr ::std::uintptr_t kRva_DetachSkillInterception = 0xFC17810u;
    static constexpr ::std::uintptr_t kRva_CheckHasSkillInterception = 0xFC17970u;
    static constexpr ::std::uintptr_t kRva_GetElationSkillDataByTag = 0xFC17A90u;
    static constexpr ::std::uintptr_t kRva_GetFirstElationSkillDataByTag = 0xFC17C90u;
    static constexpr ::std::uintptr_t kRva_GetElationSkillData = 0xFC17D50u;
    static constexpr ::std::uintptr_t kRva_GetElationSkillDataBySkillData = 0xFC17E00u;
    static constexpr ::std::uintptr_t kRva_SetupElationSkillData = 0xFC17EA0u;
    static constexpr ::std::uintptr_t kRva_OverrideElationPointInSkillUse = 0xFC18150u;
    static constexpr ::std::uintptr_t kRva_OverrideElationCharacterUIConfig = 0xFC181A0u;
    static constexpr ::std::uintptr_t kRva_ResetOverrideElationCharacterUIConfig = 0xFC18200u;
    static constexpr ::std::uintptr_t kRva_GetPreviewElationSkillData = 0xFC18260u;
    static constexpr ::std::uintptr_t kRva_m_GetPrioritizedElationTriggerKeyList = 0xFC184A0u;
    static constexpr ::std::uintptr_t kRva_m_AppendPreviewElationSkillData = 0xFC18510u;
    static constexpr ::std::uintptr_t kRva_m_TryAddDistinctElationSkillData = 0xFC18610u;
    static constexpr ::std::uintptr_t kRva_m_ContainsSameElationSkill = 0xFC18920u;
    static constexpr ::std::uintptr_t kRva_m_RemoveIgnoreElationSkillData = 0xFC186E0u;
    static constexpr ::std::uintptr_t kRva_m_GetElationSkillDataByTriggerKey = 0xFC188C0u;
    static constexpr ::std::uintptr_t kRva_m_AddElationSkillData = 0xFC18070u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadElationConfig = 0xFC17FD0u;
    static constexpr ::std::uintptr_t kRva_m_OverrideElationPointBeforeSkillUse = 0xFC18B90u;
    static constexpr ::std::uintptr_t kRva_m_RevertOverrideElationPoint = 0xFC18CA0u;
    static constexpr ::std::uintptr_t kRva_get_ElationConfigList = 0xFC18DA0u;
    static constexpr ::std::uintptr_t kRva_set_ElationConfigList = 0xFC18DB0u;
    static constexpr ::std::uintptr_t kRva_get_ElationSkillDataList = 0xFC18DC0u;
    static constexpr ::std::uintptr_t kRva_get_ElationUIConfig = 0xFC18DD0u;
    static constexpr ::std::uintptr_t kRva_DefaultConvertUIIndexToControlSkillType = 0xFC18E40u;
    static constexpr ::std::uintptr_t kRva_DefaultConvertControlSkillTypeToUIIndex = 0xFC18EA0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSkillLayout = 0xFC18EF0u;
    static constexpr ::std::uintptr_t kRva_AddSkillLayout = 0xFC18F40u;
    static constexpr ::std::uintptr_t kRva_ClearSkillLayout = 0xFC18FA0u;
    static constexpr ::std::uintptr_t kRva_GetControlSkillTypeByUIIndex = 0xFC18FF0u;
    static constexpr ::std::uintptr_t kRva_GetUISkillIndexByControlSkillType = 0xFC19150u;
    static constexpr ::std::uintptr_t kRva_GetCurLayoutKeyByControlSkillType = 0xFC19200u;
    static constexpr ::std::uintptr_t kRva_GetControlSkillTypeOnCurLayout = 0xFC19330u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC198A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFC19D10u;
    static constexpr ::std::uintptr_t kRva_TryGetSkillPrecomputedResult = 0xFC1CA00u;
    static constexpr ::std::uintptr_t kRva_ComputeCurrentSkillMainAndSubTargetEntityList = 0xFC20050u;
    static constexpr ::std::uintptr_t kRva_ComputeSkillMainAndSubTargetEntityList = 0xFC20180u;
    static constexpr ::std::uintptr_t kRva_ComputeCurrentSkillTargetEntityList = 0xFC202F0u;
    static constexpr ::std::uintptr_t kRva_ComputeSkillTargetEntityList = 0xFC1DEF0u;
    static constexpr ::std::uintptr_t kRva_m_RedirectSkillTarget = 0xFC204B0u;
    static constexpr ::std::uintptr_t kRva_ComputeCurrentSkillSubTargetEntityList = 0xFC20F20u;
    static constexpr ::std::uintptr_t kRva_ComputeSkillSubTargetEntityList = 0xFC1F0D0u;
    static constexpr ::std::uintptr_t kRva_SetControlSkillMapping = 0xFC20FD0u;
    static constexpr ::std::uintptr_t kRva_GetControlSkillOccupyData = 0xFC21240u;
    static constexpr ::std::uintptr_t kRva_CreateOccupyData = 0xFC21450u;
    static constexpr ::std::uintptr_t kRva_ReleaseOccupyControlSkillMapping = 0xFC215A0u;
    static constexpr ::std::uintptr_t kRva_SetLastManualReplacedSkill = 0xFC21670u;
    static constexpr ::std::uintptr_t kRva_GetLastManualReplacedSkill = 0xFC216F0u;
    static constexpr ::std::uintptr_t kRva_GetControlSkillTypeBySkillIndex = 0xFC21770u;
    static constexpr ::std::uintptr_t kRva_GetControlSkillTypeBySkillIndex_2 = 0xFC21810u;
    static constexpr ::std::uintptr_t kRva_GetControlSkillMapping = 0xFC21940u;
    static constexpr ::std::uintptr_t kRva_IsLoadedCommonSkillPool = 0xFC219C0u;
    static constexpr ::std::uintptr_t kRva_SetSkillMappingByTriggerKey = 0xFC21A30u;
    static constexpr ::std::uintptr_t kRva_GetSkillDataByTriggerKeyWithMapping = 0xFC212C0u;
    static constexpr ::std::uintptr_t kRva_AddSkillFromCommonSkillPool = 0xFC22170u;
    static constexpr ::std::uintptr_t kRva_CheckSkillUsableByControlType = 0xFC26190u;
    static constexpr ::std::uintptr_t kRva_UseSkill = 0xFC24F20u;
    static constexpr ::std::uintptr_t kRva_GetSkillActualAttacker = 0xFC1FF30u;
    static constexpr ::std::uintptr_t kRva_GetSkillActualAttackerIncludePreshowEntity = 0xFC278C0u;
    static constexpr ::std::uintptr_t kRva_GetFirstSkillConfigBySkillType = 0xFC27A90u;
    static constexpr ::std::uintptr_t kRva_GetFirstSlotSkillConfigBySkillType = 0xFC27B40u;
    static constexpr ::std::uintptr_t kRva_IsSkillIndexValid = 0xFC20120u;
    static constexpr ::std::uintptr_t kRva_GetSkillConfigByIndex = 0xFC27C60u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSkillConfig = 0xFC26E80u;
    static constexpr ::std::uintptr_t kRva_GetSkillMaxHitCount = 0xFC27D50u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSkillIndex = 0xFC27F40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSkillExtraUseParam = 0xFC27F90u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRecordSkillIndex = 0xFC27FE0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentSkillIndex = 0xFC28040u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSkillData = 0xFC28090u;
    static constexpr ::std::uintptr_t kRva_GetSkillData = 0xFC203D0u;
    static constexpr ::std::uintptr_t kRva_GetSkillDataByTriggerKey = 0xFC18A40u;
    static constexpr ::std::uintptr_t kRva_GetSkillDataByControlType = 0xFC28110u;
    static constexpr ::std::uintptr_t kRva_GetDefaultSkillDataByControlType = 0xFC28290u;
    static constexpr ::std::uintptr_t kRva_GetSkillDataOnCurLayout = 0xFC28370u;
    static constexpr ::std::uintptr_t kRva_GetCurUltraSkillData = 0xFC283E0u;
    static constexpr ::std::uintptr_t kRva_FillAllSkillData = 0xFC28490u;
    static constexpr ::std::uintptr_t kRva_ModifySkillSlotProperty = 0xFC28780u;
    static constexpr ::std::uintptr_t kRva_UnModifySkillSlotProperty = 0xFC28990u;
    static constexpr ::std::uintptr_t kRva_ModifySkillTypeProperty = 0xFC28BA0u;
    static constexpr ::std::uintptr_t kRva_UnModifySkillTypeProperty = 0xFC28DE0u;
    static constexpr ::std::uintptr_t kRva_ModifySkillDataProperty = 0xFC29020u;
    static constexpr ::std::uintptr_t kRva_ModifySkillDataProperty_2 = 0xFC293B0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentSkillFinish = 0xFC29440u;
    static constexpr ::std::uintptr_t kRva_OnAfterSkillPerform = 0xFC294A0u;
    static constexpr ::std::uintptr_t kRva_RefreshCurrentSkillPerform = 0xFC29550u;
    static constexpr ::std::uintptr_t kRva_MakeSkillPerformWorking = 0xFC29750u;
    static constexpr ::std::uintptr_t kRva_IsSelfAllowInsertUltra = 0xFC297A0u;
    static constexpr ::std::uintptr_t kRva_GetFirstAllowUseSkill = 0xFC2A5B0u;
    static constexpr ::std::uintptr_t kRva_GetSkillDataByTag = 0xFC2B9B0u;
    static constexpr ::std::uintptr_t kRva_FillAllSkillDataByTag = 0xFC2BA90u;
    static constexpr ::std::uintptr_t kRva_IsSelfAllowUseSkill = 0xFC2ABC0u;
    static constexpr ::std::uintptr_t kRva_GetAllAllowSkillIdxList = 0xFC2BE60u;
    static constexpr ::std::uintptr_t kRva_IsAllowUseSkill = 0xFC2C080u;
    static constexpr ::std::uintptr_t kRva_SetSkillPerformFinish = 0xFC2C830u;
    static constexpr ::std::uintptr_t kRva_RegisterPendingHitTargetTimeSlow = 0xFC2CB50u;
    static constexpr ::std::uintptr_t kRva_ClearPendingHitTargetTimeSlow = 0xFC19B20u;
    static constexpr ::std::uintptr_t kRva_SetLeftCastTimes = 0xFC2CC00u;
    static constexpr ::std::uintptr_t kRva_GetLeftCastTimes = 0xFC2CC90u;
    static constexpr ::std::uintptr_t kRva_GetMaxCastTimes = 0xFC2CD00u;
    static constexpr ::std::uintptr_t kRva_SetCoolDown = 0xFC26F50u;
    static constexpr ::std::uintptr_t kRva_GetCoolDown = 0xFC2CD70u;
    static constexpr ::std::uintptr_t kRva_IsSkillDisable = 0xFC29E50u;
    static constexpr ::std::uintptr_t kRva_IsSkillDisable_2 = 0xFC2CE10u;
    static constexpr ::std::uintptr_t kRva_IsSkillDisableIgnoreSlot = 0xFC2D170u;
    static constexpr ::std::uintptr_t kRva_GetDisableCountByType = 0xFC2CFC0u;
    static constexpr ::std::uintptr_t kRva_IsSkillNameDisable = 0xFC2D030u;
    static constexpr ::std::uintptr_t kRva_GetSkillTypeDisableText = 0xFC29ED0u;
    static constexpr ::std::uintptr_t kRva_GetSkillTypeDisableTip = 0xFC2D2E0u;
    static constexpr ::std::uintptr_t kRva_PushSkillTypeDisable = 0xFC2D4E0u;
    static constexpr ::std::uintptr_t kRva_PopSkillTypeDisable = 0xFC2D900u;
    static constexpr ::std::uintptr_t kRva_PushSkillIgnoreNameDisable = 0xFC2DB60u;
    static constexpr ::std::uintptr_t kRva_PopSkillIgnoreNameDisable = 0xFC2DDB0u;
    static constexpr ::std::uintptr_t kRva_IsSkillIgnoreNameDisable = 0xFC2D0F0u;
    static constexpr ::std::uintptr_t kRva_HasNonPassiveSkill = 0xFC2DF50u;
    static constexpr ::std::uintptr_t kRva_HasSkillType = 0xFC2E0B0u;
    static constexpr ::std::uintptr_t kRva_HasSkillTag = 0xFC2E150u;
    static constexpr ::std::uintptr_t kRva_StackSkillTargetRedirect = 0xFC2E230u;
    static constexpr ::std::uintptr_t kRva_UnstackSkillTargetRedirect = 0xFC2E420u;
    static constexpr ::std::uintptr_t kRva_MayRedirectSkillTarget = 0xFC2E580u;
    static constexpr ::std::uintptr_t kRva_TryUsePassiveSkill = 0xFC1C760u;
    static constexpr ::std::uintptr_t kRva_SetSkillCustomToastPath = 0xFC2E7A0u;
    static constexpr ::std::uintptr_t kRva_RecordUseSkill = 0xFC2E810u;
    static constexpr ::std::uintptr_t kRva_HasRecordSkill = 0xFC2EA50u;
    static constexpr ::std::uintptr_t kRva_UseRecordSkill = 0xFC2EAA0u;
    static constexpr ::std::uintptr_t kRva_HasOpInSkill = 0xFC2EB60u;
    static constexpr ::std::uintptr_t kRva_RecordOpInSkill = 0xFC2EBB0u;
    static constexpr ::std::uintptr_t kRva_ProcessOpInSkill = 0xFC2EC10u;
    static constexpr ::std::uintptr_t kRva_OnRefreshSelectAimAtTargets = 0xFC2EC60u;
    static constexpr ::std::uintptr_t kRva_GetSPNeedBySkillIndex = 0xFC2F350u;
    static constexpr ::std::uintptr_t kRva_GetAutoUseUltraParams = 0xFC2F3D0u;
    static constexpr ::std::uintptr_t kRva_AddAutoUseUltraParams = 0xFC2F500u;
    static constexpr ::std::uintptr_t kRva_RemoveAutoUseUltraParams = 0xFC2F720u;
    static constexpr ::std::uintptr_t kRva_m_InitEvent = 0xFC1C8D0u;
    static constexpr ::std::uintptr_t kRva_m_UnInitEvent = 0xFC199F0u;
    static constexpr ::std::uintptr_t kRva_m_SetupCharacterSkill = 0xFC19E70u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelTurnEndEvent = 0xFC2F8C0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityRevive = 0xFC2FA60u;
    static constexpr ::std::uintptr_t kRva_m_IsInInsertNormalAction = 0xFC2BC50u;
    static constexpr ::std::uintptr_t kRva_m_DecSPBeforeSkillUse = 0xFC269B0u;
    static constexpr ::std::uintptr_t kRva_m_GetSkillUseBPPoint = 0xFC267D0u;
    static constexpr ::std::uintptr_t kRva_m_DecBPBeforeSkillUse = 0xFC26BB0u;
    static constexpr ::std::uintptr_t kRva_m_AssistSkillCostBeforeSkillUse = 0xFC268F0u;
    static constexpr ::std::uintptr_t kRva_m_DecCastTimeBeforeSkillUse = 0xFC26D10u;
    static constexpr ::std::uintptr_t kRva_m_AddSPAfterSkillUse = 0xFC27170u;
    static constexpr ::std::uintptr_t kRva_m_AddBPAfterSkillUse = 0xFC27360u;
    static constexpr ::std::uintptr_t kRva_m_AddPreModifierBeforeEntryAbility = 0xFC274D0u;
    static constexpr ::std::uintptr_t kRva_m_OnUseActiveSkillShowUI = 0xFC26ED0u;
    static constexpr ::std::uintptr_t kRva_m_NotifySkillTypeDisableChanged = 0xFC2D7F0u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfig = 0xFC2FC20u;
    static constexpr ::std::uintptr_t kRva_get_SelfPerformState = 0xFC2FC30u;
    static constexpr ::std::uintptr_t kRva_get_SpecialUltraSkillConfig = 0xFC2FC40u;
    static constexpr ::std::uintptr_t kRva_get_SkillDataList = 0xFC2FC50u;
    static constexpr ::std::uintptr_t kRva_get_JsonSkillCount = 0xFC2FC60u;
    static constexpr ::std::uintptr_t kRva_get_SkillPointEntity = 0xFC2FCD0u;
    static constexpr int kSlot_get_SkillPointEntity = 12;
    static constexpr ::std::uintptr_t kRva_set_SkillPointEntity = 0xFC2FCE0u;
    static constexpr int kSlot_set_SkillPointEntity = 13;
    static constexpr ::std::uintptr_t kRva_get_SkillActualAttacker = 0xFC2FCF0u;
    static constexpr int kSlot_get_SkillActualAttacker = 10;
    static constexpr ::std::uintptr_t kRva_set_SkillActualAttacker = 0xFC2FD00u;
    static constexpr int kSlot_set_SkillActualAttacker = 11;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillTargetList = 0xFC2FD10u;
    static constexpr int kSlot_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillTargetList = 14;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillSubTargetList = 0xFC2FD20u;
    static constexpr int kSlot_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillSubTargetList = 15;
    static constexpr ::std::uintptr_t kRva_get_CurrentSkillTargetList = 0xFC2FD30u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSkillSubTargetList = 0xFC2FD40u;
    static constexpr ::std::uintptr_t kRva_get_IsUltraSkillSkipSpCheck = 0xFC26760u;
    static constexpr ::std::uintptr_t kRva_get_IsNoBpCostSpecialAvatar = 0xFC2FD50u;
    static constexpr ::std::uintptr_t kRva_set_IsNoBpCostSpecialAvatar = 0xFC2FD60u;
    static constexpr ::std::uintptr_t kRva_get_IsNoBpCostByTask = 0xFC2FD70u;
    static constexpr ::std::uintptr_t kRva_set_IsNoBpCostByTask = 0xFC2FD80u;
    static constexpr ::std::uintptr_t kRva_get_IsNoBpCost = 0xFC2BE00u;
    static constexpr ::std::uintptr_t kRva_get_IsNoSpCost = 0xFC2FD90u;
    static constexpr ::std::uintptr_t kRva_set_IsNoSpCost = 0xFC2FDA0u;
    static constexpr ::std::uintptr_t kRva_get_IsIgnoreSlotFit = 0xFC2FDB0u;
    static constexpr ::std::uintptr_t kRva_set_IsIgnoreSlotFit = 0xFC2FDC0u;
    static constexpr ::std::uintptr_t kRva_get_PassiveUsed = 0xFC2FDD0u;
    static constexpr ::std::uintptr_t kRva_set_PassiveUsed = 0xFC2FDE0u;
    static constexpr ::std::uintptr_t kRva_get_TaskContext = 0xFC2FDF0u;
    static constexpr ::std::uintptr_t kRva_set_TaskContext = 0xFC2FE00u;
    static constexpr ::std::uintptr_t kRva_m_AddSkillFromCommonSkillPool_g_u_GetRowDataForCommonSkill_67_0 = 0xFC24C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillCharacterComponent_TypeDefinitionIndex = 57162u;
#pragma pack(push, 1)
class SkillCharacterComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using UseSkillErrorInfo = ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo;
    using SkillMappingByKeyEntry = ::RPG::GameCore::SkillCharacterComponent__SkillMappingByKeyEntry;
    using HitTargetTimeSlowRecord = ::RPG::GameCore::SkillCharacterComponent__HitTargetTimeSlowRecord;
    using u_u_c_u_DisplayClass67_0 = ::RPG::GameCore::SkillCharacterComponent__u_u_c_u_DisplayClass67_0;
    ::Il2CppList<::RPG::GameCore::SkillData*>* m_SkillDataList; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_CurrentSkillSubTargetList_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::GameCore::SkillCharacterComponent__SkillMappingByKeyEntry>* m_SkillMappingByKeyEntries; // 0x28
    ::RPG::GameCore::TurnBasedAbilityComponent* m_TBAbilityRef; // 0x30
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CurrentAimAtSubTargetList; // 0x38
    ::Il2CppArray<::FFLCBCBGMLI*>* m_SkillSlots; // 0x40
    ::Il2CppList<::Il2CppObject*>* OnSkillSetup; // 0x48
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CurrentAimAtTargetList; // 0x50
    ::GDNBDAMHILN* m_AutoUseUltraParams; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CurrentSkillTargetCharacterId; // 0x60
    ::RPG::GameCore::AvatarUltraSkillConfigRow* m_SpecialUltraSkillConfig; // 0x68
    ::Il2CppList<::System::String*>* m_LoadedCommonSkillPoolNames; // 0x70
    ::Il2CppArray<::HBGIMIPDNDF*>* m_SkillTypeOverrideProperty; // 0x78
    ::Il2CppList<::System::String*>* m_SkillIgnoreNameDisableList; // 0x80
    ::Il2CppList<::BEHMLFENEGF*>* m_AttachSkillInterceptionList; // 0x88
    ::Il2CppList<::PHKFMKDHNBO*>* m_ElationSkillDataList; // 0x90
    ::RPG::GameCore::TaskContext* m_TaskContext_k_u_BackingField; // 0x98
    ::RPG::GameCore::GameEntity* m_SkillPointEntity_k_u_BackingField; // 0xA0
    ::OBPNAKBOHDP* m_BattleSkillToastManager; // 0xA8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_CurrentSkillTargetList_k_u_BackingField; // 0xB0
    ::RPG::GameCore::CharacterDataComponent* m_CharacterDataRef; // 0xB8
    ::Il2CppObject* m_SkillTypeDisableSlots; // 0xC0
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_DisableBySkillNameCount; // 0xC8
    ::Il2CppList<::RPG::GameCore::SkillCharacterComponent__HitTargetTimeSlowRecord>* m_PendingHitTargetTimeSlows; // 0xD0
    ::RPG::GameCore::ElationCharacterUIConfig* m_OverrideElationCharacterUIConfig; // 0xD8
    ::Il2CppList<::JMBIAHMDHLL*>* m_SkillTargetRedirectEntries; // 0xE0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CurrentAimAtMainTargetList; // 0xE8
    ::Il2CppList<::GDNBDAMHILN*>* m_AutoUseUltraBindSkillList; // 0xF0
    ::GEDPDGBJNJO* m_CurLayout; // 0xF8
    ::RPG::GameCore::CharacterConfig* m_JsonConfigRef; // 0x100
    ::RPG::GameCore::ElationConfigList* m_ElationConfigList_k_u_BackingField; // 0x108
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* CurrentSkillTargetDamageHP; // 0x110
    ::RPG::GameCore::GameEntity* m_SkillActualAttacker_k_u_BackingField; // 0x118
    ::Il2CppArray<::System::Int32>* m_SkillTypeDisableCountArr; // 0x120
    ::RPG::GameCore::AbilityCursorInfo _recordAbilityInfo; // 0x128
    ::System::Int32 m_RedirectTargetIDIncr; // 0x158
    ::System::Single m_TargetPerformTimeCounter; // 0x15C
    ::System::Boolean m_AutoStandbyOnCurSkillFinish; // 0x160
    ::System::Boolean CurrentSkillKillAllOrBoss; // 0x161
    ::std::uint8_t _pad_0x162[0x2];
    ::System::Int32 m_OpIndexInSkill; // 0x164
    ::RPG::GameCore::FixPoint m_OverrideElationPointInSkillUse; // 0x168
    ::System::Boolean CharmAction; // 0x170
    ::System::Boolean CurrentSkillBreakStance; // 0x171
    ::System::Boolean CurrentSkillHasTriggerEffect; // 0x172
    ::std::uint8_t _pad_0x173[0x1];
    ::System::Int32 m_RecordSkillExtraUseParam; // 0x174
    ::System::Int32 m_CurrentSkillExtraUseParam; // 0x178
    ::System::Boolean _hasRecordSkill; // 0x17C
    ::System::Boolean m_IsNoSpCost_k_u_BackingField; // 0x17D
    ::System::Boolean m_IsIgnoreSlotFit_k_u_BackingField; // 0x17E
    ::System::Boolean m_IsNoBpCostByTask_k_u_BackingField; // 0x17F
    ::System::Boolean _isPassive; // 0x180
    ::System::Boolean m_IsNoBpCostSpecialAvatar_k_u_BackingField; // 0x181
    ::System::Boolean _hasOpInSkill; // 0x182
    ::System::Boolean m_PassiveUsed_k_u_BackingField; // 0x183
    ::RPG::GameCore::SelfSkillPerformState m_SelfSkillPerformState; // 0x184
    ::System::Int32 SelfWaitActiveSkillIndex; // 0x188
    ::System::Int32 CurrentSkillKilledCount; // 0x18C
    ::System::Int32 _actionSkillIndex; // 0x190
    ::System::Int32 m_CurrentSkillIndex; // 0x194
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::GameEntity*>** StaticGet_m_CachedSkillTargetList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>**>(::Il2CppClass::GetStaticFieldFromIndex(SkillCharacterComponent_TypeDefinitionIndex, 0x766A0u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::GameEntity*>** StaticGet_m_CachedSkillSubTargetList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>**>(::Il2CppClass::GetStaticFieldFromIndex(SkillCharacterComponent_TypeDefinitionIndex, 0x766A8u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::GameEntity*>** StaticGet_m_CachedSkillTargetListWithSub() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>**>(::Il2CppClass::GetStaticFieldFromIndex(SkillCharacterComponent_TypeDefinitionIndex, 0x766B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC193E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AttachSkillInterception = ::System::Void (*)(void*, ::BEHMLFENEGF*, const ::MethodInfo*);
    struct Hook_AttachSkillInterception { static constexpr ::std::uintptr_t rva = 0xFC176F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachSkillInterception"; using Fn = Fn_AttachSkillInterception; };
    ::System::Void AttachSkillInterception(::BEHMLFENEGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ATTACHSKILLINTERCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEHMLFENEGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ATTACHSKILLINTERCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetachSkillInterception = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DetachSkillInterception { static constexpr ::std::uintptr_t rva = 0xFC17810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachSkillInterception"; using Fn = Fn_DetachSkillInterception; };
    ::System::Void DetachSkillInterception(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DETACHSKILLINTERCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DETACHSKILLINTERCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasSkillInterception = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, ::BEHMLFENEGF**, const ::MethodInfo*);
    struct Hook_CheckHasSkillInterception { static constexpr ::std::uintptr_t rva = 0xFC17970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasSkillInterception"; using Fn = Fn_CheckHasSkillInterception; };
    ::System::Boolean CheckHasSkillInterception(::RPG::GameCore::SkillData* a1, ::BEHMLFENEGF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CHECKHASSKILLINTERCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, ::BEHMLFENEGF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CHECKHASSKILLINTERCEPTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetElationSkillDataByTag = ::HPDIGIKALDD* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_GetElationSkillDataByTag { static constexpr ::std::uintptr_t rva = 0xFC17A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElationSkillDataByTag"; using Fn = Fn_GetElationSkillDataByTag; };
    ::HPDIGIKALDD* GetElationSkillDataByTag(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPDIGIKALDD* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstElationSkillDataByTag = ::PHKFMKDHNBO* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_GetFirstElationSkillDataByTag { static constexpr ::std::uintptr_t rva = 0xFC17C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstElationSkillDataByTag"; using Fn = Fn_GetFirstElationSkillDataByTag; };
    ::PHKFMKDHNBO* GetFirstElationSkillDataByTag(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTELATIONSKILLDATABYTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHKFMKDHNBO* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTELATIONSKILLDATABYTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetElationSkillData = ::HPDIGIKALDD* (*)(void*, const ::MethodInfo*);
    struct Hook_GetElationSkillData { static constexpr ::std::uintptr_t rva = 0xFC17D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElationSkillData"; using Fn = Fn_GetElationSkillData; };
    ::HPDIGIKALDD* GetElationSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPDIGIKALDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElationSkillDataBySkillData = ::PHKFMKDHNBO* (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_GetElationSkillDataBySkillData { static constexpr ::std::uintptr_t rva = 0xFC17E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElationSkillDataBySkillData"; using Fn = Fn_GetElationSkillDataBySkillData; };
    ::PHKFMKDHNBO* GetElationSkillDataBySkillData(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHKFMKDHNBO* (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYSKILLDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupElationSkillData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupElationSkillData { static constexpr ::std::uintptr_t rva = 0xFC17EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupElationSkillData"; using Fn = Fn_SetupElationSkillData; };
    ::System::Void SetupElationSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETUPELATIONSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETUPELATIONSKILLDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideElationPointInSkillUse = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OverrideElationPointInSkillUse { static constexpr ::std::uintptr_t rva = 0xFC18150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideElationPointInSkillUse"; using Fn = Fn_OverrideElationPointInSkillUse; };
    ::System::Void OverrideElationPointInSkillUse(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONPOINTINSKILLUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONPOINTINSKILLUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideElationCharacterUIConfig = ::System::Void (*)(void*, ::RPG::GameCore::ElationCharacterUIConfig*, const ::MethodInfo*);
    struct Hook_OverrideElationCharacterUIConfig { static constexpr ::std::uintptr_t rva = 0xFC181A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideElationCharacterUIConfig"; using Fn = Fn_OverrideElationCharacterUIConfig; };
    ::System::Void OverrideElationCharacterUIConfig(::RPG::GameCore::ElationCharacterUIConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONCHARACTERUICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElationCharacterUIConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONCHARACTERUICONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetOverrideElationCharacterUIConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOverrideElationCharacterUIConfig { static constexpr ::std::uintptr_t rva = 0xFC18200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOverrideElationCharacterUIConfig"; using Fn = Fn_ResetOverrideElationCharacterUIConfig; };
    ::System::Void ResetOverrideElationCharacterUIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RESETOVERRIDEELATIONCHARACTERUICONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RESETOVERRIDEELATIONCHARACTERUICONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviewElationSkillData = ::HPDIGIKALDD* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_GetPreviewElationSkillData { static constexpr ::std::uintptr_t rva = 0xFC18260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewElationSkillData"; using Fn = Fn_GetPreviewElationSkillData; };
    ::HPDIGIKALDD* GetPreviewElationSkillData(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETPREVIEWELATIONSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPDIGIKALDD* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETPREVIEWELATIONSKILLDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPrioritizedElationTriggerKeyList = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_GetPrioritizedElationTriggerKeyList { static constexpr ::std::uintptr_t rva = 0xFC184A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrioritizedElationTriggerKeyList"; using Fn = Fn_m_GetPrioritizedElationTriggerKeyList; };
    ::Il2CppArray<::System::String*>* m_GetPrioritizedElationTriggerKeyList(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETPRIORITIZEDELATIONTRIGGERKEYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETPRIORITIZEDELATIONTRIGGERKEYLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AppendPreviewElationSkillData = ::System::Void (*)(void*, ::HPDIGIKALDD*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_AppendPreviewElationSkillData { static constexpr ::std::uintptr_t rva = 0xFC18510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendPreviewElationSkillData"; using Fn = Fn_m_AppendPreviewElationSkillData; };
    ::System::Void m_AppendPreviewElationSkillData(::HPDIGIKALDD* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_APPENDPREVIEWELATIONSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPDIGIKALDD*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_APPENDPREVIEWELATIONSKILLDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryAddDistinctElationSkillData = ::System::Void (*)(void*, ::HPDIGIKALDD*, ::PHKFMKDHNBO*, const ::MethodInfo*);
    struct Hook_m_TryAddDistinctElationSkillData { static constexpr ::std::uintptr_t rva = 0xFC18610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddDistinctElationSkillData"; using Fn = Fn_m_TryAddDistinctElationSkillData; };
    ::System::Void m_TryAddDistinctElationSkillData(::HPDIGIKALDD* a1, ::PHKFMKDHNBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYADDDISTINCTELATIONSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPDIGIKALDD*, ::PHKFMKDHNBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYADDDISTINCTELATIONSKILLDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ContainsSameElationSkill = ::System::Boolean (*)(void*, ::HPDIGIKALDD*, ::PHKFMKDHNBO*, const ::MethodInfo*);
    struct Hook_m_ContainsSameElationSkill { static constexpr ::std::uintptr_t rva = 0xFC18920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ContainsSameElationSkill"; using Fn = Fn_m_ContainsSameElationSkill; };
    ::System::Boolean m_ContainsSameElationSkill(::HPDIGIKALDD* a1, ::PHKFMKDHNBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CONTAINSSAMEELATIONSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPDIGIKALDD*, ::PHKFMKDHNBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CONTAINSSAMEELATIONSKILL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveIgnoreElationSkillData = ::System::Void (*)(void*, ::HPDIGIKALDD*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_RemoveIgnoreElationSkillData { static constexpr ::std::uintptr_t rva = 0xFC186E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveIgnoreElationSkillData"; using Fn = Fn_m_RemoveIgnoreElationSkillData; };
    ::System::Void m_RemoveIgnoreElationSkillData(::HPDIGIKALDD* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REMOVEIGNOREELATIONSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPDIGIKALDD*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REMOVEIGNOREELATIONSKILLDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetElationSkillDataByTriggerKey = ::PHKFMKDHNBO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetElationSkillDataByTriggerKey { static constexpr ::std::uintptr_t rva = 0xFC188C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetElationSkillDataByTriggerKey"; using Fn = Fn_m_GetElationSkillDataByTriggerKey; };
    ::PHKFMKDHNBO* m_GetElationSkillDataByTriggerKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHKFMKDHNBO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETELATIONSKILLDATABYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddElationSkillData = ::System::Void (*)(void*, ::RPG::GameCore::ElationConfig*, const ::MethodInfo*);
    struct Hook_m_AddElationSkillData { static constexpr ::std::uintptr_t rva = 0xFC18070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddElationSkillData"; using Fn = Fn_m_AddElationSkillData; };
    ::System::Void m_AddElationSkillData(::RPG::GameCore::ElationConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDELATIONSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDELATIONSKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryLoadElationConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryLoadElationConfig { static constexpr ::std::uintptr_t rva = 0xFC17FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryLoadElationConfig"; using Fn = Fn_m_TryLoadElationConfig; };
    ::System::Void m_TryLoadElationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYLOADELATIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYLOADELATIONCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OverrideElationPointBeforeSkillUse = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_m_OverrideElationPointBeforeSkillUse { static constexpr ::std::uintptr_t rva = 0xFC18B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverrideElationPointBeforeSkillUse"; using Fn = Fn_m_OverrideElationPointBeforeSkillUse; };
    ::System::Void m_OverrideElationPointBeforeSkillUse(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONPOINTBEFORESKILLUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_OVERRIDEELATIONPOINTBEFORESKILLUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RevertOverrideElationPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RevertOverrideElationPoint { static constexpr ::std::uintptr_t rva = 0xFC18CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RevertOverrideElationPoint"; using Fn = Fn_m_RevertOverrideElationPoint; };
    ::System::Void m_RevertOverrideElationPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REVERTOVERRIDEELATIONPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REVERTOVERRIDEELATIONPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElationConfigList = ::RPG::GameCore::ElationConfigList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationConfigList { static constexpr ::std::uintptr_t rva = 0xFC18DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationConfigList"; using Fn = Fn_get_ElationConfigList; };
    ::RPG::GameCore::ElationConfigList* get_ElationConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationConfigList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationConfigList = ::System::Void (*)(void*, ::RPG::GameCore::ElationConfigList*, const ::MethodInfo*);
    struct Hook_set_ElationConfigList { static constexpr ::std::uintptr_t rva = 0xFC18DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationConfigList"; using Fn = Fn_set_ElationConfigList; };
    ::System::Void set_ElationConfigList(::RPG::GameCore::ElationConfigList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ELATIONCONFIGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElationConfigList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ELATIONCONFIGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationSkillDataList = ::Il2CppList<::PHKFMKDHNBO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationSkillDataList { static constexpr ::std::uintptr_t rva = 0xFC18DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationSkillDataList"; using Fn = Fn_get_ElationSkillDataList; };
    ::Il2CppList<::PHKFMKDHNBO*>* get_ElationSkillDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONSKILLDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PHKFMKDHNBO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONSKILLDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElationUIConfig = ::RPG::GameCore::ElationCharacterUIConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationUIConfig { static constexpr ::std::uintptr_t rva = 0xFC18DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationUIConfig"; using Fn = Fn_get_ElationUIConfig; };
    ::RPG::GameCore::ElationCharacterUIConfig* get_ElationUIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONUICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationCharacterUIConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ELATIONUICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DefaultConvertUIIndexToControlSkillType = ::RPG::GameCore::ControlSkillType (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_DefaultConvertUIIndexToControlSkillType { static constexpr ::std::uintptr_t rva = 0xFC18E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultConvertUIIndexToControlSkillType"; using Fn = Fn_DefaultConvertUIIndexToControlSkillType; };
    static ::RPG::GameCore::ControlSkillType DefaultConvertUIIndexToControlSkillType(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DEFAULTCONVERTUIINDEXTOCONTROLSKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DEFAULTCONVERTUIINDEXTOCONTROLSKILLTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DefaultConvertControlSkillTypeToUIIndex = ::RPG::Client::UISkillIndex (*)(::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_DefaultConvertControlSkillTypeToUIIndex { static constexpr ::std::uintptr_t rva = 0xFC18EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultConvertControlSkillTypeToUIIndex"; using Fn = Fn_DefaultConvertControlSkillTypeToUIIndex; };
    static ::RPG::Client::UISkillIndex DefaultConvertControlSkillTypeToUIIndex(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DEFAULTCONVERTCONTROLSKILLTYPETOUIINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DEFAULTCONVERTCONTROLSKILLTYPETOUIINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentSkillLayout = ::GEDPDGBJNJO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSkillLayout { static constexpr ::std::uintptr_t rva = 0xFC18EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSkillLayout"; using Fn = Fn_GetCurrentSkillLayout; };
    ::GEDPDGBJNJO* GetCurrentSkillLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLLAYOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEDPDGBJNJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSkillLayout = ::System::Void (*)(void*, ::GEDPDGBJNJO*, const ::MethodInfo*);
    struct Hook_AddSkillLayout { static constexpr ::std::uintptr_t rva = 0xFC18F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSkillLayout"; using Fn = Fn_AddSkillLayout; };
    ::System::Void AddSkillLayout(::GEDPDGBJNJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEDPDGBJNJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLLAYOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSkillLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSkillLayout { static constexpr ::std::uintptr_t rva = 0xFC18FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSkillLayout"; using Fn = Fn_ClearSkillLayout; };
    ::System::Void ClearSkillLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CLEARSKILLLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CLEARSKILLLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetControlSkillTypeByUIIndex = ::RPG::GameCore::ControlSkillType (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_GetControlSkillTypeByUIIndex { static constexpr ::std::uintptr_t rva = 0xFC18FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlSkillTypeByUIIndex"; using Fn = Fn_GetControlSkillTypeByUIIndex; };
    ::RPG::GameCore::ControlSkillType GetControlSkillTypeByUIIndex(::RPG::Client::UISkillIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYUIINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, ::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYUIINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUISkillIndexByControlSkillType = ::RPG::Client::UISkillIndex (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_GetUISkillIndexByControlSkillType { static constexpr ::std::uintptr_t rva = 0xFC19150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUISkillIndexByControlSkillType"; using Fn = Fn_GetUISkillIndexByControlSkillType; };
    ::RPG::Client::UISkillIndex GetUISkillIndexByControlSkillType(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETUISKILLINDEXBYCONTROLSKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETUISKILLINDEXBYCONTROLSKILLTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurLayoutKeyByControlSkillType = ::RPG::GameCore::SkillLayoutKey (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_GetCurLayoutKeyByControlSkillType { static constexpr ::std::uintptr_t rva = 0xFC19200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurLayoutKeyByControlSkillType"; using Fn = Fn_GetCurLayoutKeyByControlSkillType; };
    ::RPG::GameCore::SkillLayoutKey GetCurLayoutKeyByControlSkillType(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURLAYOUTKEYBYCONTROLSKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillLayoutKey (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURLAYOUTKEYBYCONTROLSKILLTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetControlSkillTypeOnCurLayout = ::RPG::GameCore::ControlSkillType (*)(void*, ::RPG::GameCore::SkillLayoutKey, const ::MethodInfo*);
    struct Hook_GetControlSkillTypeOnCurLayout { static constexpr ::std::uintptr_t rva = 0xFC19330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlSkillTypeOnCurLayout"; using Fn = Fn_GetControlSkillTypeOnCurLayout; };
    ::RPG::GameCore::ControlSkillType GetControlSkillTypeOnCurLayout(::RPG::GameCore::SkillLayoutKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEONCURLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, ::RPG::GameCore::SkillLayoutKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEONCURLAYOUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC198A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::CharacterConfig*, ::RPG::GameCore::CharacterDataComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFC19D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::CharacterConfig* a1, ::RPG::GameCore::CharacterDataComponent* a2, ::RPG::GameCore::TurnBasedAbilityComponent* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterConfig*, ::RPG::GameCore::CharacterDataComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetSkillPrecomputedResult = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, ::System::Boolean, ::GBMPNBEOLPH*, const ::MethodInfo*);
    struct Hook_TryGetSkillPrecomputedResult { static constexpr ::std::uintptr_t rva = 0xFC1CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillPrecomputedResult"; using Fn = Fn_TryGetSkillPrecomputedResult; };
    ::System::Boolean TryGetSkillPrecomputedResult(::System::UInt32 a1, ::System::Int32 a2, ::System::Boolean a3, ::GBMPNBEOLPH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYGETSKILLPRECOMPUTEDRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, ::System::Boolean, ::GBMPNBEOLPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYGETSKILLPRECOMPUTEDRESULT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ComputeCurrentSkillMainAndSubTargetEntityList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeCurrentSkillMainAndSubTargetEntityList { static constexpr ::std::uintptr_t rva = 0xFC20050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeCurrentSkillMainAndSubTargetEntityList"; using Fn = Fn_ComputeCurrentSkillMainAndSubTargetEntityList; };
    ::Il2CppObject* ComputeCurrentSkillMainAndSubTargetEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLMAINANDSUBTARGETENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLMAINANDSUBTARGETENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ComputeSkillMainAndSubTargetEntityList = ::Il2CppObject* (*)(void*, ::System::Int32, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_ComputeSkillMainAndSubTargetEntityList { static constexpr ::std::uintptr_t rva = 0xFC20180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeSkillMainAndSubTargetEntityList"; using Fn = Fn_ComputeSkillMainAndSubTargetEntityList; };
    ::Il2CppObject* ComputeSkillMainAndSubTargetEntityList(::System::Int32 a1, ::RPG::GameCore::AliveStateMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLMAINANDSUBTARGETENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLMAINANDSUBTARGETENTITYLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ComputeCurrentSkillTargetEntityList = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ComputeCurrentSkillTargetEntityList { static constexpr ::std::uintptr_t rva = 0xFC202F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeCurrentSkillTargetEntityList"; using Fn = Fn_ComputeCurrentSkillTargetEntityList; };
    ::Il2CppObject* ComputeCurrentSkillTargetEntityList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLTARGETENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLTARGETENTITYLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeSkillTargetEntityList = ::Il2CppObject* (*)(void*, ::System::Int32, ::RPG::GameCore::AliveStateMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ComputeSkillTargetEntityList { static constexpr ::std::uintptr_t rva = 0xFC1DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeSkillTargetEntityList"; using Fn = Fn_ComputeSkillTargetEntityList; };
    ::Il2CppObject* ComputeSkillTargetEntityList(::System::Int32 a1, ::RPG::GameCore::AliveStateMask a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLTARGETENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::RPG::GameCore::AliveStateMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLTARGETENTITYLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RedirectSkillTarget = ::JMBIAHMDHLL* (*)(void*, ::RPG::GameCore::GameEntity**, ::System::Int32, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_m_RedirectSkillTarget { static constexpr ::std::uintptr_t rva = 0xFC204B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RedirectSkillTarget"; using Fn = Fn_m_RedirectSkillTarget; };
    ::JMBIAHMDHLL* m_RedirectSkillTarget(::RPG::GameCore::GameEntity** a1, ::System::Int32 a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REDIRECTSKILLTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMBIAHMDHLL* (*)(void*, ::RPG::GameCore::GameEntity**, ::System::Int32, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REDIRECTSKILLTARGET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ComputeCurrentSkillSubTargetEntityList = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_ComputeCurrentSkillSubTargetEntityList { static constexpr ::std::uintptr_t rva = 0xFC20F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeCurrentSkillSubTargetEntityList"; using Fn = Fn_ComputeCurrentSkillSubTargetEntityList; };
    ::Il2CppObject* ComputeCurrentSkillSubTargetEntityList(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLSUBTARGETENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTECURRENTSKILLSUBTARGETENTITYLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeSkillSubTargetEntityList = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_ComputeSkillSubTargetEntityList { static constexpr ::std::uintptr_t rva = 0xFC1F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeSkillSubTargetEntityList"; using Fn = Fn_ComputeSkillSubTargetEntityList; };
    ::Il2CppObject* ComputeSkillSubTargetEntityList(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLSUBTARGETENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_COMPUTESKILLSUBTARGETENTITYLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetControlSkillMapping = ::System::Boolean (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::String*, const ::MethodInfo*);
    struct Hook_SetControlSkillMapping { static constexpr ::std::uintptr_t rva = 0xFC20FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetControlSkillMapping"; using Fn = Fn_SetControlSkillMapping; };
    ::System::Boolean SetControlSkillMapping(::RPG::GameCore::ControlSkillType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCONTROLSKILLMAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCONTROLSKILLMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetControlSkillOccupyData = ::GBLLOCGMMPO* (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_GetControlSkillOccupyData { static constexpr ::std::uintptr_t rva = 0xFC21240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlSkillOccupyData"; using Fn = Fn_GetControlSkillOccupyData; };
    ::GBLLOCGMMPO* GetControlSkillOccupyData(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLOCCUPYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBLLOCGMMPO* (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLOCCUPYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateOccupyData = ::GBLLOCGMMPO* (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateOccupyData { static constexpr ::std::uintptr_t rva = 0xFC21450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOccupyData"; using Fn = Fn_CreateOccupyData; };
    ::GBLLOCGMMPO* CreateOccupyData(::RPG::GameCore::ControlSkillType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CREATEOCCUPYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBLLOCGMMPO* (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CREATEOCCUPYDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseOccupyControlSkillMapping = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_ReleaseOccupyControlSkillMapping { static constexpr ::std::uintptr_t rva = 0xFC215A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseOccupyControlSkillMapping"; using Fn = Fn_ReleaseOccupyControlSkillMapping; };
    ::System::Void ReleaseOccupyControlSkillMapping(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RELEASEOCCUPYCONTROLSKILLMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RELEASEOCCUPYCONTROLSKILLMAPPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLastManualReplacedSkill = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_SetLastManualReplacedSkill { static constexpr ::std::uintptr_t rva = 0xFC21670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastManualReplacedSkill"; using Fn = Fn_SetLastManualReplacedSkill; };
    ::System::Void SetLastManualReplacedSkill(::RPG::GameCore::ControlSkillType a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETLASTMANUALREPLACEDSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETLASTMANUALREPLACEDSKILL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLastManualReplacedSkill = ::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_GetLastManualReplacedSkill { static constexpr ::std::uintptr_t rva = 0xFC216F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastManualReplacedSkill"; using Fn = Fn_GetLastManualReplacedSkill; };
    ::RPG::GameCore::SkillData* GetLastManualReplacedSkill(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETLASTMANUALREPLACEDSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETLASTMANUALREPLACEDSKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetControlSkillTypeBySkillIndex = ::RPG::GameCore::ControlSkillType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetControlSkillTypeBySkillIndex { static constexpr ::std::uintptr_t rva = 0xFC21770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlSkillTypeBySkillIndex"; using Fn = Fn_GetControlSkillTypeBySkillIndex; };
    ::RPG::GameCore::ControlSkillType GetControlSkillTypeBySkillIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYSKILLINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetControlSkillTypeBySkillIndex_2 = ::RPG::GameCore::ControlSkillType (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetControlSkillTypeBySkillIndex_2 { static constexpr ::std::uintptr_t rva = 0xFC21810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlSkillTypeBySkillIndex"; using Fn = Fn_GetControlSkillTypeBySkillIndex_2; };
    ::RPG::GameCore::ControlSkillType GetControlSkillTypeBySkillIndex_2(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYSKILLINDEX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLTYPEBYSKILLINDEX_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetControlSkillMapping = ::System::String* (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_GetControlSkillMapping { static constexpr ::std::uintptr_t rva = 0xFC21940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlSkillMapping"; using Fn = Fn_GetControlSkillMapping; };
    ::System::String* GetControlSkillMapping(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCONTROLSKILLMAPPING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLoadedCommonSkillPool = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsLoadedCommonSkillPool { static constexpr ::std::uintptr_t rva = 0xFC219C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoadedCommonSkillPool"; using Fn = Fn_IsLoadedCommonSkillPool; };
    ::System::Boolean IsLoadedCommonSkillPool(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISLOADEDCOMMONSKILLPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISLOADEDCOMMONSKILLPOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkillMappingByTriggerKey = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSkillMappingByTriggerKey { static constexpr ::std::uintptr_t rva = 0xFC21A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkillMappingByTriggerKey"; using Fn = Fn_SetSkillMappingByTriggerKey; };
    ::System::Boolean SetSkillMappingByTriggerKey(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLMAPPINGBYTRIGGERKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLMAPPINGBYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSkillDataByTriggerKeyWithMapping = ::RPG::GameCore::SkillData* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillDataByTriggerKeyWithMapping { static constexpr ::std::uintptr_t rva = 0xFC212C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDataByTriggerKeyWithMapping"; using Fn = Fn_GetSkillDataByTriggerKeyWithMapping; };
    ::RPG::GameCore::SkillData* GetSkillDataByTriggerKeyWithMapping(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTRIGGERKEYWITHMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTRIGGERKEYWITHMAPPING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddSkillFromCommonSkillPool = ::System::Void (*)(void*, ::RPG::GameCore::CommonSkillPool*, const ::MethodInfo*);
    struct Hook_AddSkillFromCommonSkillPool { static constexpr ::std::uintptr_t rva = 0xFC22170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSkillFromCommonSkillPool"; using Fn = Fn_AddSkillFromCommonSkillPool; };
    ::System::Void AddSkillFromCommonSkillPool(::RPG::GameCore::CommonSkillPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLFROMCOMMONSKILLPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CommonSkillPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLFROMCOMMONSKILLPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckSkillUsableByControlType = ::System::Boolean (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckSkillUsableByControlType { static constexpr ::std::uintptr_t rva = 0xFC26190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSkillUsableByControlType"; using Fn = Fn_CheckSkillUsableByControlType; };
    ::System::Boolean CheckSkillUsableByControlType(::RPG::GameCore::ControlSkillType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CHECKSKILLUSABLEBYCONTROLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CHECKSKILLUSABLEBYCONTROLTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UseSkill = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, ::System::Boolean, ::Il2CppList<::RPG::GameCore::AbilityDynamicFloatInjection>*, ::Il2CppList<::RPG::GameCore::AbilityDynamicStringInjection>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UseSkill { static constexpr ::std::uintptr_t rva = 0xFC24F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseSkill"; using Fn = Fn_UseSkill; };
    ::System::Boolean UseSkill(::System::Int32 a1, ::RPG::GameCore::AbilityCursorInfo a2, ::System::Boolean a3, ::Il2CppList<::RPG::GameCore::AbilityDynamicFloatInjection>* a4, ::Il2CppList<::RPG::GameCore::AbilityDynamicStringInjection>* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, ::System::Boolean, ::Il2CppList<::RPG::GameCore::AbilityDynamicFloatInjection>*, ::Il2CppList<::RPG::GameCore::AbilityDynamicStringInjection>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USESKILL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetSkillActualAttacker = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook_GetSkillActualAttacker { static constexpr ::std::uintptr_t rva = 0xFC1FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillActualAttacker"; using Fn = Fn_GetSkillActualAttacker; };
    ::RPG::GameCore::GameEntity* GetSkillActualAttacker(::RPG::GameCore::SkillConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLACTUALATTACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLACTUALATTACKER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillActualAttackerIncludePreshowEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook_GetSkillActualAttackerIncludePreshowEntity { static constexpr ::std::uintptr_t rva = 0xFC278C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillActualAttackerIncludePreshowEntity"; using Fn = Fn_GetSkillActualAttackerIncludePreshowEntity; };
    ::RPG::GameCore::GameEntity* GetSkillActualAttackerIncludePreshowEntity(::RPG::GameCore::SkillConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLACTUALATTACKERINCLUDEPRESHOWENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLACTUALATTACKERINCLUDEPRESHOWENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstSkillConfigBySkillType = ::RPG::GameCore::SkillConfig* (*)(void*, ::RPG::GameCore::SkillType, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetFirstSkillConfigBySkillType { static constexpr ::std::uintptr_t rva = 0xFC27A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstSkillConfigBySkillType"; using Fn = Fn_GetFirstSkillConfigBySkillType; };
    ::RPG::GameCore::SkillConfig* GetFirstSkillConfigBySkillType(::RPG::GameCore::SkillType a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTSKILLCONFIGBYSKILLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, ::RPG::GameCore::SkillType, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTSKILLCONFIGBYSKILLTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFirstSlotSkillConfigBySkillType = ::RPG::GameCore::SkillConfig* (*)(void*, ::RPG::GameCore::SkillType, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetFirstSlotSkillConfigBySkillType { static constexpr ::std::uintptr_t rva = 0xFC27B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstSlotSkillConfigBySkillType"; using Fn = Fn_GetFirstSlotSkillConfigBySkillType; };
    ::RPG::GameCore::SkillConfig* GetFirstSlotSkillConfigBySkillType(::RPG::GameCore::SkillType a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTSLOTSKILLCONFIGBYSKILLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, ::RPG::GameCore::SkillType, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTSLOTSKILLCONFIGBYSKILLTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsSkillIndexValid = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsSkillIndexValid { static constexpr ::std::uintptr_t rva = 0xFC20120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillIndexValid"; using Fn = Fn_IsSkillIndexValid; };
    ::System::Boolean IsSkillIndexValid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLINDEXVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLINDEXVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillConfigByIndex = ::RPG::GameCore::SkillConfig* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillConfigByIndex { static constexpr ::std::uintptr_t rva = 0xFC27C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillConfigByIndex"; using Fn = Fn_GetSkillConfigByIndex; };
    ::RPG::GameCore::SkillConfig* GetSkillConfigByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLCONFIGBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLCONFIGBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentSkillConfig = ::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSkillConfig { static constexpr ::std::uintptr_t rva = 0xFC26E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSkillConfig"; using Fn = Fn_GetCurrentSkillConfig; };
    ::RPG::GameCore::SkillConfig* GetCurrentSkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillMaxHitCount = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillMaxHitCount { static constexpr ::std::uintptr_t rva = 0xFC27D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillMaxHitCount"; using Fn = Fn_GetSkillMaxHitCount; };
    ::System::Int32 GetSkillMaxHitCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLMAXHITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLMAXHITCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentSkillIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSkillIndex { static constexpr ::std::uintptr_t rva = 0xFC27F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSkillIndex"; using Fn = Fn_GetCurrentSkillIndex; };
    ::System::Int32 GetCurrentSkillIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSkillExtraUseParam = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSkillExtraUseParam { static constexpr ::std::uintptr_t rva = 0xFC27F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSkillExtraUseParam"; using Fn = Fn_GetCurrentSkillExtraUseParam; };
    ::System::Int32 GetCurrentSkillExtraUseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLEXTRAUSEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLEXTRAUSEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentRecordSkillIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRecordSkillIndex { static constexpr ::std::uintptr_t rva = 0xFC27FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRecordSkillIndex"; using Fn = Fn_GetCurrentRecordSkillIndex; };
    ::System::Int32 GetCurrentRecordSkillIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTRECORDSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTRECORDSKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentSkillIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurrentSkillIndex { static constexpr ::std::uintptr_t rva = 0xFC28040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentSkillIndex"; using Fn = Fn_SetCurrentSkillIndex; };
    ::System::Void SetCurrentSkillIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCURRENTSKILLINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCURRENTSKILLINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentSkillData = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSkillData { static constexpr ::std::uintptr_t rva = 0xFC28090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSkillData"; using Fn = Fn_GetCurrentSkillData; };
    ::RPG::GameCore::SkillData* GetCurrentSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURRENTSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillData = ::RPG::GameCore::SkillData* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillData { static constexpr ::std::uintptr_t rva = 0xFC203D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillData"; using Fn = Fn_GetSkillData; };
    ::RPG::GameCore::SkillData* GetSkillData(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSkillDataByTriggerKey = ::RPG::GameCore::SkillData* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillDataByTriggerKey { static constexpr ::std::uintptr_t rva = 0xFC18A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDataByTriggerKey"; using Fn = Fn_GetSkillDataByTriggerKey; };
    ::RPG::GameCore::SkillData* GetSkillDataByTriggerKey(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSkillDataByControlType = ::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillDataByControlType { static constexpr ::std::uintptr_t rva = 0xFC28110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDataByControlType"; using Fn = Fn_GetSkillDataByControlType; };
    ::RPG::GameCore::SkillData* GetSkillDataByControlType(::RPG::GameCore::ControlSkillType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYCONTROLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYCONTROLTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDefaultSkillDataByControlType = ::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDefaultSkillDataByControlType { static constexpr ::std::uintptr_t rva = 0xFC28290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultSkillDataByControlType"; using Fn = Fn_GetDefaultSkillDataByControlType; };
    ::RPG::GameCore::SkillData* GetDefaultSkillDataByControlType(::RPG::GameCore::ControlSkillType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETDEFAULTSKILLDATABYCONTROLTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::ControlSkillType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETDEFAULTSKILLDATABYCONTROLTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSkillDataOnCurLayout = ::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::SkillLayoutKey, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkillDataOnCurLayout { static constexpr ::std::uintptr_t rva = 0xFC28370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDataOnCurLayout"; using Fn = Fn_GetSkillDataOnCurLayout; };
    ::RPG::GameCore::SkillData* GetSkillDataOnCurLayout(::RPG::GameCore::SkillLayoutKey a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATAONCURLAYOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::SkillLayoutKey, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATAONCURLAYOUT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurUltraSkillData = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurUltraSkillData { static constexpr ::std::uintptr_t rva = 0xFC283E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurUltraSkillData"; using Fn = Fn_GetCurUltraSkillData; };
    ::RPG::GameCore::SkillData* GetCurUltraSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURULTRASKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCURULTRASKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillAllSkillData = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::SkillData*>*, const ::MethodInfo*);
    struct Hook_FillAllSkillData { static constexpr ::std::uintptr_t rva = 0xFC28490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillAllSkillData"; using Fn = Fn_FillAllSkillData; };
    ::System::Void FillAllSkillData(::Il2CppList<::RPG::GameCore::SkillData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_FILLALLSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::SkillData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_FILLALLSKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ModifySkillSlotProperty = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ModifySkillSlotProperty { static constexpr ::std::uintptr_t rva = 0xFC28780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifySkillSlotProperty"; using Fn = Fn_ModifySkillSlotProperty; };
    ::System::Void ModifySkillSlotProperty(::RPG::GameCore::ControlSkillType a1, ::RPG::GameCore::SkillPropertyType a2, ::RPG::GameCore::SkillPropertyModifyType a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLSLOTPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLSLOTPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UnModifySkillSlotProperty = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_UnModifySkillSlotProperty { static constexpr ::std::uintptr_t rva = 0xFC28990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnModifySkillSlotProperty"; using Fn = Fn_UnModifySkillSlotProperty; };
    ::System::Void UnModifySkillSlotProperty(::RPG::GameCore::ControlSkillType a1, ::RPG::GameCore::SkillPropertyType a2, ::RPG::GameCore::SkillPropertyModifyType a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNMODIFYSKILLSLOTPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNMODIFYSKILLSLOTPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ModifySkillTypeProperty = ::System::Void (*)(void*, ::BOGJNAAODFM*, const ::MethodInfo*);
    struct Hook_ModifySkillTypeProperty { static constexpr ::std::uintptr_t rva = 0xFC28BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifySkillTypeProperty"; using Fn = Fn_ModifySkillTypeProperty; };
    ::System::Void ModifySkillTypeProperty(::BOGJNAAODFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLTYPEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGJNAAODFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLTYPEPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnModifySkillTypeProperty = ::System::Void (*)(void*, ::BOGJNAAODFM*, const ::MethodInfo*);
    struct Hook_UnModifySkillTypeProperty { static constexpr ::std::uintptr_t rva = 0xFC28DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnModifySkillTypeProperty"; using Fn = Fn_UnModifySkillTypeProperty; };
    ::System::Void UnModifySkillTypeProperty(::BOGJNAAODFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNMODIFYSKILLTYPEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGJNAAODFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNMODIFYSKILLTYPEPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ModifySkillDataProperty = ::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ModifySkillDataProperty { static constexpr ::std::uintptr_t rva = 0xFC29020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifySkillDataProperty"; using Fn = Fn_ModifySkillDataProperty; };
    ::System::Boolean ModifySkillDataProperty(::Il2CppArray<::System::String*>* a1, ::RPG::GameCore::SkillPropertyType a2, ::RPG::GameCore::SkillPropertyModifyType a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLDATAPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLDATAPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ModifySkillDataProperty_2 = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ModifySkillDataProperty_2 { static constexpr ::std::uintptr_t rva = 0xFC293B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifySkillDataProperty"; using Fn = Fn_ModifySkillDataProperty_2; };
    ::System::Boolean ModifySkillDataProperty_2(::System::String* a1, ::RPG::GameCore::SkillPropertyType a2, ::RPG::GameCore::SkillPropertyModifyType a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLDATAPROPERTY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MODIFYSKILLDATAPROPERTY_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsCurrentSkillFinish = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsCurrentSkillFinish { static constexpr ::std::uintptr_t rva = 0xFC29440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentSkillFinish"; using Fn = Fn_IsCurrentSkillFinish; };
    ::System::Boolean IsCurrentSkillFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISCURRENTSKILLFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISCURRENTSKILLFINISH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAfterSkillPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterSkillPerform { static constexpr ::std::uintptr_t rva = 0xFC294A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAfterSkillPerform"; using Fn = Fn_OnAfterSkillPerform; };
    ::System::Void OnAfterSkillPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONAFTERSKILLPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONAFTERSKILLPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCurrentSkillPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCurrentSkillPerform { static constexpr ::std::uintptr_t rva = 0xFC29550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurrentSkillPerform"; using Fn = Fn_RefreshCurrentSkillPerform; };
    ::System::Void RefreshCurrentSkillPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REFRESHCURRENTSKILLPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REFRESHCURRENTSKILLPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeSkillPerformWorking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MakeSkillPerformWorking { static constexpr ::std::uintptr_t rva = 0xFC29750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeSkillPerformWorking"; using Fn = Fn_MakeSkillPerformWorking; };
    ::System::Void MakeSkillPerformWorking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MAKESKILLPERFORMWORKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MAKESKILLPERFORMWORKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSelfAllowInsertUltra = ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsSelfAllowInsertUltra { static constexpr ::std::uintptr_t rva = 0xFC297A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelfAllowInsertUltra"; using Fn = Fn_IsSelfAllowInsertUltra; };
    ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo IsSelfAllowInsertUltra(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSELFALLOWINSERTULTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSELFALLOWINSERTULTRA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstAllowUseSkill = ::RPG::GameCore::SkillData* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFirstAllowUseSkill { static constexpr ::std::uintptr_t rva = 0xFC2A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstAllowUseSkill"; using Fn = Fn_GetFirstAllowUseSkill; };
    ::RPG::GameCore::SkillData* GetFirstAllowUseSkill(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTALLOWUSESKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETFIRSTALLOWUSESKILL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSkillDataByTag = ::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_GetSkillDataByTag { static constexpr ::std::uintptr_t rva = 0xFC2B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDataByTag"; using Fn = Fn_GetSkillDataByTag; };
    ::RPG::GameCore::SkillData* GetSkillDataByTag(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLDATABYTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillAllSkillDataByTag = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::SkillData*>*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_FillAllSkillDataByTag { static constexpr ::std::uintptr_t rva = 0xFC2BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillAllSkillDataByTag"; using Fn = Fn_FillAllSkillDataByTag; };
    ::System::Void FillAllSkillDataByTag(::Il2CppList<::RPG::GameCore::SkillData*>* a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_FILLALLSKILLDATABYTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::SkillData*>*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_FILLALLSKILLDATABYTAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsSelfAllowUseSkill = ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsSelfAllowUseSkill { static constexpr ::std::uintptr_t rva = 0xFC2ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelfAllowUseSkill"; using Fn = Fn_IsSelfAllowUseSkill; };
    ::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo IsSelfAllowUseSkill(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSELFALLOWUSESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCharacterComponent__UseSkillErrorInfo (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSELFALLOWUSESKILL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetAllAllowSkillIdxList = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAllowSkillIdxList { static constexpr ::std::uintptr_t rva = 0xFC2BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAllowSkillIdxList"; using Fn = Fn_GetAllAllowSkillIdxList; };
    ::Il2CppList<::System::Int32>* GetAllAllowSkillIdxList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETALLALLOWSKILLIDXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETALLALLOWSKILLIDXLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllowUseSkill = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, ::System::String**, const ::MethodInfo*);
    struct Hook_IsAllowUseSkill { static constexpr ::std::uintptr_t rva = 0xFC2C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowUseSkill"; using Fn = Fn_IsAllowUseSkill; };
    ::System::Boolean IsAllowUseSkill(::System::Int32 a1, ::RPG::GameCore::AbilityCursorInfo a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISALLOWUSESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISALLOWUSESKILL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSkillPerformFinish = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSkillPerformFinish { static constexpr ::std::uintptr_t rva = 0xFC2C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkillPerformFinish"; using Fn = Fn_SetSkillPerformFinish; };
    ::System::Void SetSkillPerformFinish(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLPERFORMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLPERFORMFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterPendingHitTargetTimeSlow = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterPendingHitTargetTimeSlow { static constexpr ::std::uintptr_t rva = 0xFC2CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPendingHitTargetTimeSlow"; using Fn = Fn_RegisterPendingHitTargetTimeSlow; };
    ::System::Void RegisterPendingHitTargetTimeSlow(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REGISTERPENDINGHITTARGETTIMESLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REGISTERPENDINGHITTARGETTIMESLOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearPendingHitTargetTimeSlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPendingHitTargetTimeSlow { static constexpr ::std::uintptr_t rva = 0xFC19B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPendingHitTargetTimeSlow"; using Fn = Fn_ClearPendingHitTargetTimeSlow; };
    ::System::Void ClearPendingHitTargetTimeSlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CLEARPENDINGHITTARGETTIMESLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_CLEARPENDINGHITTARGETTIMESLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLeftCastTimes = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLeftCastTimes { static constexpr ::std::uintptr_t rva = 0xFC2CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLeftCastTimes"; using Fn = Fn_SetLeftCastTimes; };
    ::System::Void SetLeftCastTimes(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETLEFTCASTTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETLEFTCASTTIMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLeftCastTimes = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLeftCastTimes { static constexpr ::std::uintptr_t rva = 0xFC2CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftCastTimes"; using Fn = Fn_GetLeftCastTimes; };
    ::System::Int32 GetLeftCastTimes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETLEFTCASTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETLEFTCASTTIMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxCastTimes = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaxCastTimes { static constexpr ::std::uintptr_t rva = 0xFC2CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxCastTimes"; using Fn = Fn_GetMaxCastTimes; };
    ::System::Int32 GetMaxCastTimes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETMAXCASTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETMAXCASTTIMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCoolDown = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCoolDown { static constexpr ::std::uintptr_t rva = 0xFC26F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCoolDown"; using Fn = Fn_SetCoolDown; };
    ::System::Void SetCoolDown(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCOOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETCOOLDOWN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCoolDown = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCoolDown { static constexpr ::std::uintptr_t rva = 0xFC2CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoolDown"; using Fn = Fn_GetCoolDown; };
    ::System::Int32 GetCoolDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCOOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETCOOLDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSkillDisable = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_IsSkillDisable { static constexpr ::std::uintptr_t rva = 0xFC29E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillDisable"; using Fn = Fn_IsSkillDisable; };
    ::System::Boolean IsSkillDisable(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSkillDisable_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillType, ::RPG::GameCore::ControlSkillType, ::System::String*, const ::MethodInfo*);
    struct Hook_IsSkillDisable_2 { static constexpr ::std::uintptr_t rva = 0xFC2CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillDisable"; using Fn = Fn_IsSkillDisable_2; };
    ::System::Boolean IsSkillDisable_2(::RPG::GameCore::SkillType a1, ::RPG::GameCore::ControlSkillType a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillType, ::RPG::GameCore::ControlSkillType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsSkillDisableIgnoreSlot = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_IsSkillDisableIgnoreSlot { static constexpr ::std::uintptr_t rva = 0xFC2D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillDisableIgnoreSlot"; using Fn = Fn_IsSkillDisableIgnoreSlot; };
    ::System::Boolean IsSkillDisableIgnoreSlot(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLEIGNORESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLDISABLEIGNORESLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisableCountByType = ::System::Int32 (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_GetDisableCountByType { static constexpr ::std::uintptr_t rva = 0xFC2CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisableCountByType"; using Fn = Fn_GetDisableCountByType; };
    ::System::Int32 GetDisableCountByType(::RPG::GameCore::SkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETDISABLECOUNTBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETDISABLECOUNTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSkillNameDisable = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsSkillNameDisable { static constexpr ::std::uintptr_t rva = 0xFC2D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillNameDisable"; using Fn = Fn_IsSkillNameDisable; };
    ::System::Boolean IsSkillNameDisable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLNAMEDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLNAMEDISABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillTypeDisableText = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_GetSkillTypeDisableText { static constexpr ::std::uintptr_t rva = 0xFC29ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTypeDisableText"; using Fn = Fn_GetSkillTypeDisableText; };
    ::RPG::Client::TextID GetSkillTypeDisableText(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLTYPEDISABLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLTYPEDISABLETEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillTypeDisableTip = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::SkillType, ::RPG::GameCore::ControlSkillType, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillTypeDisableTip { static constexpr ::std::uintptr_t rva = 0xFC2D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTypeDisableTip"; using Fn = Fn_GetSkillTypeDisableTip; };
    ::RPG::Client::TextID GetSkillTypeDisableTip(::RPG::GameCore::SkillType a1, ::RPG::GameCore::ControlSkillType a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLTYPEDISABLETIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::SkillType, ::RPG::GameCore::ControlSkillType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLTYPEDISABLETIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PushSkillTypeDisable = ::System::Void (*)(void*, ::ENGPHAKDGCI*, const ::MethodInfo*);
    struct Hook_PushSkillTypeDisable { static constexpr ::std::uintptr_t rva = 0xFC2D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushSkillTypeDisable"; using Fn = Fn_PushSkillTypeDisable; };
    ::System::Void PushSkillTypeDisable(::ENGPHAKDGCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PUSHSKILLTYPEDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGPHAKDGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PUSHSKILLTYPEDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopSkillTypeDisable = ::System::Void (*)(void*, ::ENGPHAKDGCI*, const ::MethodInfo*);
    struct Hook_PopSkillTypeDisable { static constexpr ::std::uintptr_t rva = 0xFC2D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopSkillTypeDisable"; using Fn = Fn_PopSkillTypeDisable; };
    ::System::Void PopSkillTypeDisable(::ENGPHAKDGCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_POPSKILLTYPEDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGPHAKDGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_POPSKILLTYPEDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushSkillIgnoreNameDisable = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PushSkillIgnoreNameDisable { static constexpr ::std::uintptr_t rva = 0xFC2DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushSkillIgnoreNameDisable"; using Fn = Fn_PushSkillIgnoreNameDisable; };
    ::System::Void PushSkillIgnoreNameDisable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PUSHSKILLIGNORENAMEDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PUSHSKILLIGNORENAMEDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopSkillIgnoreNameDisable = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PopSkillIgnoreNameDisable { static constexpr ::std::uintptr_t rva = 0xFC2DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopSkillIgnoreNameDisable"; using Fn = Fn_PopSkillIgnoreNameDisable; };
    ::System::Void PopSkillIgnoreNameDisable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_POPSKILLIGNORENAMEDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_POPSKILLIGNORENAMEDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSkillIgnoreNameDisable = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsSkillIgnoreNameDisable { static constexpr ::std::uintptr_t rva = 0xFC2D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillIgnoreNameDisable"; using Fn = Fn_IsSkillIgnoreNameDisable; };
    ::System::Boolean IsSkillIgnoreNameDisable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLIGNORENAMEDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISSKILLIGNORENAMEDISABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasNonPassiveSkill = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasNonPassiveSkill { static constexpr ::std::uintptr_t rva = 0xFC2DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNonPassiveSkill"; using Fn = Fn_HasNonPassiveSkill; };
    ::System::Boolean HasNonPassiveSkill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASNONPASSIVESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASNONPASSIVESKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSkillType = ::System::Boolean (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_HasSkillType { static constexpr ::std::uintptr_t rva = 0xFC2E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSkillType"; using Fn = Fn_HasSkillType; };
    ::System::Boolean HasSkillType(::RPG::GameCore::SkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASSKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASSKILLTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSkillTag = ::System::Boolean (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_HasSkillTag { static constexpr ::std::uintptr_t rva = 0xFC2E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSkillTag"; using Fn = Fn_HasSkillTag; };
    ::System::Boolean HasSkillTag(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASSKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASSKILLTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StackSkillTargetRedirect = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::RedirectSkillTargetAffectTeam, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StackSkillTargetRedirect { static constexpr ::std::uintptr_t rva = 0xFC2E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackSkillTargetRedirect"; using Fn = Fn_StackSkillTargetRedirect; };
    ::System::Void StackSkillTargetRedirect(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::RedirectSkillTargetAffectTeam a3, ::RPG::GameCore::GameEntity* a4, ::System::Int32 a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_STACKSKILLTARGETREDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::RedirectSkillTargetAffectTeam, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_STACKSKILLTARGETREDIRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UnstackSkillTargetRedirect = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_UnstackSkillTargetRedirect { static constexpr ::std::uintptr_t rva = 0xFC2E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnstackSkillTargetRedirect"; using Fn = Fn_UnstackSkillTargetRedirect; };
    ::System::Void UnstackSkillTargetRedirect(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNSTACKSKILLTARGETREDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNSTACKSKILLTARGETREDIRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MayRedirectSkillTarget = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MayRedirectSkillTarget { static constexpr ::std::uintptr_t rva = 0xFC2E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MayRedirectSkillTarget"; using Fn = Fn_MayRedirectSkillTarget; };
    ::System::Boolean MayRedirectSkillTarget(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MAYREDIRECTSKILLTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_MAYREDIRECTSKILLTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUsePassiveSkill = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryUsePassiveSkill { static constexpr ::std::uintptr_t rva = 0xFC1C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUsePassiveSkill"; using Fn = Fn_TryUsePassiveSkill; };
    ::System::Void TryUsePassiveSkill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYUSEPASSIVESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_TRYUSEPASSIVESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkillCustomToastPath = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SkillType>*, ::RPG::GameCore::SkillTextDialogType, const ::MethodInfo*);
    struct Hook_SetSkillCustomToastPath { static constexpr ::std::uintptr_t rva = 0xFC2E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkillCustomToastPath"; using Fn = Fn_SetSkillCustomToastPath; };
    ::System::Void SetSkillCustomToastPath(::Il2CppArray<::RPG::GameCore::SkillType>* a1, ::RPG::GameCore::SkillTextDialogType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLCUSTOMTOASTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SkillType>*, ::RPG::GameCore::SkillTextDialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETSKILLCUSTOMTOASTPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordUseSkill = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_RecordUseSkill { static constexpr ::std::uintptr_t rva = 0xFC2E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordUseSkill"; using Fn = Fn_RecordUseSkill; };
    ::System::Void RecordUseSkill(::System::Int32 a1, ::RPG::GameCore::AbilityCursorInfo a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RECORDUSESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::AbilityCursorInfo, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RECORDUSESKILL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasRecordSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRecordSkill { static constexpr ::std::uintptr_t rva = 0xFC2EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRecordSkill"; using Fn = Fn_HasRecordSkill; };
    ::System::Boolean HasRecordSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASRECORDSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASRECORDSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UseRecordSkill = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::AbilityDynamicFloatInjection>*, ::Il2CppList<::RPG::GameCore::AbilityDynamicStringInjection>*, const ::MethodInfo*);
    struct Hook_UseRecordSkill { static constexpr ::std::uintptr_t rva = 0xFC2EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseRecordSkill"; using Fn = Fn_UseRecordSkill; };
    ::System::Void UseRecordSkill(::Il2CppList<::RPG::GameCore::AbilityDynamicFloatInjection>* a1, ::Il2CppList<::RPG::GameCore::AbilityDynamicStringInjection>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USERECORDSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::AbilityDynamicFloatInjection>*, ::Il2CppList<::RPG::GameCore::AbilityDynamicStringInjection>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_USERECORDSKILL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasOpInSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasOpInSkill { static constexpr ::std::uintptr_t rva = 0xFC2EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasOpInSkill"; using Fn = Fn_HasOpInSkill; };
    ::System::Boolean HasOpInSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASOPINSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_HASOPINSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordOpInSkill = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RecordOpInSkill { static constexpr ::std::uintptr_t rva = 0xFC2EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordOpInSkill"; using Fn = Fn_RecordOpInSkill; };
    ::System::Void RecordOpInSkill(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RECORDOPINSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RECORDOPINSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessOpInSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessOpInSkill { static constexpr ::std::uintptr_t rva = 0xFC2EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessOpInSkill"; using Fn = Fn_ProcessOpInSkill; };
    ::System::Void ProcessOpInSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PROCESSOPINSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_PROCESSOPINSKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRefreshSelectAimAtTargets = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnRefreshSelectAimAtTargets { static constexpr ::std::uintptr_t rva = 0xFC2EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRefreshSelectAimAtTargets"; using Fn = Fn_OnRefreshSelectAimAtTargets; };
    ::System::Void OnRefreshSelectAimAtTargets(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONREFRESHSELECTAIMATTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONREFRESHSELECTAIMATTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSPNeedBySkillIndex = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSPNeedBySkillIndex { static constexpr ::std::uintptr_t rva = 0xFC2F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSPNeedBySkillIndex"; using Fn = Fn_GetSPNeedBySkillIndex; };
    ::RPG::GameCore::FixPoint GetSPNeedBySkillIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSPNEEDBYSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSPNEEDBYSKILLINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAutoUseUltraParams = ::GDNBDAMHILN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAutoUseUltraParams { static constexpr ::std::uintptr_t rva = 0xFC2F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoUseUltraParams"; using Fn = Fn_GetAutoUseUltraParams; };
    ::GDNBDAMHILN* GetAutoUseUltraParams(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETAUTOUSEULTRAPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDNBDAMHILN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETAUTOUSEULTRAPARAMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAutoUseUltraParams = ::System::Void (*)(void*, ::GDNBDAMHILN*, const ::MethodInfo*);
    struct Hook_AddAutoUseUltraParams { static constexpr ::std::uintptr_t rva = 0xFC2F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAutoUseUltraParams"; using Fn = Fn_AddAutoUseUltraParams; };
    ::System::Void AddAutoUseUltraParams(::GDNBDAMHILN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDAUTOUSEULTRAPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDNBDAMHILN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDAUTOUSEULTRAPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAutoUseUltraParams = ::System::Void (*)(void*, ::GDNBDAMHILN*, const ::MethodInfo*);
    struct Hook_RemoveAutoUseUltraParams { static constexpr ::std::uintptr_t rva = 0xFC2F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAutoUseUltraParams"; using Fn = Fn_RemoveAutoUseUltraParams; };
    ::System::Void RemoveAutoUseUltraParams(::GDNBDAMHILN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REMOVEAUTOUSEULTRAPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDNBDAMHILN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_REMOVEAUTOUSEULTRAPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvent { static constexpr ::std::uintptr_t rva = 0xFC1C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvent"; using Fn = Fn_m_InitEvent; };
    ::System::Void m_InitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_INITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_INITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitEvent { static constexpr ::std::uintptr_t rva = 0xFC199F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitEvent"; using Fn = Fn_m_UnInitEvent; };
    ::System::Void m_UnInitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNINITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_UNINITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupCharacterSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupCharacterSkill { static constexpr ::std::uintptr_t rva = 0xFC19E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupCharacterSkill"; using Fn = Fn_m_SetupCharacterSkill; };
    ::System::Void m_SetupCharacterSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETUPCHARACTERSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SETUPCHARACTERSKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelTurnEndEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelTurnEndEvent { static constexpr ::std::uintptr_t rva = 0xFC2F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelTurnEndEvent"; using Fn = Fn_m_OnLevelTurnEndEvent; };
    ::System::Void m_OnLevelTurnEndEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONLEVELTURNENDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONLEVELTURNENDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityRevive = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEntityRevive { static constexpr ::std::uintptr_t rva = 0xFC2FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityRevive"; using Fn = Fn_m_OnEntityRevive; };
    ::System::Void m_OnEntityRevive(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONENTITYREVIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONENTITYREVIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsInInsertNormalAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInInsertNormalAction { static constexpr ::std::uintptr_t rva = 0xFC2BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInInsertNormalAction"; using Fn = Fn_m_IsInInsertNormalAction; };
    ::System::Boolean m_IsInInsertNormalAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISININSERTNORMALACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ISININSERTNORMALACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DecSPBeforeSkillUse = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DecSPBeforeSkillUse { static constexpr ::std::uintptr_t rva = 0xFC269B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DecSPBeforeSkillUse"; using Fn = Fn_m_DecSPBeforeSkillUse; };
    ::System::Void m_DecSPBeforeSkillUse(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECSPBEFORESKILLUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECSPBEFORESKILLUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSkillUseBPPoint = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSkillUseBPPoint { static constexpr ::std::uintptr_t rva = 0xFC267D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSkillUseBPPoint"; using Fn = Fn_m_GetSkillUseBPPoint; };
    ::RPG::GameCore::FixPoint m_GetSkillUseBPPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLUSEBPPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GETSKILLUSEBPPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DecBPBeforeSkillUse = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_DecBPBeforeSkillUse { static constexpr ::std::uintptr_t rva = 0xFC26BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DecBPBeforeSkillUse"; using Fn = Fn_m_DecBPBeforeSkillUse; };
    ::System::Void m_DecBPBeforeSkillUse(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECBPBEFORESKILLUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECBPBEFORESKILLUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AssistSkillCostBeforeSkillUse = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_m_AssistSkillCostBeforeSkillUse { static constexpr ::std::uintptr_t rva = 0xFC268F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AssistSkillCostBeforeSkillUse"; using Fn = Fn_m_AssistSkillCostBeforeSkillUse; };
    ::System::Void m_AssistSkillCostBeforeSkillUse(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ASSISTSKILLCOSTBEFORESKILLUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ASSISTSKILLCOSTBEFORESKILLUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DecCastTimeBeforeSkillUse = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_DecCastTimeBeforeSkillUse { static constexpr ::std::uintptr_t rva = 0xFC26D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DecCastTimeBeforeSkillUse"; using Fn = Fn_m_DecCastTimeBeforeSkillUse; };
    ::System::Void m_DecCastTimeBeforeSkillUse(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECCASTTIMEBEFORESKILLUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_DECCASTTIMEBEFORESKILLUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddSPAfterSkillUse = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AddSPAfterSkillUse { static constexpr ::std::uintptr_t rva = 0xFC27170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSPAfterSkillUse"; using Fn = Fn_m_AddSPAfterSkillUse; };
    ::System::Void m_AddSPAfterSkillUse(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSPAFTERSKILLUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSPAFTERSKILLUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBPAfterSkillUse = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_AddBPAfterSkillUse { static constexpr ::std::uintptr_t rva = 0xFC27360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBPAfterSkillUse"; using Fn = Fn_m_AddBPAfterSkillUse; };
    ::System::Void m_AddBPAfterSkillUse(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDBPAFTERSKILLUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDBPAFTERSKILLUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddPreModifierBeforeEntryAbility = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_m_AddPreModifierBeforeEntryAbility { static constexpr ::std::uintptr_t rva = 0xFC274D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPreModifierBeforeEntryAbility"; using Fn = Fn_m_AddPreModifierBeforeEntryAbility; };
    ::System::Void m_AddPreModifierBeforeEntryAbility(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDPREMODIFIERBEFOREENTRYABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDPREMODIFIERBEFOREENTRYABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUseActiveSkillShowUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUseActiveSkillShowUI { static constexpr ::std::uintptr_t rva = 0xFC26ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUseActiveSkillShowUI"; using Fn = Fn_m_OnUseActiveSkillShowUI; };
    ::System::Void m_OnUseActiveSkillShowUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONUSEACTIVESKILLSHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ONUSEACTIVESKILLSHOWUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifySkillTypeDisableChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifySkillTypeDisableChanged { static constexpr ::std::uintptr_t rva = 0xFC2D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifySkillTypeDisableChanged"; using Fn = Fn_m_NotifySkillTypeDisableChanged; };
    ::System::Void m_NotifySkillTypeDisableChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_NOTIFYSKILLTYPEDISABLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_NOTIFYSKILLTYPEDISABLECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JsonConfig = ::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfig { static constexpr ::std::uintptr_t rva = 0xFC2FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfig"; using Fn = Fn_get_JsonConfig; };
    ::RPG::GameCore::CharacterConfig* get_JsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_JSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_JSONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfPerformState = ::RPG::GameCore::SelfSkillPerformState (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfPerformState { static constexpr ::std::uintptr_t rva = 0xFC2FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfPerformState"; using Fn = Fn_get_SelfPerformState; };
    ::RPG::GameCore::SelfSkillPerformState get_SelfPerformState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SELFPERFORMSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SelfSkillPerformState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SELFPERFORMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialUltraSkillConfig = ::RPG::GameCore::AvatarUltraSkillConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialUltraSkillConfig { static constexpr ::std::uintptr_t rva = 0xFC2FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialUltraSkillConfig"; using Fn = Fn_get_SpecialUltraSkillConfig; };
    ::RPG::GameCore::AvatarUltraSkillConfigRow* get_SpecialUltraSkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SPECIALULTRASKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarUltraSkillConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SPECIALULTRASKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDataList = ::Il2CppList<::RPG::GameCore::SkillData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDataList { static constexpr ::std::uintptr_t rva = 0xFC2FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDataList"; using Fn = Fn_get_SkillDataList; };
    ::Il2CppList<::RPG::GameCore::SkillData*>* get_SkillDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::SkillData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JsonSkillCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonSkillCount { static constexpr ::std::uintptr_t rva = 0xFC2FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonSkillCount"; using Fn = Fn_get_JsonSkillCount; };
    ::System::Int32 get_JsonSkillCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_JSONSKILLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_JSONSKILLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillPointEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillPointEntity { static constexpr ::std::uintptr_t rva = 0xFC2FCD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SkillPointEntity"; using Fn = Fn_get_SkillPointEntity; };
    ::RPG::GameCore::GameEntity* get_SkillPointEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLPOINTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLPOINTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_SkillPointEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_SkillPointEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_SkillPointEntity { static constexpr ::std::uintptr_t rva = 0xFC2FCE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_SkillPointEntity"; using Fn = Fn_set_SkillPointEntity; };
    ::System::Void set_SkillPointEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_SKILLPOINTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_SKILLPOINTENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SkillPointEntity(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_SkillActualAttacker = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillActualAttacker { static constexpr ::std::uintptr_t rva = 0xFC2FCF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SkillActualAttacker"; using Fn = Fn_get_SkillActualAttacker; };
    ::RPG::GameCore::GameEntity* get_SkillActualAttacker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLACTUALATTACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_SKILLACTUALATTACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_SkillActualAttacker() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_SkillActualAttacker = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_SkillActualAttacker { static constexpr ::std::uintptr_t rva = 0xFC2FD00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_SkillActualAttacker"; using Fn = Fn_set_SkillActualAttacker; };
    ::System::Void set_SkillActualAttacker(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_SKILLACTUALATTACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_SKILLACTUALATTACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SkillActualAttacker(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillTargetList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillTargetList { static constexpr ::std::uintptr_t rva = 0xFC2FD10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.GameCore.ISkillCharacterComponent.get_CurrentSkillTargetList"; using Fn = Fn_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillTargetList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RPG_GAMECORE_ISKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RPG_GAMECORE_ISKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CallVirtual_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillTargetList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::GameEntity*>*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillSubTargetList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillSubTargetList { static constexpr ::std::uintptr_t rva = 0xFC2FD20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.GameCore.ISkillCharacterComponent.get_CurrentSkillSubTargetList"; using Fn = Fn_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillSubTargetList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillSubTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RPG_GAMECORE_ISKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_RPG_GAMECORE_ISKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CallVirtual_RPG_GameCore_ISkillCharacterComponent_get_CurrentSkillSubTargetList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::GameEntity*>*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_CurrentSkillTargetList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSkillTargetList { static constexpr ::std::uintptr_t rva = 0xFC2FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSkillTargetList"; using Fn = Fn_get_CurrentSkillTargetList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* get_CurrentSkillTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_CURRENTSKILLTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSkillSubTargetList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSkillSubTargetList { static constexpr ::std::uintptr_t rva = 0xFC2FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSkillSubTargetList"; using Fn = Fn_get_CurrentSkillSubTargetList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* get_CurrentSkillSubTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_CURRENTSKILLSUBTARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUltraSkillSkipSpCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUltraSkillSkipSpCheck { static constexpr ::std::uintptr_t rva = 0xFC26760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUltraSkillSkipSpCheck"; using Fn = Fn_get_IsUltraSkillSkipSpCheck; };
    ::System::Boolean get_IsUltraSkillSkipSpCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISULTRASKILLSKIPSPCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISULTRASKILLSKIPSPCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNoBpCostSpecialAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNoBpCostSpecialAvatar { static constexpr ::std::uintptr_t rva = 0xFC2FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNoBpCostSpecialAvatar"; using Fn = Fn_get_IsNoBpCostSpecialAvatar; };
    ::System::Boolean get_IsNoBpCostSpecialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOSTSPECIALAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOSTSPECIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNoBpCostSpecialAvatar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNoBpCostSpecialAvatar { static constexpr ::std::uintptr_t rva = 0xFC2FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNoBpCostSpecialAvatar"; using Fn = Fn_set_IsNoBpCostSpecialAvatar; };
    ::System::Void set_IsNoBpCostSpecialAvatar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOBPCOSTSPECIALAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOBPCOSTSPECIALAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNoBpCostByTask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNoBpCostByTask { static constexpr ::std::uintptr_t rva = 0xFC2FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNoBpCostByTask"; using Fn = Fn_get_IsNoBpCostByTask; };
    ::System::Boolean get_IsNoBpCostByTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOSTBYTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOSTBYTASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNoBpCostByTask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNoBpCostByTask { static constexpr ::std::uintptr_t rva = 0xFC2FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNoBpCostByTask"; using Fn = Fn_set_IsNoBpCostByTask; };
    ::System::Void set_IsNoBpCostByTask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOBPCOSTBYTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOBPCOSTBYTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNoBpCost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNoBpCost { static constexpr ::std::uintptr_t rva = 0xFC2BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNoBpCost"; using Fn = Fn_get_IsNoBpCost; };
    ::System::Boolean get_IsNoBpCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOBPCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNoSpCost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNoSpCost { static constexpr ::std::uintptr_t rva = 0xFC2FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNoSpCost"; using Fn = Fn_get_IsNoSpCost; };
    ::System::Boolean get_IsNoSpCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOSPCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISNOSPCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNoSpCost = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNoSpCost { static constexpr ::std::uintptr_t rva = 0xFC2FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNoSpCost"; using Fn = Fn_set_IsNoSpCost; };
    ::System::Void set_IsNoSpCost(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOSPCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISNOSPCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsIgnoreSlotFit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIgnoreSlotFit { static constexpr ::std::uintptr_t rva = 0xFC2FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIgnoreSlotFit"; using Fn = Fn_get_IsIgnoreSlotFit; };
    ::System::Boolean get_IsIgnoreSlotFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISIGNORESLOTFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_ISIGNORESLOTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIgnoreSlotFit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIgnoreSlotFit { static constexpr ::std::uintptr_t rva = 0xFC2FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIgnoreSlotFit"; using Fn = Fn_set_IsIgnoreSlotFit; };
    ::System::Void set_IsIgnoreSlotFit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISIGNORESLOTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_ISIGNORESLOTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassiveUsed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveUsed { static constexpr ::std::uintptr_t rva = 0xFC2FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveUsed"; using Fn = Fn_get_PassiveUsed; };
    ::System::Boolean get_PassiveUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_PASSIVEUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_PASSIVEUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassiveUsed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PassiveUsed { static constexpr ::std::uintptr_t rva = 0xFC2FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassiveUsed"; using Fn = Fn_set_PassiveUsed; };
    ::System::Void set_PassiveUsed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_PASSIVEUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_PASSIVEUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TaskContext = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskContext { static constexpr ::std::uintptr_t rva = 0xFC2FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskContext"; using Fn = Fn_get_TaskContext; };
    ::RPG::GameCore::TaskContext* get_TaskContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_TASKCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_GET_TASKCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TaskContext = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_set_TaskContext { static constexpr ::std::uintptr_t rva = 0xFC2FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TaskContext"; using Fn = Fn_set_TaskContext; };
    ::System::Void set_TaskContext(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_TASKCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_SET_TASKCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddSkillFromCommonSkillPool_g_u_GetRowDataForCommonSkill_67_0 = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook_m_AddSkillFromCommonSkillPool_g_u_GetRowDataForCommonSkill_67_0 { static constexpr ::std::uintptr_t rva = 0xFC24C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddSkillFromCommonSkillPool>g___GetRowDataForCommonSkill|67_0"; using Fn = Fn_m_AddSkillFromCommonSkillPool_g_u_GetRowDataForCommonSkill_67_0; };
    ::RPG::GameCore::ICharacterSkillRowData* m_AddSkillFromCommonSkillPool_g_u_GetRowDataForCommonSkill_67_0(::System::UInt32 a1, ::RPG::GameCore::SkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLFROMCOMMONSKILLPOOL_G_GETROWDATAFORCOMMONSKILL_67_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCHARACTERCOMPONENT_ADDSKILLFROMCOMMONSKILLPOOL_G_GETROWDATAFORCOMMONSKILL_67_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillCharacterComponent) == 0x198, "SkillCharacterComponent size mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillDataList) == 0x18, "SkillCharacterComponent.m_SkillDataList offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_CurrentSkillSubTargetList_k_u_BackingField) == 0x20, "SkillCharacterComponent.m_CurrentSkillSubTargetList_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillMappingByKeyEntries) == 0x28, "SkillCharacterComponent.m_SkillMappingByKeyEntries offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_TBAbilityRef) == 0x30, "SkillCharacterComponent.m_TBAbilityRef offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentAimAtSubTargetList) == 0x38, "SkillCharacterComponent.CurrentAimAtSubTargetList offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillSlots) == 0x40, "SkillCharacterComponent.m_SkillSlots offset mismatch");
static_assert(offsetof(SkillCharacterComponent, OnSkillSetup) == 0x48, "SkillCharacterComponent.OnSkillSetup offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentAimAtTargetList) == 0x50, "SkillCharacterComponent.CurrentAimAtTargetList offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_AutoUseUltraParams) == 0x58, "SkillCharacterComponent.m_AutoUseUltraParams offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentSkillTargetCharacterId) == 0x60, "SkillCharacterComponent.CurrentSkillTargetCharacterId offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SpecialUltraSkillConfig) == 0x68, "SkillCharacterComponent.m_SpecialUltraSkillConfig offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_LoadedCommonSkillPoolNames) == 0x70, "SkillCharacterComponent.m_LoadedCommonSkillPoolNames offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillTypeOverrideProperty) == 0x78, "SkillCharacterComponent.m_SkillTypeOverrideProperty offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillIgnoreNameDisableList) == 0x80, "SkillCharacterComponent.m_SkillIgnoreNameDisableList offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_AttachSkillInterceptionList) == 0x88, "SkillCharacterComponent.m_AttachSkillInterceptionList offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_ElationSkillDataList) == 0x90, "SkillCharacterComponent.m_ElationSkillDataList offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_TaskContext_k_u_BackingField) == 0x98, "SkillCharacterComponent.m_TaskContext_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillPointEntity_k_u_BackingField) == 0xA0, "SkillCharacterComponent.m_SkillPointEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_BattleSkillToastManager) == 0xA8, "SkillCharacterComponent.m_BattleSkillToastManager offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_CurrentSkillTargetList_k_u_BackingField) == 0xB0, "SkillCharacterComponent.m_CurrentSkillTargetList_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_CharacterDataRef) == 0xB8, "SkillCharacterComponent.m_CharacterDataRef offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillTypeDisableSlots) == 0xC0, "SkillCharacterComponent.m_SkillTypeDisableSlots offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_DisableBySkillNameCount) == 0xC8, "SkillCharacterComponent.m_DisableBySkillNameCount offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_PendingHitTargetTimeSlows) == 0xD0, "SkillCharacterComponent.m_PendingHitTargetTimeSlows offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_OverrideElationCharacterUIConfig) == 0xD8, "SkillCharacterComponent.m_OverrideElationCharacterUIConfig offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillTargetRedirectEntries) == 0xE0, "SkillCharacterComponent.m_SkillTargetRedirectEntries offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentAimAtMainTargetList) == 0xE8, "SkillCharacterComponent.CurrentAimAtMainTargetList offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_AutoUseUltraBindSkillList) == 0xF0, "SkillCharacterComponent.m_AutoUseUltraBindSkillList offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_CurLayout) == 0xF8, "SkillCharacterComponent.m_CurLayout offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_JsonConfigRef) == 0x100, "SkillCharacterComponent.m_JsonConfigRef offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_ElationConfigList_k_u_BackingField) == 0x108, "SkillCharacterComponent.m_ElationConfigList_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentSkillTargetDamageHP) == 0x110, "SkillCharacterComponent.CurrentSkillTargetDamageHP offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillActualAttacker_k_u_BackingField) == 0x118, "SkillCharacterComponent.m_SkillActualAttacker_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SkillTypeDisableCountArr) == 0x120, "SkillCharacterComponent.m_SkillTypeDisableCountArr offset mismatch");
static_assert(offsetof(SkillCharacterComponent, _recordAbilityInfo) == 0x128, "SkillCharacterComponent._recordAbilityInfo offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_RedirectTargetIDIncr) == 0x158, "SkillCharacterComponent.m_RedirectTargetIDIncr offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_TargetPerformTimeCounter) == 0x15C, "SkillCharacterComponent.m_TargetPerformTimeCounter offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_AutoStandbyOnCurSkillFinish) == 0x160, "SkillCharacterComponent.m_AutoStandbyOnCurSkillFinish offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentSkillKillAllOrBoss) == 0x161, "SkillCharacterComponent.CurrentSkillKillAllOrBoss offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_OpIndexInSkill) == 0x164, "SkillCharacterComponent.m_OpIndexInSkill offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_OverrideElationPointInSkillUse) == 0x168, "SkillCharacterComponent.m_OverrideElationPointInSkillUse offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CharmAction) == 0x170, "SkillCharacterComponent.CharmAction offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentSkillBreakStance) == 0x171, "SkillCharacterComponent.CurrentSkillBreakStance offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentSkillHasTriggerEffect) == 0x172, "SkillCharacterComponent.CurrentSkillHasTriggerEffect offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_RecordSkillExtraUseParam) == 0x174, "SkillCharacterComponent.m_RecordSkillExtraUseParam offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_CurrentSkillExtraUseParam) == 0x178, "SkillCharacterComponent.m_CurrentSkillExtraUseParam offset mismatch");
static_assert(offsetof(SkillCharacterComponent, _hasRecordSkill) == 0x17C, "SkillCharacterComponent._hasRecordSkill offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_IsNoSpCost_k_u_BackingField) == 0x17D, "SkillCharacterComponent.m_IsNoSpCost_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_IsIgnoreSlotFit_k_u_BackingField) == 0x17E, "SkillCharacterComponent.m_IsIgnoreSlotFit_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_IsNoBpCostByTask_k_u_BackingField) == 0x17F, "SkillCharacterComponent.m_IsNoBpCostByTask_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, _isPassive) == 0x180, "SkillCharacterComponent._isPassive offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_IsNoBpCostSpecialAvatar_k_u_BackingField) == 0x181, "SkillCharacterComponent.m_IsNoBpCostSpecialAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, _hasOpInSkill) == 0x182, "SkillCharacterComponent._hasOpInSkill offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_PassiveUsed_k_u_BackingField) == 0x183, "SkillCharacterComponent.m_PassiveUsed_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_SelfSkillPerformState) == 0x184, "SkillCharacterComponent.m_SelfSkillPerformState offset mismatch");
static_assert(offsetof(SkillCharacterComponent, SelfWaitActiveSkillIndex) == 0x188, "SkillCharacterComponent.SelfWaitActiveSkillIndex offset mismatch");
static_assert(offsetof(SkillCharacterComponent, CurrentSkillKilledCount) == 0x18C, "SkillCharacterComponent.CurrentSkillKilledCount offset mismatch");
static_assert(offsetof(SkillCharacterComponent, _actionSkillIndex) == 0x190, "SkillCharacterComponent._actionSkillIndex offset mismatch");
static_assert(offsetof(SkillCharacterComponent, m_CurrentSkillIndex) == 0x194, "SkillCharacterComponent.m_CurrentSkillIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
