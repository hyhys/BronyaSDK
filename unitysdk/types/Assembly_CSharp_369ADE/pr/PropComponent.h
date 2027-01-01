#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/et/ETriggerHintState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleDeactiveTag.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleUnloadTag.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RollShopGroupType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_PROPCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBF1F80)
#define RPG_GAMECORE_PROPCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFBFCC90)
#define RPG_GAMECORE_PROPCOMPONENT_SETPUZZLE_OFFSET UNITYSDK_OFFSET(0xFBE85F0)
#define RPG_GAMECORE_PROPCOMPONENT_CLEARPUZZLE_OFFSET UNITYSDK_OFFSET(0xFBE8660)
#define RPG_GAMECORE_PROPCOMPONENT_SHOULDPUZZLEINIT_OFFSET UNITYSDK_OFFSET(0xFBE86B0)
#define RPG_GAMECORE_PROPCOMPONENT_TRYTRIGGERPUZZLETUTORIALWHENINIT_OFFSET UNITYSDK_OFFSET(0xFBE8850)
#define RPG_GAMECORE_PROPCOMPONENT_CANCELPUZZLEASYNCLOADING_OFFSET UNITYSDK_OFFSET(0xFBE88E0)
#define RPG_GAMECORE_PROPCOMPONENT_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xFBE8AB0)
#define RPG_GAMECORE_PROPCOMPONENT_DESTROYPUZZLEOBJ_OFFSET UNITYSDK_OFFSET(0xFBE9680)
#define RPG_GAMECORE_PROPCOMPONENT_DESTROYPUZZLEBOARD_OFFSET UNITYSDK_OFFSET(0xFBE98A0)
#define RPG_GAMECORE_PROPCOMPONENT_ISPUZZLEASYNCLOADING_OFFSET UNITYSDK_OFFSET(0xFBE8980)
#define RPG_GAMECORE_PROPCOMPONENT_DESTORYPUZZLE_OFFSET UNITYSDK_OFFSET(0xFBE99B0)
#define RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLE_OFFSET UNITYSDK_OFFSET(0xFBE9C80)
#define RPG_GAMECORE_PROPCOMPONENT_GETPUZZLEINITCONFIG_OFFSET UNITYSDK_OFFSET(0xFBE9E80)
#define RPG_GAMECORE_PROPCOMPONENT_SETPUZZLEACTIVE_OFFSET UNITYSDK_OFFSET(0xFBE9EC0)
#define RPG_GAMECORE_PROPCOMPONENT_SETPENDINGMAZEPUZZLECHALLENGECONFIG_OFFSET UNITYSDK_OFFSET(0xFBEA0A0)
#define RPG_GAMECORE_PROPCOMPONENT_SETPENDINGMAZEPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xFBEA0F0)
#define RPG_GAMECORE_PROPCOMPONENT_CANCELPENDINGMAZEPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xFBEA140)
#define RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREALOADFADEOUTFINISH_OFFSET UNITYSDK_OFFSET(0xFBE9D40)
#define RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLEAREA_OFFSET UNITYSDK_OFFSET(0xFBEA190)
#define RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREALOADFADEINFINISH_OFFSET UNITYSDK_OFFSET(0xFBEA230)
#define RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEASSETLOAD_OFFSET UNITYSDK_OFFSET(0xFBEA280)
#define RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREAUNLOADFADEOUTFINISH_OFFSET UNITYSDK_OFFSET(0xFBE9BC0)
#define RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET UNITYSDK_OFFSET(0xFBEA400)
#define RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREAUNLOADFADEINFINISH_OFFSET UNITYSDK_OFFSET(0xFBEA490)
#define RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET_2 UNITYSDK_OFFSET(0xFBEA4E0)
#define RPG_GAMECORE_PROPCOMPONENT_ONGETPUZZLEASSET_OFFSET UNITYSDK_OFFSET(0xFBE9150)
#define RPG_GAMECORE_PROPCOMPONENT_INITSTATICPUZZLEBOARD_OFFSET UNITYSDK_OFFSET(0xFBE8EF0)
#define RPG_GAMECORE_PROPCOMPONENT_FINDSTATICPUZZLEBOARD_OFFSET UNITYSDK_OFFSET(0xFBEB1B0)
#define RPG_GAMECORE_PROPCOMPONENT_ATTACHPUZZLEOBJ_OFFSET UNITYSDK_OFFSET(0xFBEA710)
#define RPG_GAMECORE_PROPCOMPONENT_ATTACHSTATICPUZZLEOBJ_OFFSET UNITYSDK_OFFSET(0xFBEB260)
#define RPG_GAMECORE_PROPCOMPONENT_APPLYPUZZLEDEACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xFBEB410)
#define RPG_GAMECORE_PROPCOMPONENT_APPLYHIDEALLPROPPUZZLEACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xFBEB500)
#define RPG_GAMECORE_PROPCOMPONENT_APPLYPENDINGPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xFBEB0D0)
#define RPG_GAMECORE_PROPCOMPONENT_RELEASEPUZZLEASSET_OFFSET UNITYSDK_OFFSET(0xFBE8E90)
#define RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLEAREA_OFFSET_2 UNITYSDK_OFFSET(0xFBEB5F0)
#define RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET_3 UNITYSDK_OFFSET(0xFBEB8C0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ATTACHPUZZLEBOARD_OFFSET UNITYSDK_OFFSET(0xFBEB910)
#define RPG_GAMECORE_PROPCOMPONENT_SET_ATTACHPUZZLEBOARD_OFFSET UNITYSDK_OFFSET(0xFBEB920)
#define RPG_GAMECORE_PROPCOMPONENT_SETORIGINALORIENTATION_OFFSET UNITYSDK_OFFSET(0xFBEB930)
#define RPG_GAMECORE_PROPCOMPONENT_GETORIGINALYAWANGLE_OFFSET UNITYSDK_OFFSET(0xFBEB9C0)
#define RPG_GAMECORE_PROPCOMPONENT_ADDSTEERREQUEST_OFFSET UNITYSDK_OFFSET(0xFBEBA10)
#define RPG_GAMECORE_PROPCOMPONENT_STOPSTEERREQUEST_OFFSET UNITYSDK_OFFSET(0xFBEBE80)
#define RPG_GAMECORE_PROPCOMPONENT_UPDATESTEER_OFFSET UNITYSDK_OFFSET(0xFBEC090)
#define RPG_GAMECORE_PROPCOMPONENT_GETFINALTARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFBECB80)
#define RPG_GAMECORE_PROPCOMPONENT_ADDTIMEREWINDSTRIKECALLBACK_OFFSET UNITYSDK_OFFSET(0xFBECC20)
#define RPG_GAMECORE_PROPCOMPONENT_STOPTIMEREWINDSTRIKECALLBACK_OFFSET UNITYSDK_OFFSET(0xFBECCD0)
#define RPG_GAMECORE_PROPCOMPONENT_DISPOSETIMEREWINDSTRIKELISTENER_OFFSET UNITYSDK_OFFSET(0xFBECD30)
#define RPG_GAMECORE_PROPCOMPONENT_INITVIEWS_OFFSET UNITYSDK_OFFSET(0xFBECDC0)
#define RPG_GAMECORE_PROPCOMPONENT_UNINITVIEWS_OFFSET UNITYSDK_OFFSET(0xFBED120)
#define RPG_GAMECORE_PROPCOMPONENT_TICKVIEWS_OFFSET UNITYSDK_OFFSET(0xFBED4F0)
#define RPG_GAMECORE_PROPCOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFBED620)
#define RPG_GAMECORE_PROPCOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFBED950)
#define RPG_GAMECORE_PROPCOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFBEDA90)
#define RPG_GAMECORE_PROPCOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFBEEE00)
#define RPG_GAMECORE_PROPCOMPONENT_SETMONOWAVINGBLOCKCONTROLFLOORID_OFFSET UNITYSDK_OFFSET(0xFBEF7E0)
#define RPG_GAMECORE_PROPCOMPONENT_SETSDFTEXT_OFFSET UNITYSDK_OFFSET(0xFBEF890)
#define RPG_GAMECORE_PROPCOMPONENT_SETSDFTEXTSCALE_OFFSET UNITYSDK_OFFSET(0xFBEF9B0)
#define RPG_GAMECORE_PROPCOMPONENT_POSTSOUNDEVENT_OFFSET UNITYSDK_OFFSET(0xFBEFA90)
#define RPG_GAMECORE_PROPCOMPONENT_POSTSOUNDEVENT_OFFSET_2 UNITYSDK_OFFSET(0xFBEFE60)
#define RPG_GAMECORE_PROPCOMPONENT_REMOVESOUNDEVENT_OFFSET UNITYSDK_OFFSET(0xFBF01A0)
#define RPG_GAMECORE_PROPCOMPONENT_RECORDPLAYINGSOUND_OFFSET UNITYSDK_OFFSET(0xFBEFDC0)
#define RPG_GAMECORE_PROPCOMPONENT_ONSOUNDEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xFBF02D0)
#define RPG_GAMECORE_PROPCOMPONENT_TRYSTOPCACHESOUNDEVENT_OFFSET UNITYSDK_OFFSET(0xFBF0350)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPDECALPROP_OFFSET UNITYSDK_OFFSET(0xFBEE910)
#define RPG_GAMECORE_PROPCOMPONENT_RELEASEDECALPROP_OFFSET UNITYSDK_OFFSET(0xFBEF5B0)
#define RPG_GAMECORE_PROPCOMPONENT_BEGINFADEIN_OFFSET UNITYSDK_OFFSET(0xFBEEBB0)
#define RPG_GAMECORE_PROPCOMPONENT_INITINVISIBLE_OFFSET UNITYSDK_OFFSET(0xFBEED20)
#define RPG_GAMECORE_PROPCOMPONENT_TRYRESETEFFECTPLUGINCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xFBEE6F0)
#define RPG_GAMECORE_PROPCOMPONENT_TRYDISPOSEEFFECTPLUGINCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xFBEF610)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ROLLSHOPREWARDRESULT_OFFSET UNITYSDK_OFFSET(0xFBF0530)
#define RPG_GAMECORE_PROPCOMPONENT_SET_ROLLSHOPREWARDRESULT_OFFSET UNITYSDK_OFFSET(0xFBF0540)
#define RPG_GAMECORE_PROPCOMPONENT_STARTSLOTMACHINE_OFFSET UNITYSDK_OFFSET(0xFBF0550)
#define RPG_GAMECORE_PROPCOMPONENT_STOPSLOTMACHINE_OFFSET UNITYSDK_OFFSET(0xFBED3A0)
#define RPG_GAMECORE_PROPCOMPONENT_ONDOGACHAINROLLSHOPSCRSP_OFFSET UNITYSDK_OFFSET(0xFBF06C0)
#define RPG_GAMECORE_PROPCOMPONENT_DELAYDOGACHAINROLLSHOP_OFFSET UNITYSDK_OFFSET(0xFBF0980)
#define RPG_GAMECORE_PROPCOMPONENT_GETWHEELDURATION_OFFSET UNITYSDK_OFFSET(0xFBF10E0)
#define RPG_GAMECORE_PROPCOMPONENT_GETWHEELDATA_OFFSET UNITYSDK_OFFSET(0xFBF1280)
#define RPG_GAMECORE_PROPCOMPONENT_GETWHEELCURVEDATA_OFFSET UNITYSDK_OFFSET(0xFBF13F0)
#define RPG_GAMECORE_PROPCOMPONENT_SETSLOTMACHINE_OFFSET UNITYSDK_OFFSET(0xFBF1570)
#define RPG_GAMECORE_PROPCOMPONENT_RESETSLOTMACHINE_OFFSET UNITYSDK_OFFSET(0xFBF17B0)
#define RPG_GAMECORE_PROPCOMPONENT_TRYGETSLOTMACHINECONTROLLER_OFFSET UNITYSDK_OFFSET(0xFBF1940)
#define RPG_GAMECORE_PROPCOMPONENT_SETSCENETVMENUID_OFFSET UNITYSDK_OFFSET(0xFBF1A50)
#define RPG_GAMECORE_PROPCOMPONENT_CHECKLAYER_OFFSET UNITYSDK_OFFSET(0xFBF1AC0)
#define RPG_GAMECORE_PROPCOMPONENT_SWITCHMATERIALGROUP_OFFSET UNITYSDK_OFFSET(0xFBF1BB0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_PROPNAVMESHSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xFBF1C50)
#define RPG_GAMECORE_PROPCOMPONENT_SET_PROPNAVMESHSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xFBF1C60)
#define RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTARTROTATE_OFFSET UNITYSDK_OFFSET(0xFBF1C70)
#define RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTARTROTATETO_OFFSET UNITYSDK_OFFSET(0xFBF1D00)
#define RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTOPROTATE_OFFSET UNITYSDK_OFFSET(0xFBF1DC0)
#define RPG_GAMECORE_PROPCOMPONENT_SPAWNMONEY_OFFSET UNITYSDK_OFFSET(0xFBF1E30)
#define RPG_GAMECORE_PROPCOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFBF23A0)
#define RPG_GAMECORE_PROPCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBF24F0)
#define RPG_GAMECORE_PROPCOMPONENT_PREINITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBF3680)
#define RPG_GAMECORE_PROPCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBF36D0)
#define RPG_GAMECORE_PROPCOMPONENT_SETPROPDEF_OFFSET UNITYSDK_OFFSET(0xFBF3E30)
#define RPG_GAMECORE_PROPCOMPONENT_ONBEFOREDESTORY_OFFSET UNITYSDK_OFFSET(0xFBF3EB0)
#define RPG_GAMECORE_PROPCOMPONENT_INITIALIZEPROPSTATE_OFFSET UNITYSDK_OFFSET(0xFBF3F10)
#define RPG_GAMECORE_PROPCOMPONENT_REQUIREMOVEMENT_OFFSET UNITYSDK_OFFSET(0xFBF39C0)
#define RPG_GAMECORE_PROPCOMPONENT_GETMOVEMENT_OFFSET UNITYSDK_OFFSET(0xFBF3F70)
#define RPG_GAMECORE_PROPCOMPONENT_REQUIRESHADERCTRL_OFFSET UNITYSDK_OFFSET(0xFBF3CD0)
#define RPG_GAMECORE_PROPCOMPONENT_REQUIREDAYOFWEEK_OFFSET UNITYSDK_OFFSET(0xFBF3D80)
#define RPG_GAMECORE_PROPCOMPONENT_REQUIREFARMELEMENT_OFFSET UNITYSDK_OFFSET(0xFBF3FC0)
#define RPG_GAMECORE_PROPCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFBF4060)
#define RPG_GAMECORE_PROPCOMPONENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFBF4250)
#define RPG_GAMECORE_PROPCOMPONENT_RECOVERAFTERMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xFBF4340)
#define RPG_GAMECORE_PROPCOMPONENT_ENABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF4390)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPOPTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF4470)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPINTERACTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF4530)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPSERVERSYNCTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF4630)
#define RPG_GAMECORE_PROPCOMPONENT_DESTROYSERVERSYNCTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF2DC0)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPCUSTOMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF4B30)
#define RPG_GAMECORE_PROPCOMPONENT_DESTROYCUSTOMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF4C70)
#define RPG_GAMECORE_PROPCOMPONENT_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF4D20)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPHITBOXCOLLECTION_OFFSET UNITYSDK_OFFSET(0xFBF4DA0)
#define RPG_GAMECORE_PROPCOMPONENT_UNLOADHITBOXCOLLECTION_OFFSET UNITYSDK_OFFSET(0xFBF51F0)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPHITBOX_OFFSET UNITYSDK_OFFSET(0xFBF3B50)
#define RPG_GAMECORE_PROPCOMPONENT_UNLOADHITBOX_OFFSET UNITYSDK_OFFSET(0xFBF5570)
#define RPG_GAMECORE_PROPCOMPONENT_ONBEHIT_OFFSET UNITYSDK_OFFSET(0xFBF56F0)
#define RPG_GAMECORE_PROPCOMPONENT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xFBF61D0)
#define RPG_GAMECORE_PROPCOMPONENT_SETDESTROYAFTEREVENT_OFFSET UNITYSDK_OFFSET(0xFBF63F0)
#define RPG_GAMECORE_PROPCOMPONENT_GETDESTROYAFTEREVENT_OFFSET UNITYSDK_OFFSET(0xFBF6460)
#define RPG_GAMECORE_PROPCOMPONENT_ISDAMAGEABLEWITHTYPE_OFFSET UNITYSDK_OFFSET(0xFBE6A40)
#define RPG_GAMECORE_PROPCOMPONENT_ISDAMAGEABLEWITHENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xFBE6960)
#define RPG_GAMECORE_PROPCOMPONENT_TRYSETUPEVENTSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFBF64B0)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPEVENTSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFBF5420)
#define RPG_GAMECORE_PROPCOMPONENT_UNLOADEVENTSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFBF55D0)
#define RPG_GAMECORE_PROPCOMPONENT_PROPDESTRUCTION_OFFSET UNITYSDK_OFFSET(0xFBF5EB0)
#define RPG_GAMECORE_PROPCOMPONENT_BEGINDESTRUCTION_OFFSET UNITYSDK_OFFSET(0xFBF6540)
#define RPG_GAMECORE_PROPCOMPONENT_DESTRUCTSHOWBEGIN_OFFSET UNITYSDK_OFFSET(0xFBF6620)
#define RPG_GAMECORE_PROPCOMPONENT_RESETDESTRUCTION_OFFSET UNITYSDK_OFFSET(0xFBEF340)
#define RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEANCHORKEY_OFFSET UNITYSDK_OFFSET(0xFBF6CF0)
#define RPG_GAMECORE_PROPCOMPONENT_ISSTATEICONSNULL_OFFSET UNITYSDK_OFFSET(0xFBF6D60)
#define RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEMINIMAPICON_OFFSET UNITYSDK_OFFSET(0xFBF6DB0)
#define RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEMINIMAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xFBF6E10)
#define RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYMINIMAPICON_OFFSET UNITYSDK_OFFSET(0xFBF6E80)
#define RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYMINIMAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xFBF6EE0)
#define RPG_GAMECORE_PROPCOMPONENT_CANDAILYMINIMAPICONTINT_OFFSET UNITYSDK_OFFSET(0xFBF6F90)
#define RPG_GAMECORE_PROPCOMPONENT_CANSTATEMINIMAPICONTINT_OFFSET UNITYSDK_OFFSET(0xFBF7070)
#define RPG_GAMECORE_PROPCOMPONENT_GET_HIDEINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xFBF7140)
#define RPG_GAMECORE_PROPCOMPONENT_ISHIDEBYPERFORMANCETYPE_OFFSET UNITYSDK_OFFSET(0xFBF71D0)
#define RPG_GAMECORE_PROPCOMPONENT_TRYPOSTCACHESOUNDEVENT_OFFSET UNITYSDK_OFFSET(0xFBF7280)
#define RPG_GAMECORE_PROPCOMPONENT_SAFEDESTROY_OFFSET UNITYSDK_OFFSET(0xFBF7A20)
#define RPG_GAMECORE_PROPCOMPONENT_STARTPROPINTERACT_OFFSET UNITYSDK_OFFSET(0xFBF7A80)
#define RPG_GAMECORE_PROPCOMPONENT_ENDPROPINTERACT_OFFSET UNITYSDK_OFFSET(0xFBF7B60)
#define RPG_GAMECORE_PROPCOMPONENT_GET_EFFECTHIDE_OFFSET UNITYSDK_OFFSET(0xFBF7C40)
#define RPG_GAMECORE_PROPCOMPONENT_SET_EFFECTHIDE_OFFSET UNITYSDK_OFFSET(0xFBF7C50)
#define RPG_GAMECORE_PROPCOMPONENT_SETCASTEFFECTHIDESTATE_OFFSET UNITYSDK_OFFSET(0xFBF7C60)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF7E00)
#define RPG_GAMECORE_PROPCOMPONENT_DISTORYTRIGGER_OFFSET UNITYSDK_OFFSET(0xFBF7E60)
#define RPG_GAMECORE_PROPCOMPONENT_STARTADVANCEINTERACT_OFFSET UNITYSDK_OFFSET(0xFBF7EB0)
#define RPG_GAMECORE_PROPCOMPONENT_ONRECONNECTSTART_OFFSET UNITYSDK_OFFSET(0xFBF80B0)
#define RPG_GAMECORE_PROPCOMPONENT_ROLLBACKADVANCEINTERACT_OFFSET UNITYSDK_OFFSET(0xFBF3630)
#define RPG_GAMECORE_PROPCOMPONENT_SETENABLEBILLBOARD_OFFSET UNITYSDK_OFFSET(0xFBF8270)
#define RPG_GAMECORE_PROPCOMPONENT_FINISHADVANCEINTERACT_OFFSET UNITYSDK_OFFSET(0xFBF8130)
#define RPG_GAMECORE_PROPCOMPONENT_GETENTITYTAG_OFFSET UNITYSDK_OFFSET(0xFBF82E0)
#define RPG_GAMECORE_PROPCOMPONENT_INITDEFAULTCUSTOMEFFECTTRANSFORMPARAMSIFNEEDED_OFFSET UNITYSDK_OFFSET(0xFBF8510)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPCUSTOMEFFECTTRANSFORMPARAMS_OFFSET UNITYSDK_OFFSET(0xFBF8670)
#define RPG_GAMECORE_PROPCOMPONENT_ONDESTRUCTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xFBF8780)
#define RPG_GAMECORE_PROPCOMPONENT_UPDATESTATEICONS_OFFSET UNITYSDK_OFFSET(0xFBF8BA0)
#define RPG_GAMECORE_PROPCOMPONENT_ONDESTRUCTIONFINISHED_OFFSET UNITYSDK_OFFSET(0xFBF8D80)
#define RPG_GAMECORE_PROPCOMPONENT_DESTROYSELF_OFFSET UNITYSDK_OFFSET(0xFBF9040)
#define RPG_GAMECORE_PROPCOMPONENT_STARTSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFBF88F0)
#define RPG_GAMECORE_PROPCOMPONENT_TICKSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFBF9210)
#define RPG_GAMECORE_PROPCOMPONENT_FILLEVENTCONTEXT_OFFSET UNITYSDK_OFFSET(0xFBF9150)
#define RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEICON_OFFSET UNITYSDK_OFFSET(0xFBF93D0)
#define RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYICON_OFFSET UNITYSDK_OFFSET(0xFBF95B0)
#define RPG_GAMECORE_PROPCOMPONENT_ONENTERSTATE_OFFSET UNITYSDK_OFFSET(0xFBF9E20)
#define RPG_GAMECORE_PROPCOMPONENT_SYNCPROPSTATETOEFFECTANIMATORS_OFFSET UNITYSDK_OFFSET(0xFBFA230)
#define RPG_GAMECORE_PROPCOMPONENT_SHOWHINT_OFFSET UNITYSDK_OFFSET(0xFBFA390)
#define RPG_GAMECORE_PROPCOMPONENT_GETHINTEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xFBFA680)
#define RPG_GAMECORE_PROPCOMPONENT_GETHINTEFFECTATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xFBFA750)
#define RPG_GAMECORE_PROPCOMPONENT_SETUPSTATICFLAG_OFFSET UNITYSDK_OFFSET(0xFBFA830)
#define RPG_GAMECORE_PROPCOMPONENT_ONSYNCTRIGGERCHANGE_OFFSET UNITYSDK_OFFSET(0xFBFA930)
#define RPG_GAMECORE_PROPCOMPONENT_SETHINTSTATE_OFFSET UNITYSDK_OFFSET(0xFBFA160)
#define RPG_GAMECORE_PROPCOMPONENT_SETCANPLAYERLOCK_OFFSET UNITYSDK_OFFSET(0xFBFB020)
#define RPG_GAMECORE_PROPCOMPONENT_SETLIFETIME_OFFSET UNITYSDK_OFFSET(0xFBFB080)
#define RPG_GAMECORE_PROPCOMPONENT_TRYREVERTDEFAULTEFFECTTRANSFORMPARAMS_OFFSET UNITYSDK_OFFSET(0xFBFB140)
#define RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_OFFSET_OFFSET UNITYSDK_OFFSET(0xFBFB200)
#define RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_ROTATE_OFFSET UNITYSDK_OFFSET(0xFBFB2B0)
#define RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_OFFSET UNITYSDK_OFFSET(0xFBFB390)
#define RPG_GAMECORE_PROPCOMPONENT_GET_HP_OFFSET UNITYSDK_OFFSET(0xFBFB6C0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_HP_OFFSET UNITYSDK_OFFSET(0xFBFB6D0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xFBFB6E0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xFBFB6F0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xFBFB700)
#define RPG_GAMECORE_PROPCOMPONENT_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xFBFB710)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISINDESTRUCT_OFFSET UNITYSDK_OFFSET(0xFBFB720)
#define RPG_GAMECORE_PROPCOMPONENT_SET_ISINDESTRUCT_OFFSET UNITYSDK_OFFSET(0xFBFB730)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISDESTRUCTED_OFFSET UNITYSDK_OFFSET(0xFBFB740)
#define RPG_GAMECORE_PROPCOMPONENT_SET_ISDESTRUCTED_OFFSET UNITYSDK_OFFSET(0xFBFB750)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISPRESHOWDESTRUCT_OFFSET UNITYSDK_OFFSET(0xFBFB760)
#define RPG_GAMECORE_PROPCOMPONENT_GET_PROPSTATE_OFFSET UNITYSDK_OFFSET(0xFBFB770)
#define RPG_GAMECORE_PROPCOMPONENT_SET_PROPSTATE_OFFSET UNITYSDK_OFFSET(0xFBFB7D0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_PROPTEXTIDNAME_OFFSET UNITYSDK_OFFSET(0xFBFB830)
#define RPG_GAMECORE_PROPCOMPONENT_PLAYERLOCKABLESPECBYCONFIG_OFFSET UNITYSDK_OFFSET(0xFBFB9E0)
#define RPG_GAMECORE_PROPCOMPONENT_PLAYERLOCKABLEANIMLIMITS_OFFSET UNITYSDK_OFFSET(0xFBFBA40)
#define RPG_GAMECORE_PROPCOMPONENT_REFRESHPALYERLOCKABLE_OFFSET UNITYSDK_OFFSET(0xFBF8EA0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_REALTIMEPLAYERLOCKABLE_OFFSET UNITYSDK_OFFSET(0xFBFBC20)
#define RPG_GAMECORE_PROPCOMPONENT_GET_PLAYERLOCKABLE_OFFSET UNITYSDK_OFFSET(0xFBFBC80)
#define RPG_GAMECORE_PROPCOMPONENT_GET_CURSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xFBFBC90)
#define RPG_GAMECORE_PROPCOMPONENT_GET_STATICPROP_OFFSET UNITYSDK_OFFSET(0xFBFBCA0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_STATICPROP_OFFSET UNITYSDK_OFFSET(0xFBFBCB0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ROWREF_OFFSET UNITYSDK_OFFSET(0xFBFBCC0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_ROWREF_OFFSET UNITYSDK_OFFSET(0xFBFBCD0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xFBFBCE0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_JSONCONFIG_OFFSET UNITYSDK_OFFSET(0xFBFBCF0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_HITBOX_OFFSET UNITYSDK_OFFSET(0xFBFBD00)
#define RPG_GAMECORE_PROPCOMPONENT_SET_HITBOX_OFFSET UNITYSDK_OFFSET(0xFBFBD10)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISDAMAGEABLE_OFFSET UNITYSDK_OFFSET(0xFBFBBA0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_SERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFBFBD20)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISLIFERUNOUT_OFFSET UNITYSDK_OFFSET(0xFBFBD80)
#define RPG_GAMECORE_PROPCOMPONENT_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xFBFBDA0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_MAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xFBFBE20)
#define RPG_GAMECORE_PROPCOMPONENT_GET_OWNERABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBFBE30)
#define RPG_GAMECORE_PROPCOMPONENT_SET_OWNERABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBFBEC0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_PROPNAME_OFFSET UNITYSDK_OFFSET(0xFBFC040)
#define RPG_GAMECORE_PROPCOMPONENT_SET_PROPNAME_OFFSET UNITYSDK_OFFSET(0xFBFC050)
#define RPG_GAMECORE_PROPCOMPONENT_GET_EVENTCONTEXT_OFFSET UNITYSDK_OFFSET(0xFBFC060)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ONCREATECONFIG_OFFSET UNITYSDK_OFFSET(0xFBFC070)
#define RPG_GAMECORE_PROPCOMPONENT_SET_ONCREATECONFIG_OFFSET UNITYSDK_OFFSET(0xFBFC080)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISDESTRUCTRESOURCE_OFFSET UNITYSDK_OFFSET(0xFBFC090)
#define RPG_GAMECORE_PROPCOMPONENT_GET_PROPTYPE_OFFSET UNITYSDK_OFFSET(0xFBFC140)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISMOVEABLE_OFFSET UNITYSDK_OFFSET(0xFBFC1A0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_ISMOVEABLE_OFFSET UNITYSDK_OFFSET(0xFBFC1B0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTTITLE_OFFSET UNITYSDK_OFFSET(0xFBFC1C0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTICONTYPE_OFFSET UNITYSDK_OFFSET(0xFBFC240)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ENABLEBILLBOARD_OFFSET UNITYSDK_OFFSET(0xFBFC2A0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISCAPTURED_OFFSET UNITYSDK_OFFSET(0xFBFC2F0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_ISCAPTURED_OFFSET UNITYSDK_OFFSET(0xFBFC300)
#define RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBFC310)
#define RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xFBFC330)
#define RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xFBFC440)
#define RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTMODE_OFFSET UNITYSDK_OFFSET(0xFBFC4D0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_INTERACTMODE_OFFSET UNITYSDK_OFFSET(0xFBFC4E0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTIVEOVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0xFBFC4F0)
#define RPG_GAMECORE_PROPCOMPONENT_SET_INTERACTIVEOVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0xFBFC500)
#define RPG_GAMECORE_PROPCOMPONENT_GET_COCOONID_OFFSET UNITYSDK_OFFSET(0xFBFC510)
#define RPG_GAMECORE_PROPCOMPONENT_GET_ISDAYOFWEEKPROP_OFFSET UNITYSDK_OFFSET(0xFBF98D0)
#define RPG_GAMECORE_PROPCOMPONENT_GET_HINTSTATE_OFFSET UNITYSDK_OFFSET(0xFBFC650)
#define RPG_GAMECORE_PROPCOMPONENT_SET_HINTSTATE_OFFSET UNITYSDK_OFFSET(0xFBFAFA0)
#define RPG_GAMECORE_PROPCOMPONENT_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xFBFC660)
#define RPG_GAMECORE_PROPCOMPONENT_SHOWHINT_B_218_0_OFFSET UNITYSDK_OFFSET(0xFBFCD10)

namespace RPG::GameCore {
namespace offsets {
struct PropComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59727u;
    static constexpr ::std::size_t kSize = 0x2A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefaultCustomEffectTransformParams_Offset = 0x18u;
    static constexpr ::std::size_t kField_m_SlotResult = 0x20u;
    static constexpr ::std::size_t kField_m_MaterialSwitchBehavior = 0x28u;
    static constexpr ::std::size_t kField_m_TriggerComponent = 0x30u;
    static constexpr ::std::size_t kField_m_PuzzleConfig = 0x38u;
    static constexpr ::std::size_t kField_HitBoxCollection = 0x40u;
    static constexpr ::std::size_t kField_m_WaitPlayingOnceSoundEvent = 0x48u;
    static constexpr ::std::size_t kField_m_HitBox_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ResetEffectPlugins = 0x58u;
    static constexpr ::std::size_t kField_m_DelayGachaHandler = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentStateConfig = 0x68u;
    static constexpr ::std::size_t kField_RuntimeOverridePropButtonConfigs = 0x70u;
    static constexpr ::std::size_t kField_m_JsonConfig_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField__mapPropDef = 0x80u;
    static constexpr ::std::size_t kField__monoDesturct = 0x88u;
    static constexpr ::std::size_t kField_m_InteractiveOverrideData_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_EventSequenceList = 0x98u;
    static constexpr ::std::size_t kField_m_Movement = 0xA0u;
    static constexpr ::std::size_t kField_m_SDFTextView = 0xA8u;
    static constexpr ::std::size_t kField_m_PropName_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_HintEffect = 0xB8u;
    static constexpr ::std::size_t kField_m_PuzzleArea = 0xC0u;
    static constexpr ::std::size_t kField_m_EffectTransform = 0xC8u;
    static constexpr ::std::size_t kField_m_CurrentPlayingSoundEvent = 0xD0u;
    static constexpr ::std::size_t kField_m_FarmElement = 0xD8u;
    static constexpr ::std::size_t kField_m_TargetTransform = 0xE0u;
    static constexpr ::std::size_t kField_m_DecalTexture = 0xE8u;
    static constexpr ::std::size_t kField_TimeRewindStrikeListener = 0xF0u;
    static constexpr ::std::size_t kField_m_SceneTVView = 0xF8u;
    static constexpr ::std::size_t kField_m_ArtModelViews = 0x100u;
    static constexpr ::std::size_t kField_m_ServerSyncTriggerDestroy = 0x108u;
    static constexpr ::std::size_t kField__muteColliderCache = 0x110u;
    static constexpr ::std::size_t kField_m_RowRef_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_m_PuzzleAsset = 0x120u;
    static constexpr ::std::size_t kField_m_Request = 0x128u;
    static constexpr ::std::size_t kField_m_CurrentPlayingIDs = 0x130u;
    static constexpr ::std::size_t kField_m_PropNavMeshStateConfig_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_SceneTV = 0x140u;
    static constexpr ::std::size_t kField_m_CustomEffectTransformParams = 0x148u;
    static constexpr ::std::size_t kField_m_EventContext_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_WaterWheel = 0x158u;
    static constexpr ::std::size_t kField_m_RootModel = 0x160u;
    static constexpr ::std::size_t kField_m_TaskContext = 0x168u;
    static constexpr ::std::size_t kField_m_DefaultCustomEffectTransformParams_Rotate = 0x170u;
    static constexpr ::std::size_t kField_m_OnDestructionFinishCallback = 0x178u;
    static constexpr ::std::size_t kField_m_DefaultTriggerPath = 0x180u;
    static constexpr ::std::size_t kField_m_PuzzleAssetAsyncLoadHandle = 0x188u;
    static constexpr ::std::size_t kField_m_WavingBlockControlView = 0x190u;
    static constexpr ::std::size_t kField_m_ServerSyncTriggerName = 0x198u;
    static constexpr ::std::size_t kField_m_PuzzleContext = 0x1A0u;
    static constexpr ::std::size_t kField_m_OwnerTransform = 0x1A8u;
    static constexpr ::std::size_t kField_m_RewardCallback = 0x1B0u;
    static constexpr ::std::size_t kField_m_RootModelViews = 0x1B8u;
    static constexpr ::std::size_t kField_ExternalButtonIcon = 0x1C0u;
    static constexpr ::std::size_t kField_m_PuzzleAssetPath = 0x1C8u;
    static constexpr ::std::size_t kField_m_AttachPuzzleBoard_k_u_BackingField = 0x1D0u;
    static constexpr ::std::size_t kField_m_ShaderCtrl = 0x1D8u;
    static constexpr ::std::size_t kField_m_DayOfWeek = 0x1E0u;
    static constexpr ::std::size_t kField_m_OnCreateConfig_k_u_BackingField = 0x1E8u;
    static constexpr ::std::size_t kField_m_StateIcons = 0x1F0u;
    static constexpr ::std::size_t kField_m_AdvMoneyManager = 0x1F8u;
    static constexpr ::std::size_t kField_m_CurrentSourndEvent = 0x200u;
    static constexpr ::std::size_t kField_ExternalButtonText = 0x208u;
    static constexpr ::std::size_t kField_m_HintEffectLoading = 0x218u;
    static constexpr ::std::size_t kField_m_TriggerEnabled = 0x219u;
    static constexpr ::std::size_t kField_m_PropPendingStartPuzzle = 0x21Au;
    static constexpr ::std::size_t kField_m_PuzzleAutoFinishChallenge = 0x21Bu;
    static constexpr ::std::size_t kField_m_HitDirection = 0x21Cu;
    static constexpr ::std::size_t kField_m_DestroyAfterEventMask = 0x228u;
    static constexpr ::std::size_t kField_m_LifeTime_k_u_BackingField = 0x22Cu;
    static constexpr ::std::size_t kField_m_EntityTag = 0x230u;
    static constexpr ::std::size_t kField_m_Duration = 0x234u;
    static constexpr ::std::size_t kField_OverrideLockRaycastOffset = 0x238u;
    static constexpr ::std::size_t kField_m_AngleSign = 0x240u;
    static constexpr ::std::size_t kField_PuzzleDeactiveTag = 0x244u;
    static constexpr ::std::size_t kField_m_StaticProp_k_u_BackingField = 0x245u;
    static constexpr ::std::size_t kField_m_HintStateValue = 0x246u;
    static constexpr ::std::size_t kField__usePreShow = 0x247u;
    static constexpr ::std::size_t kField_m_CanPlayerLock = 0x248u;
    static constexpr ::std::size_t kField_m_IsTigerMachine = 0x249u;
    static constexpr ::std::size_t kField_OriginalYawAngle = 0x24Cu;
    static constexpr ::std::size_t kField_m_EffectHide_k_u_BackingField = 0x254u;
    static constexpr ::std::size_t kField_m_IsInDestruct_k_u_BackingField = 0x255u;
    static constexpr ::std::size_t kField_IsCreateByActiveSkill = 0x256u;
    static constexpr ::std::size_t kField_IsDestructInvincible = 0x257u;
    static constexpr ::std::size_t kField_m_PropSwitchMatID = 0x258u;
    static constexpr ::std::size_t kField_m_PuzzleAssetAsyncLoadId = 0x260u;
    static constexpr ::std::size_t kField_m_PrevPropState = 0x264u;
    static constexpr ::std::size_t kField_m_IsStaticPuzzleBoard = 0x268u;
    static constexpr ::std::size_t kField_PuzzleUnloadTag = 0x269u;
    static constexpr ::std::size_t kField_m_PuzzleDestorying = 0x26Au;
    static constexpr ::std::size_t kField_m_IsDestructed_k_u_BackingField = 0x26Bu;
    static constexpr ::std::size_t kField_m_IsAdvanceState = 0x26Cu;
    static constexpr ::std::size_t kField_m_IsCaptured_k_u_BackingField = 0x26Du;
    static constexpr ::std::size_t kField_m_PlayerLockableBase = 0x26Eu;
    static constexpr ::std::size_t kField_m_IsMoveable_k_u_BackingField = 0x26Fu;
    static constexpr ::std::size_t kField_m_AngleAbs = 0x270u;
    static constexpr ::std::size_t kField_m_RollShopId = 0x274u;
    static constexpr ::std::size_t kField_m_InteractMode_k_u_BackingField = 0x278u;
    static constexpr ::std::size_t kField_m_HP_k_u_BackingField = 0x280u;
    static constexpr ::std::size_t kField_m_SteerAngle = 0x288u;
    static constexpr ::std::size_t kField_m_RollShopRewardResult_k_u_BackingField = 0x28Cu;
    static constexpr ::std::size_t kField_m_DelayPlayGachaAnimTime = 0x290u;
    static constexpr ::std::size_t kField_m_AdvancePropState = 0x294u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x298u;
    static constexpr ::std::size_t kField_m_EnableBillboardReasonBool = 0x2A0u;
    static constexpr ::std::uint32_t kStatic_TRIGGER_PATH = 0x6D080u;
    static constexpr ::std::uint32_t kStatic_MazeSkillPropTriggerName = 0x6D088u;
    static constexpr ::std::uint32_t kStatic_m_SoundEventList = 0x6D090u;
    static constexpr ::std::uint32_t kStatic_MainTexPropertyID = 0x15670u;
    static constexpr ::std::uint32_t kStatic_ANGLE_TOLERANCE = 0x15674u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBF1F80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFBFCC90u;
    static constexpr ::std::uintptr_t kRva_SetPuzzle = 0xFBE85F0u;
    static constexpr ::std::uintptr_t kRva_ClearPuzzle = 0xFBE8660u;
    static constexpr ::std::uintptr_t kRva_ShouldPuzzleInit = 0xFBE86B0u;
    static constexpr ::std::uintptr_t kRva_TryTriggerPuzzleTutorialWhenInit = 0xFBE8850u;
    static constexpr ::std::uintptr_t kRva_CancelPuzzleAsyncLoading = 0xFBE88E0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xFBE8AB0u;
    static constexpr ::std::uintptr_t kRva_DestroyPuzzleObj = 0xFBE9680u;
    static constexpr ::std::uintptr_t kRva_m_DestroyPuzzleBoard = 0xFBE98A0u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleAsyncLoading = 0xFBE8980u;
    static constexpr ::std::uintptr_t kRva_DestoryPuzzle = 0xFBE99B0u;
    static constexpr ::std::uintptr_t kRva_LoadPuzzle = 0xFBE9C80u;
    static constexpr ::std::uintptr_t kRva_GetPuzzleInitConfig = 0xFBE9E80u;
    static constexpr ::std::uintptr_t kRva_SetPuzzleActive = 0xFBE9EC0u;
    static constexpr ::std::uintptr_t kRva_SetPendingMazePuzzleChallengeConfig = 0xFBEA0A0u;
    static constexpr ::std::uintptr_t kRva_SetPendingMazePuzzleStart = 0xFBEA0F0u;
    static constexpr ::std::uintptr_t kRva_CancelPendingMazePuzzleStart = 0xFBEA140u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleAreaLoadFadeOutFinish = 0xFBE9D40u;
    static constexpr ::std::uintptr_t kRva_LoadPuzzleArea = 0xFBEA190u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleAreaLoadFadeInFinish = 0xFBEA230u;
    static constexpr int kSlot_m_OnPuzzleAreaLoadFadeInFinish = 18;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleAssetLoad = 0xFBEA280u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleAreaUnloadFadeOutFinish = 0xFBE9BC0u;
    static constexpr ::std::uintptr_t kRva_UnloadPuzzleArea = 0xFBEA400u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleAreaUnloadFadeInFinish = 0xFBEA490u;
    static constexpr int kSlot_m_OnPuzzleAreaUnloadFadeInFinish = 19;
    static constexpr ::std::uintptr_t kRva_m_UnloadPuzzleArea = 0xFBEA4E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPuzzleAsset = 0xFBE9150u;
    static constexpr ::std::uintptr_t kRva_m_InitStaticPuzzleBoard = 0xFBE8EF0u;
    static constexpr ::std::uintptr_t kRva_m_FindStaticPuzzleBoard = 0xFBEB1B0u;
    static constexpr ::std::uintptr_t kRva_m_AttachPuzzleObj = 0xFBEA710u;
    static constexpr ::std::uintptr_t kRva_m_AttachStaticPuzzleObj = 0xFBEB260u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPuzzleDeactiveState = 0xFBEB410u;
    static constexpr ::std::uintptr_t kRva_m_ApplyHideAllPropPuzzleActiveState = 0xFBEB500u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPendingPuzzleStart = 0xFBEB0D0u;
    static constexpr ::std::uintptr_t kRva_m_ReleasePuzzleAsset = 0xFBE8E90u;
    static constexpr ::std::uintptr_t kRva_LoadPuzzleArea_2 = 0xFBEB5F0u;
    static constexpr ::std::uintptr_t kRva_UnloadPuzzleArea_2 = 0xFBEB8C0u;
    static constexpr ::std::uintptr_t kRva_get_AttachPuzzleBoard = 0xFBEB910u;
    static constexpr ::std::uintptr_t kRva_set_AttachPuzzleBoard = 0xFBEB920u;
    static constexpr ::std::uintptr_t kRva_SetOriginalOrientation = 0xFBEB930u;
    static constexpr ::std::uintptr_t kRva_GetOriginalYawAngle = 0xFBEB9C0u;
    static constexpr ::std::uintptr_t kRva_AddSteerRequest = 0xFBEBA10u;
    static constexpr ::std::uintptr_t kRva_StopSteerRequest = 0xFBEBE80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSteer = 0xFBEC090u;
    static constexpr ::std::uintptr_t kRva_m_GetFinalTargetTransform = 0xFBECB80u;
    static constexpr ::std::uintptr_t kRva_AddTimeRewindStrikeCallback = 0xFBECC20u;
    static constexpr ::std::uintptr_t kRva_StopTimeRewindStrikeCallback = 0xFBECCD0u;
    static constexpr ::std::uintptr_t kRva_DisposeTimeRewindStrikeListener = 0xFBECD30u;
    static constexpr ::std::uintptr_t kRva_m_InitViews = 0xFBECDC0u;
    static constexpr ::std::uintptr_t kRva_m_UninitViews = 0xFBED120u;
    static constexpr ::std::uintptr_t kRva_m_TickViews = 0xFBED4F0u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xFBED620u;
    static constexpr int kSlot_OnModelRootLoaded = 13;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xFBED950u;
    static constexpr int kSlot_OnModelRootUnloaded = 14;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFBEDA90u;
    static constexpr int kSlot_OnModelArtLoaded = 15;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFBEEE00u;
    static constexpr int kSlot_OnModelArtUnloaded = 16;
    static constexpr ::std::uintptr_t kRva_SetMonoWavingBlockControlFloorID = 0xFBEF7E0u;
    static constexpr ::std::uintptr_t kRva_SetSDFText = 0xFBEF890u;
    static constexpr ::std::uintptr_t kRva_SetSDFTextScale = 0xFBEF9B0u;
    static constexpr ::std::uintptr_t kRva_PostSoundEvent = 0xFBEFA90u;
    static constexpr ::std::uintptr_t kRva_m_PostSoundEvent = 0xFBEFE60u;
    static constexpr ::std::uintptr_t kRva_RemoveSoundEvent = 0xFBF01A0u;
    static constexpr ::std::uintptr_t kRva_m_RecordPlayingSound = 0xFBEFDC0u;
    static constexpr ::std::uintptr_t kRva_m_OnSoundEventCallback = 0xFBF02D0u;
    static constexpr ::std::uintptr_t kRva_TryStopCacheSoundEvent = 0xFBF0350u;
    static constexpr ::std::uintptr_t kRva_SetupDecalProp = 0xFBEE910u;
    static constexpr ::std::uintptr_t kRva_ReleaseDecalProp = 0xFBEF5B0u;
    static constexpr ::std::uintptr_t kRva_BeginFadein = 0xFBEEBB0u;
    static constexpr ::std::uintptr_t kRva_InitInVisible = 0xFBEED20u;
    static constexpr ::std::uintptr_t kRva_m_TryResetEffectPluginComponents = 0xFBEE6F0u;
    static constexpr ::std::uintptr_t kRva_m_TryDisposeEffectPluginComponents = 0xFBEF610u;
    static constexpr ::std::uintptr_t kRva_get_RollShopRewardResult = 0xFBF0530u;
    static constexpr ::std::uintptr_t kRva_set_RollShopRewardResult = 0xFBF0540u;
    static constexpr ::std::uintptr_t kRva_StartSlotMachine = 0xFBF0550u;
    static constexpr ::std::uintptr_t kRva_StopSlotMachine = 0xFBED3A0u;
    static constexpr ::std::uintptr_t kRva_m_OnDoGachaInRollShopScRsp = 0xFBF06C0u;
    static constexpr ::std::uintptr_t kRva_m_DelayDoGachaInRollShop = 0xFBF0980u;
    static constexpr ::std::uintptr_t kRva_GetWheelDuration = 0xFBF10E0u;
    static constexpr ::std::uintptr_t kRva_GetWheelData = 0xFBF1280u;
    static constexpr ::std::uintptr_t kRva_GetWheelCurveData = 0xFBF13F0u;
    static constexpr ::std::uintptr_t kRva_SetSlotMachine = 0xFBF1570u;
    static constexpr ::std::uintptr_t kRva_ResetSlotMachine = 0xFBF17B0u;
    static constexpr ::std::uintptr_t kRva_TryGetSlotMachineController = 0xFBF1940u;
    static constexpr ::std::uintptr_t kRva_SetSceneTVMenuID = 0xFBF1A50u;
    static constexpr ::std::uintptr_t kRva_m_CheckLayer = 0xFBF1AC0u;
    static constexpr ::std::uintptr_t kRva_SwitchMaterialGroup = 0xFBF1BB0u;
    static constexpr ::std::uintptr_t kRva_get_PropNavMeshStateConfig = 0xFBF1C50u;
    static constexpr ::std::uintptr_t kRva_set_PropNavMeshStateConfig = 0xFBF1C60u;
    static constexpr ::std::uintptr_t kRva_WaterWheelStartRotate = 0xFBF1C70u;
    static constexpr ::std::uintptr_t kRva_WaterWheelStartRotateTo = 0xFBF1D00u;
    static constexpr ::std::uintptr_t kRva_WaterWheelStopRotate = 0xFBF1DC0u;
    static constexpr ::std::uintptr_t kRva_SpawnMoney = 0xFBF1E30u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFBF23A0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBF24F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PreInitComponent = 0xFBF3680u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFBF36D0u;
    static constexpr ::std::uintptr_t kRva_SetPropDef = 0xFBF3E30u;
    static constexpr ::std::uintptr_t kRva_OnBeforeDestory = 0xFBF3EB0u;
    static constexpr ::std::uintptr_t kRva_InitializePropState = 0xFBF3F10u;
    static constexpr ::std::uintptr_t kRva_RequireMovement = 0xFBF39C0u;
    static constexpr ::std::uintptr_t kRva_GetMovement = 0xFBF3F70u;
    static constexpr ::std::uintptr_t kRva_RequireShaderCtrl = 0xFBF3CD0u;
    static constexpr ::std::uintptr_t kRva_RequireDayOfWeek = 0xFBF3D80u;
    static constexpr ::std::uintptr_t kRva_RequireFarmElement = 0xFBF3FC0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFBF4060u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFBF4250u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_RecoverAfterMissionFinish = 0xFBF4340u;
    static constexpr ::std::uintptr_t kRva_EnableTrigger = 0xFBF4390u;
    static constexpr ::std::uintptr_t kRva_SetupOptionTrigger = 0xFBF4470u;
    static constexpr ::std::uintptr_t kRva_SetupInteractionTrigger = 0xFBF4530u;
    static constexpr ::std::uintptr_t kRva_SetupServerSyncTrigger = 0xFBF4630u;
    static constexpr ::std::uintptr_t kRva_DestroyServerSyncTrigger = 0xFBF2DC0u;
    static constexpr ::std::uintptr_t kRva_SetupCustomTrigger = 0xFBF4B30u;
    static constexpr ::std::uintptr_t kRva_DestroyCustomTrigger = 0xFBF4C70u;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0xFBF4D20u;
    static constexpr ::std::uintptr_t kRva_SetupHitBoxCollection = 0xFBF4DA0u;
    static constexpr ::std::uintptr_t kRva_UnloadHitBoxCollection = 0xFBF51F0u;
    static constexpr ::std::uintptr_t kRva_SetupHitBox = 0xFBF3B50u;
    static constexpr ::std::uintptr_t kRva_UnloadHitBox = 0xFBF5570u;
    static constexpr ::std::uintptr_t kRva_OnBeHit = 0xFBF56F0u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xFBF61D0u;
    static constexpr ::std::uintptr_t kRva_SetDestroyAfterEvent = 0xFBF63F0u;
    static constexpr ::std::uintptr_t kRva_GetDestroyAfterEvent = 0xFBF6460u;
    static constexpr ::std::uintptr_t kRva_IsDamageableWithType = 0xFBE6A40u;
    static constexpr ::std::uintptr_t kRva_IsDamageableWithEntityType = 0xFBE6960u;
    static constexpr ::std::uintptr_t kRva_TrySetupEventSequence = 0xFBF64B0u;
    static constexpr ::std::uintptr_t kRva_SetupEventSequence = 0xFBF5420u;
    static constexpr ::std::uintptr_t kRva_UnloadEventSequence = 0xFBF55D0u;
    static constexpr ::std::uintptr_t kRva_PropDestruction = 0xFBF5EB0u;
    static constexpr ::std::uintptr_t kRva_BeginDestruction = 0xFBF6540u;
    static constexpr ::std::uintptr_t kRva_DestructShowBegin = 0xFBF6620u;
    static constexpr ::std::uintptr_t kRva_ResetDestruction = 0xFBEF340u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStateAnchorKey = 0xFBF6CF0u;
    static constexpr ::std::uintptr_t kRva_IsStateIconsNull = 0xFBF6D60u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStateMiniMapIcon = 0xFBF6DB0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStateMiniMapIconColor = 0xFBF6E10u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDailyMiniMapIcon = 0xFBF6E80u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDailyMiniMapIconColor = 0xFBF6EE0u;
    static constexpr ::std::uintptr_t kRva_CanDailyMiniMapIconTint = 0xFBF6F90u;
    static constexpr ::std::uintptr_t kRva_CanStateMiniMapIconTint = 0xFBF7070u;
    static constexpr ::std::uintptr_t kRva_get_HideInPerformance = 0xFBF7140u;
    static constexpr ::std::uintptr_t kRva_IsHideByPerformanceType = 0xFBF71D0u;
    static constexpr ::std::uintptr_t kRva_TryPostCacheSoundEvent = 0xFBF7280u;
    static constexpr ::std::uintptr_t kRva_SafeDestroy = 0xFBF7A20u;
    static constexpr ::std::uintptr_t kRva_StartPropInteract = 0xFBF7A80u;
    static constexpr ::std::uintptr_t kRva_EndPropInteract = 0xFBF7B60u;
    static constexpr ::std::uintptr_t kRva_get_EffectHide = 0xFBF7C40u;
    static constexpr ::std::uintptr_t kRva_set_EffectHide = 0xFBF7C50u;
    static constexpr ::std::uintptr_t kRva_SetCastEffectHideState = 0xFBF7C60u;
    static constexpr ::std::uintptr_t kRva_SetupTrigger = 0xFBF7E00u;
    static constexpr ::std::uintptr_t kRva_DistoryTrigger = 0xFBF7E60u;
    static constexpr ::std::uintptr_t kRva_StartAdvanceInteract = 0xFBF7EB0u;
    static constexpr ::std::uintptr_t kRva_OnReconnectStart = 0xFBF80B0u;
    static constexpr ::std::uintptr_t kRva_RollBackAdvanceInteract = 0xFBF3630u;
    static constexpr ::std::uintptr_t kRva_SetEnableBillboard = 0xFBF8270u;
    static constexpr ::std::uintptr_t kRva_FinishAdvanceInteract = 0xFBF8130u;
    static constexpr ::std::uintptr_t kRva_GetEntityTag = 0xFBF82E0u;
    static constexpr ::std::uintptr_t kRva_m_InitDefaultCustomEffectTransformParamsIfNeeded = 0xFBF8510u;
    static constexpr ::std::uintptr_t kRva_SetupCustomEffectTransformParams = 0xFBF8670u;
    static constexpr ::std::uintptr_t kRva_OnDestructionCallBack = 0xFBF8780u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStateIcons = 0xFBF8BA0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestructionFinished = 0xFBF8D80u;
    static constexpr ::std::uintptr_t kRva_m_DestroySelf = 0xFBF9040u;
    static constexpr ::std::uintptr_t kRva_m_StartSequence = 0xFBF88F0u;
    static constexpr ::std::uintptr_t kRva_m_TickSequence = 0xFBF9210u;
    static constexpr ::std::uintptr_t kRva_m_FillEventContext = 0xFBF9150u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStateIcon = 0xFBF93D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDailyIcon = 0xFBF95B0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterState = 0xFBF9E20u;
    static constexpr ::std::uintptr_t kRva_m_SyncPropStateToEffectAnimators = 0xFBFA230u;
    static constexpr ::std::uintptr_t kRva_ShowHint = 0xFBFA390u;
    static constexpr ::std::uintptr_t kRva_m_GetHintEffectPath = 0xFBFA680u;
    static constexpr ::std::uintptr_t kRva_m_GetHintEffectAttachPoint = 0xFBFA750u;
    static constexpr ::std::uintptr_t kRva_m_SetupStaticFlag = 0xFBFA830u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncTriggerChange = 0xFBFA930u;
    static constexpr ::std::uintptr_t kRva_SetHintState = 0xFBFA160u;
    static constexpr ::std::uintptr_t kRva_SetCanPlayerLock = 0xFBFB020u;
    static constexpr ::std::uintptr_t kRva_SetLifeTime = 0xFBFB080u;
    static constexpr ::std::uintptr_t kRva_m_TryRevertDefaultEffectTransformParams = 0xFBFB140u;
    static constexpr ::std::uintptr_t kRva_ApplyCustomEffectTransformParams_Offset = 0xFBFB200u;
    static constexpr ::std::uintptr_t kRva_ApplyCustomEffectTransformParams_Rotate = 0xFBFB2B0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyCustomEffectTransformParams = 0xFBFB390u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xFBFB6C0u;
    static constexpr ::std::uintptr_t kRva_set_HP = 0xFBFB6D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xFBFB6E0u;
    static constexpr ::std::uintptr_t kRva_set_MaxHP = 0xFBFB6F0u;
    static constexpr ::std::uintptr_t kRva_get_LifeTime = 0xFBFB700u;
    static constexpr ::std::uintptr_t kRva_set_LifeTime = 0xFBFB710u;
    static constexpr ::std::uintptr_t kRva_get_IsInDestruct = 0xFBFB720u;
    static constexpr ::std::uintptr_t kRva_set_IsInDestruct = 0xFBFB730u;
    static constexpr ::std::uintptr_t kRva_get_IsDestructed = 0xFBFB740u;
    static constexpr ::std::uintptr_t kRva_set_IsDestructed = 0xFBFB750u;
    static constexpr ::std::uintptr_t kRva_get_IsPreShowDestruct = 0xFBFB760u;
    static constexpr ::std::uintptr_t kRva_get_PropState = 0xFBFB770u;
    static constexpr ::std::uintptr_t kRva_set_PropState = 0xFBFB7D0u;
    static constexpr ::std::uintptr_t kRva_get_PropTextIDName = 0xFBFB830u;
    static constexpr ::std::uintptr_t kRva_PlayerLockableSpecByConfig = 0xFBFB9E0u;
    static constexpr ::std::uintptr_t kRva_PlayerLockableAnimLimits = 0xFBFBA40u;
    static constexpr ::std::uintptr_t kRva_RefreshPalyerLockable = 0xFBF8EA0u;
    static constexpr ::std::uintptr_t kRva_get_RealtimePlayerLockable = 0xFBFBC20u;
    static constexpr ::std::uintptr_t kRva_get_PlayerLockable = 0xFBFBC80u;
    static constexpr ::std::uintptr_t kRva_get_CurStateConfig = 0xFBFBC90u;
    static constexpr ::std::uintptr_t kRva_get_StaticProp = 0xFBFBCA0u;
    static constexpr ::std::uintptr_t kRva_set_StaticProp = 0xFBFBCB0u;
    static constexpr ::std::uintptr_t kRva_get_RowRef = 0xFBFBCC0u;
    static constexpr ::std::uintptr_t kRva_set_RowRef = 0xFBFBCD0u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfig = 0xFBFBCE0u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfig = 0xFBFBCF0u;
    static constexpr ::std::uintptr_t kRva_get_HitBox = 0xFBFBD00u;
    static constexpr ::std::uintptr_t kRva_set_HitBox = 0xFBFBD10u;
    static constexpr ::std::uintptr_t kRva_get_IsDamageable = 0xFBFBBA0u;
    static constexpr ::std::uintptr_t kRva_get_ServerEntityID = 0xFBFBD20u;
    static constexpr ::std::uintptr_t kRva_get_IsLifeRunOut = 0xFBFBD80u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xFBFBDA0u;
    static constexpr ::std::uintptr_t kRva_get_MapPropDef = 0xFBFBE20u;
    static constexpr ::std::uintptr_t kRva_get_OwnerAbilityInstance = 0xFBFBE30u;
    static constexpr ::std::uintptr_t kRva_set_OwnerAbilityInstance = 0xFBFBEC0u;
    static constexpr ::std::uintptr_t kRva_get_PropName = 0xFBFC040u;
    static constexpr ::std::uintptr_t kRva_set_PropName = 0xFBFC050u;
    static constexpr ::std::uintptr_t kRva_get_EventContext = 0xFBFC060u;
    static constexpr ::std::uintptr_t kRva_get_OnCreateConfig = 0xFBFC070u;
    static constexpr ::std::uintptr_t kRva_set_OnCreateConfig = 0xFBFC080u;
    static constexpr ::std::uintptr_t kRva_get_IsDestructResource = 0xFBFC090u;
    static constexpr ::std::uintptr_t kRva_get_PropType = 0xFBFC140u;
    static constexpr ::std::uintptr_t kRva_get_IsMoveable = 0xFBFC1A0u;
    static constexpr ::std::uintptr_t kRva_set_IsMoveable = 0xFBFC1B0u;
    static constexpr ::std::uintptr_t kRva_get_InteractTitle = 0xFBFC1C0u;
    static constexpr ::std::uintptr_t kRva_get_InteractIconType = 0xFBFC240u;
    static constexpr ::std::uintptr_t kRva_get_EnableBillboard = 0xFBFC2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsCaptured = 0xFBFC2F0u;
    static constexpr ::std::uintptr_t kRva_set_IsCaptured = 0xFBFC300u;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IPropInteractionInfo_get_RuntimeID = 0xFBFC310u;
    static constexpr int kSlot_RPG_GameCore_IPropInteractionInfo_get_RuntimeID = 10;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IPropInteractionInfo_get_TextID = 0xFBFC330u;
    static constexpr int kSlot_RPG_GameCore_IPropInteractionInfo_get_TextID = 11;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IPropInteractionInfo_get_IconPath = 0xFBFC440u;
    static constexpr int kSlot_RPG_GameCore_IPropInteractionInfo_get_IconPath = 12;
    static constexpr ::std::uintptr_t kRva_get_InteractMode = 0xFBFC4D0u;
    static constexpr ::std::uintptr_t kRva_set_InteractMode = 0xFBFC4E0u;
    static constexpr ::std::uintptr_t kRva_get_InteractiveOverrideData = 0xFBFC4F0u;
    static constexpr ::std::uintptr_t kRva_set_InteractiveOverrideData = 0xFBFC500u;
    static constexpr ::std::uintptr_t kRva_get_CocoonID = 0xFBFC510u;
    static constexpr ::std::uintptr_t kRva_get_IsDayOfWeekProp = 0xFBF98D0u;
    static constexpr ::std::uintptr_t kRva_get_u_HintState = 0xFBFC650u;
    static constexpr ::std::uintptr_t kRva_set_u_HintState = 0xFBFAFA0u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0xFBFC660u;
    static constexpr int kSlot_ResetToDefault = 17;
    static constexpr ::std::uintptr_t kRva_m_ShowHint_b_u_218_0 = 0xFBFCD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropComponent_TypeDefinitionIndex = 59727u;
#pragma pack(push, 1)
class PropComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_O = ::RPG::GameCore::PropComponent__u_u_O;
    using u_u_c_u_DisplayClass107_0 = ::RPG::GameCore::PropComponent__u_u_c_u_DisplayClass107_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::GameCore::PropComponent__u_u_c_u_DisplayClass5_0;
    using m_LoadPuzzleArea_d_u_17 = ::RPG::GameCore::PropComponent__m_LoadPuzzleArea_d_u_17;
    using m_UnloadPuzzleArea_d_u_21 = ::RPG::GameCore::PropComponent__m_UnloadPuzzleArea_d_u_21;
    ::EIPBIOGPAJK* m_DefaultCustomEffectTransformParams_Offset; // 0x18
    ::Il2CppList<::System::Int32>* m_SlotResult; // 0x20
    ::RPG::Client::MaterialSwitchBehavior* m_MaterialSwitchBehavior; // 0x28
    ::RPG::GameCore::ColliderTriggerComponent* m_TriggerComponent; // 0x30
    ::RPG::GameCore::PropInitPuzzle* m_PuzzleConfig; // 0x38
    ::Il2CppDictionary<::System::String*, ::BPDHKJMAPHD*>* HitBoxCollection; // 0x40
    ::Il2CppDictionary<::System::String*, ::AkCallbackType>* m_WaitPlayingOnceSoundEvent; // 0x48
    ::UnityEngine::Collider* m_HitBox_k_u_BackingField; // 0x50
    ::Il2CppArray<::EGAIAJLKEIB*>* m_ResetEffectPlugins; // 0x58
    ::UnityEngine::Coroutine* m_DelayGachaHandler; // 0x60
    ::RPG::GameCore::PropStateConfig* m_CurrentStateConfig; // 0x68
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::PropButtonConfig*>* RuntimeOverridePropButtonConfigs; // 0x70
    ::RPG::GameCore::PropConfig* m_JsonConfig_k_u_BackingField; // 0x78
    ::RPG::Client::MapPropDef* _mapPropDef; // 0x80
    ::RPG::Client::MonoDestructibleObject* _monoDesturct; // 0x88
    ::RPG::GameCore::TaskConfig* m_InteractiveOverrideData_k_u_BackingField; // 0x90
    ::Il2CppArray<::KFELGAIGHAP*>* m_EventSequenceList; // 0x98
    ::EDHPIGIAOLE* m_Movement; // 0xA0
    ::DMEAFKMCFFC* m_SDFTextView; // 0xA8
    ::System::String* m_PropName_k_u_BackingField; // 0xB0
    ::RPG::Client::MonoEffect* m_HintEffect; // 0xB8
    ::System::String* m_PuzzleArea; // 0xC0
    ::RPG::Client::Effect_Transform* m_EffectTransform; // 0xC8
    ::Il2CppDictionary<::System::String*, ::AkCallbackType>* m_CurrentPlayingSoundEvent; // 0xD0
    ::ALFMMJHGBPP* m_FarmElement; // 0xD8
    ::RPG::GameCore::TransformComponent* m_TargetTransform; // 0xE0
    ::UnityEngine::Texture* m_DecalTexture; // 0xE8
    ::DHMOJBAIFJO* TimeRewindStrikeListener; // 0xF0
    ::FLEDMMJFKLE* m_SceneTVView; // 0xF8
    ::Il2CppList<::HDHODAPAOMM*>* m_ArtModelViews; // 0x100
    ::Il2CppDictionary<::System::String*, ::PLCMAANCADC*>* m_ServerSyncTriggerDestroy; // 0x108
    ::Il2CppList<::UnityEngine::Collider*>* _muteColliderCache; // 0x110
    ::RPG::GameCore::PropRow* m_RowRef_k_u_BackingField; // 0x118
    ::UnityEngine::GameObject* m_PuzzleAsset; // 0x120
    ::CDCALCEFINB* m_Request; // 0x128
    ::Il2CppObject* m_CurrentPlayingIDs; // 0x130
    ::RPG::Client::NavMeshStateConfig* m_PropNavMeshStateConfig_k_u_BackingField; // 0x138
    ::RPG::Client::SceneTV* m_SceneTV; // 0x140
    ::EIPBIOGPAJK* m_CustomEffectTransformParams; // 0x148
    ::NIMPFIKCPKG* m_EventContext_k_u_BackingField; // 0x150
    ::DDBHMHFPFJC* m_WaterWheel; // 0x158
    ::UnityEngine::GameObject* m_RootModel; // 0x160
    ::RPG::GameCore::TaskContext* m_TaskContext; // 0x168
    ::EIPBIOGPAJK* m_DefaultCustomEffectTransformParams_Rotate; // 0x170
    ::System::Action* m_OnDestructionFinishCallback; // 0x178
    ::System::String* m_DefaultTriggerPath; // 0x180
    ::RPG::Client::IAssetOperation* m_PuzzleAssetAsyncLoadHandle; // 0x188
    ::DGOHBALMJFN* m_WavingBlockControlView; // 0x190
    ::Il2CppDictionary<::System::String*, ::DADHNMAGKMP*>* m_ServerSyncTriggerName; // 0x198
    ::RPG::GameCore::TaskContext* m_PuzzleContext; // 0x1A0
    ::RPG::GameCore::TransformComponent* m_OwnerTransform; // 0x1A8
    ::GELIALJDFBL* m_RewardCallback; // 0x1B0
    ::Il2CppList<::IPDFOCPPAHN*>* m_RootModelViews; // 0x1B8
    ::System::String* ExternalButtonIcon; // 0x1C0
    ::System::String* m_PuzzleAssetPath; // 0x1C8
    ::RPG::Client::Prop::PuzzleBoardBase* m_AttachPuzzleBoard_k_u_BackingField; // 0x1D0
    ::MGHKENFHAAC* m_ShaderCtrl; // 0x1D8
    ::RPG::GameCore::PropDayOfWeekComponent* m_DayOfWeek; // 0x1E0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* m_OnCreateConfig_k_u_BackingField; // 0x1E8
    ::Il2CppArray<::RPG::GameCore::PropStateIcon*>* m_StateIcons; // 0x1F0
    ::RPG::Client::Prop::AdvMoneyManager* m_AdvMoneyManager; // 0x1F8
    ::Il2CppDictionary<::System::String*, ::AkCallbackType>* m_CurrentSourndEvent; // 0x200
    ::RPG::Client::TextID ExternalButtonText; // 0x208
    ::System::Boolean m_HintEffectLoading; // 0x218
    ::System::Boolean m_TriggerEnabled; // 0x219
    ::System::Boolean m_PropPendingStartPuzzle; // 0x21A
    ::System::Boolean m_PuzzleAutoFinishChallenge; // 0x21B
    ::UnityEngine::Vector3 m_HitDirection; // 0x21C
    ::System::UInt32 m_DestroyAfterEventMask; // 0x228
    ::System::Single m_LifeTime_k_u_BackingField; // 0x22C
    ::System::Int32 m_EntityTag; // 0x230
    ::System::Single m_Duration; // 0x234
    ::std::uint8_t OverrideLockRaycastOffset[0x8]; // 0x238 (opaque: System.Nullable<System.Single>)
    ::System::Single m_AngleSign; // 0x240
    ::RPG::GameCore::PuzzleDeactiveTag PuzzleDeactiveTag; // 0x244
    ::System::Boolean m_StaticProp_k_u_BackingField; // 0x245
    ::RPG::GameCore::ETriggerHintState m_HintStateValue; // 0x246
    ::System::Boolean _usePreShow; // 0x247
    ::System::Boolean m_CanPlayerLock; // 0x248
    ::System::Boolean m_IsTigerMachine; // 0x249
    ::std::uint8_t _pad_0x24A[0x2];
    ::std::uint8_t OriginalYawAngle[0x8]; // 0x24C (opaque: System.Nullable<System.Single>)
    ::System::Boolean m_EffectHide_k_u_BackingField; // 0x254
    ::System::Boolean m_IsInDestruct_k_u_BackingField; // 0x255
    ::System::Boolean IsCreateByActiveSkill; // 0x256
    ::System::Boolean IsDestructInvincible; // 0x257
    ::std::uint8_t m_PropSwitchMatID[0x8]; // 0x258 (opaque: System.Nullable<System.Int32>)
    ::System::Int32 m_PuzzleAssetAsyncLoadId; // 0x260
    ::RPG::GameCore::PropState m_PrevPropState; // 0x264
    ::System::Boolean m_IsStaticPuzzleBoard; // 0x268
    ::RPG::GameCore::PuzzleUnloadTag PuzzleUnloadTag; // 0x269
    ::System::Boolean m_PuzzleDestorying; // 0x26A
    ::System::Boolean m_IsDestructed_k_u_BackingField; // 0x26B
    ::System::Boolean m_IsAdvanceState; // 0x26C
    ::System::Boolean m_IsCaptured_k_u_BackingField; // 0x26D
    ::System::Boolean m_PlayerLockableBase; // 0x26E
    ::System::Boolean m_IsMoveable_k_u_BackingField; // 0x26F
    ::System::Single m_AngleAbs; // 0x270
    ::System::UInt32 m_RollShopId; // 0x274
    ::std::uint8_t m_InteractMode_k_u_BackingField[0x8]; // 0x278 (opaque: System.Nullable<RPG.GameCore.PropInteractMode>)
    ::RPG::GameCore::FixPoint m_HP_k_u_BackingField; // 0x280
    ::System::Single m_SteerAngle; // 0x288
    ::RPG::GameCore::RollShopGroupType m_RollShopRewardResult_k_u_BackingField; // 0x28C
    ::System::Single m_DelayPlayGachaAnimTime; // 0x290
    ::RPG::GameCore::PropState m_AdvancePropState; // 0x294
    ::RPG::GameCore::FixPoint m_MaxHP_k_u_BackingField; // 0x298
    ::std::uint8_t m_EnableBillboardReasonBool[0x8]; // 0x2A0 (opaque: RPG.Client.ReasonBool<RPG.GameCore.DisableBillboardReason>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_TRIGGER_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PropComponent_TypeDefinitionIndex, 0x6D080u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MazeSkillPropTriggerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PropComponent_TypeDefinitionIndex, 0x6D088u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_m_SoundEventList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(PropComponent_TypeDefinitionIndex, 0x6D090u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTexPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PropComponent_TypeDefinitionIndex, 0x15670u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_ANGLE_TOLERANCE() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PropComponent_TypeDefinitionIndex, 0x15674u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBF1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFBFCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::PropInitPuzzle*, ::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetPuzzle { static constexpr ::std::uintptr_t rva = 0xFBE85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPuzzle"; using Fn = Fn_SetPuzzle; };
    ::System::Void SetPuzzle(::RPG::GameCore::PropInitPuzzle* a1, ::RPG::GameCore::TaskContext* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropInitPuzzle*, ::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPuzzle { static constexpr ::std::uintptr_t rva = 0xFBE8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPuzzle"; using Fn = Fn_ClearPuzzle; };
    ::System::Void ClearPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_CLEARPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_CLEARPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldPuzzleInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldPuzzleInit { static constexpr ::std::uintptr_t rva = 0xFBE86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldPuzzleInit"; using Fn = Fn_ShouldPuzzleInit; };
    ::System::Boolean ShouldPuzzleInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SHOULDPUZZLEINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SHOULDPUZZLEINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTriggerPuzzleTutorialWhenInit = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_TryTriggerPuzzleTutorialWhenInit { static constexpr ::std::uintptr_t rva = 0xFBE8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerPuzzleTutorialWhenInit"; using Fn = Fn_TryTriggerPuzzleTutorialWhenInit; };
    ::System::Void TryTriggerPuzzleTutorialWhenInit(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TRYTRIGGERPUZZLETUTORIALWHENINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TRYTRIGGERPUZZLETUTORIALWHENINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelPuzzleAsyncLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPuzzleAsyncLoading { static constexpr ::std::uintptr_t rva = 0xFBE88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPuzzleAsyncLoading"; using Fn = Fn_CancelPuzzleAsyncLoading; };
    ::System::Void CancelPuzzleAsyncLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_CANCELPUZZLEASYNCLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_CANCELPUZZLEASYNCLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xFBE8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Boolean InitPuzzle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_INITPUZZLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_INITPUZZLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyPuzzleObj = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyPuzzleObj { static constexpr ::std::uintptr_t rva = 0xFBE9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyPuzzleObj"; using Fn = Fn_DestroyPuzzleObj; };
    ::System::Void DestroyPuzzleObj(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DESTROYPUZZLEOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DESTROYPUZZLEOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DestroyPuzzleBoard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyPuzzleBoard { static constexpr ::std::uintptr_t rva = 0xFBE98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyPuzzleBoard"; using Fn = Fn_m_DestroyPuzzleBoard; };
    ::System::Void m_DestroyPuzzleBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DESTROYPUZZLEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DESTROYPUZZLEBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleAsyncLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleAsyncLoading { static constexpr ::std::uintptr_t rva = 0xFBE8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPuzzleAsyncLoading"; using Fn = Fn_IsPuzzleAsyncLoading; };
    ::System::Boolean IsPuzzleAsyncLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ISPUZZLEASYNCLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ISPUZZLEASYNCLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestoryPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleUnloadTag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestoryPuzzle { static constexpr ::std::uintptr_t rva = 0xFBE99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestoryPuzzle"; using Fn = Fn_DestoryPuzzle; };
    ::System::Void DestoryPuzzle(::RPG::GameCore::PuzzleUnloadTag a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DESTORYPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleUnloadTag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DESTORYPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadPuzzle = ::System::Boolean (*)(void*, ::RPG::GameCore::PuzzleUnloadTag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadPuzzle { static constexpr ::std::uintptr_t rva = 0xFBE9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPuzzle"; using Fn = Fn_LoadPuzzle; };
    ::System::Boolean LoadPuzzle(::RPG::GameCore::PuzzleUnloadTag a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PuzzleUnloadTag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPuzzleInitConfig = ::RPG::GameCore::PropInitPuzzle* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPuzzleInitConfig { static constexpr ::std::uintptr_t rva = 0xFBE9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzleInitConfig"; using Fn = Fn_GetPuzzleInitConfig; };
    ::RPG::GameCore::PropInitPuzzle* GetPuzzleInitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETPUZZLEINITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropInitPuzzle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETPUZZLEINITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPuzzleActive = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleDeactiveTag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPuzzleActive { static constexpr ::std::uintptr_t rva = 0xFBE9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPuzzleActive"; using Fn = Fn_SetPuzzleActive; };
    ::System::Void SetPuzzleActive(::RPG::GameCore::PuzzleDeactiveTag a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETPUZZLEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleDeactiveTag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETPUZZLEACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPendingMazePuzzleChallengeConfig = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPendingMazePuzzleChallengeConfig { static constexpr ::std::uintptr_t rva = 0xFBEA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPendingMazePuzzleChallengeConfig"; using Fn = Fn_SetPendingMazePuzzleChallengeConfig; };
    ::System::Void SetPendingMazePuzzleChallengeConfig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETPENDINGMAZEPUZZLECHALLENGECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETPENDINGMAZEPUZZLECHALLENGECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPendingMazePuzzleStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPendingMazePuzzleStart { static constexpr ::std::uintptr_t rva = 0xFBEA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPendingMazePuzzleStart"; using Fn = Fn_SetPendingMazePuzzleStart; };
    ::System::Void SetPendingMazePuzzleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETPENDINGMAZEPUZZLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETPENDINGMAZEPUZZLESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelPendingMazePuzzleStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPendingMazePuzzleStart { static constexpr ::std::uintptr_t rva = 0xFBEA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPendingMazePuzzleStart"; using Fn = Fn_CancelPendingMazePuzzleStart; };
    ::System::Void CancelPendingMazePuzzleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_CANCELPENDINGMAZEPUZZLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_CANCELPENDINGMAZEPUZZLESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPuzzleAreaLoadFadeOutFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleAreaLoadFadeOutFinish { static constexpr ::std::uintptr_t rva = 0xFBE9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPuzzleAreaLoadFadeOutFinish"; using Fn = Fn_m_OnPuzzleAreaLoadFadeOutFinish; };
    ::System::Void m_OnPuzzleAreaLoadFadeOutFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREALOADFADEOUTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREALOADFADEOUTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadPuzzleArea = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadPuzzleArea { static constexpr ::std::uintptr_t rva = 0xFBEA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPuzzleArea"; using Fn = Fn_LoadPuzzleArea; };
    ::System::Collections::IEnumerator* LoadPuzzleArea(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLEAREA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPuzzleAreaLoadFadeInFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleAreaLoadFadeInFinish { static constexpr ::std::uintptr_t rva = 0xFBEA230u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnPuzzleAreaLoadFadeInFinish"; using Fn = Fn_m_OnPuzzleAreaLoadFadeInFinish; };
    ::System::Void m_OnPuzzleAreaLoadFadeInFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREALOADFADEINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREALOADFADEINFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPuzzleAreaLoadFadeInFinish(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_OnPuzzleAssetLoad = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnPuzzleAssetLoad { static constexpr ::std::uintptr_t rva = 0xFBEA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPuzzleAssetLoad"; using Fn = Fn_m_OnPuzzleAssetLoad; };
    ::System::Boolean m_OnPuzzleAssetLoad(::RPG::Client::IAssetOperation* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEASSETLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEASSETLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPuzzleAreaUnloadFadeOutFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleAreaUnloadFadeOutFinish { static constexpr ::std::uintptr_t rva = 0xFBE9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPuzzleAreaUnloadFadeOutFinish"; using Fn = Fn_m_OnPuzzleAreaUnloadFadeOutFinish; };
    ::System::Void m_OnPuzzleAreaUnloadFadeOutFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREAUNLOADFADEOUTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREAUNLOADFADEOUTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnloadPuzzleArea = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UnloadPuzzleArea { static constexpr ::std::uintptr_t rva = 0xFBEA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadPuzzleArea"; using Fn = Fn_UnloadPuzzleArea; };
    ::System::Collections::IEnumerator* UnloadPuzzleArea(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPuzzleAreaUnloadFadeInFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleAreaUnloadFadeInFinish { static constexpr ::std::uintptr_t rva = 0xFBEA490u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_OnPuzzleAreaUnloadFadeInFinish"; using Fn = Fn_m_OnPuzzleAreaUnloadFadeInFinish; };
    ::System::Void m_OnPuzzleAreaUnloadFadeInFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREAUNLOADFADEINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONPUZZLEAREAUNLOADFADEINFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnPuzzleAreaUnloadFadeInFinish(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_UnloadPuzzleArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadPuzzleArea { static constexpr ::std::uintptr_t rva = 0xFBEA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadPuzzleArea"; using Fn = Fn_m_UnloadPuzzleArea; };
    ::System::Void m_UnloadPuzzleArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetPuzzleAsset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetPuzzleAsset { static constexpr ::std::uintptr_t rva = 0xFBE9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPuzzleAsset"; using Fn = Fn_m_OnGetPuzzleAsset; };
    ::System::Boolean m_OnGetPuzzleAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONGETPUZZLEASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONGETPUZZLEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStaticPuzzleBoard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStaticPuzzleBoard { static constexpr ::std::uintptr_t rva = 0xFBE8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStaticPuzzleBoard"; using Fn = Fn_m_InitStaticPuzzleBoard; };
    ::System::Boolean m_InitStaticPuzzleBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_INITSTATICPUZZLEBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_INITSTATICPUZZLEBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindStaticPuzzleBoard = ::RPG::Client::Prop::PuzzleBoardBase* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_FindStaticPuzzleBoard { static constexpr ::std::uintptr_t rva = 0xFBEB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindStaticPuzzleBoard"; using Fn = Fn_m_FindStaticPuzzleBoard; };
    ::RPG::Client::Prop::PuzzleBoardBase* m_FindStaticPuzzleBoard(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_FINDSTATICPUZZLEBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PuzzleBoardBase* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_FINDSTATICPUZZLEBOARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AttachPuzzleObj = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_m_AttachPuzzleObj { static constexpr ::std::uintptr_t rva = 0xFBEA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttachPuzzleObj"; using Fn = Fn_m_AttachPuzzleObj; };
    ::System::Void m_AttachPuzzleObj(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ATTACHPUZZLEOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ATTACHPUZZLEOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AttachStaticPuzzleObj = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_m_AttachStaticPuzzleObj { static constexpr ::std::uintptr_t rva = 0xFBEB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttachStaticPuzzleObj"; using Fn = Fn_m_AttachStaticPuzzleObj; };
    ::System::Void m_AttachStaticPuzzleObj(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ATTACHSTATICPUZZLEOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ATTACHSTATICPUZZLEOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyPuzzleDeactiveState = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_m_ApplyPuzzleDeactiveState { static constexpr ::std::uintptr_t rva = 0xFBEB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPuzzleDeactiveState"; using Fn = Fn_m_ApplyPuzzleDeactiveState; };
    ::System::Void m_ApplyPuzzleDeactiveState(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_APPLYPUZZLEDEACTIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_APPLYPUZZLEDEACTIVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyHideAllPropPuzzleActiveState = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_m_ApplyHideAllPropPuzzleActiveState { static constexpr ::std::uintptr_t rva = 0xFBEB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyHideAllPropPuzzleActiveState"; using Fn = Fn_m_ApplyHideAllPropPuzzleActiveState; };
    ::System::Void m_ApplyHideAllPropPuzzleActiveState(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_APPLYHIDEALLPROPPUZZLEACTIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_APPLYHIDEALLPROPPUZZLEACTIVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyPendingPuzzleStart = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_m_ApplyPendingPuzzleStart { static constexpr ::std::uintptr_t rva = 0xFBEB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPendingPuzzleStart"; using Fn = Fn_m_ApplyPendingPuzzleStart; };
    ::System::Void m_ApplyPendingPuzzleStart(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_APPLYPENDINGPUZZLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_APPLYPENDINGPUZZLESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleasePuzzleAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleasePuzzleAsset { static constexpr ::std::uintptr_t rva = 0xFBE8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleasePuzzleAsset"; using Fn = Fn_m_ReleasePuzzleAsset; };
    ::System::Void m_ReleasePuzzleAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RELEASEPUZZLEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RELEASEPUZZLEASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadPuzzleArea_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadPuzzleArea_2 { static constexpr ::std::uintptr_t rva = 0xFBEB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPuzzleArea"; using Fn = Fn_LoadPuzzleArea_2; };
    ::System::Void LoadPuzzleArea_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLEAREA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_LOADPUZZLEAREA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnloadPuzzleArea_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadPuzzleArea_2 { static constexpr ::std::uintptr_t rva = 0xFBEB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadPuzzleArea"; using Fn = Fn_UnloadPuzzleArea_2; };
    ::System::Void UnloadPuzzleArea_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UNLOADPUZZLEAREA_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachPuzzleBoard = ::RPG::Client::Prop::PuzzleBoardBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPuzzleBoard { static constexpr ::std::uintptr_t rva = 0xFBEB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachPuzzleBoard"; using Fn = Fn_get_AttachPuzzleBoard; };
    ::RPG::Client::Prop::PuzzleBoardBase* get_AttachPuzzleBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ATTACHPUZZLEBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PuzzleBoardBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ATTACHPUZZLEBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachPuzzleBoard = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_set_AttachPuzzleBoard { static constexpr ::std::uintptr_t rva = 0xFBEB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachPuzzleBoard"; using Fn = Fn_set_AttachPuzzleBoard; };
    ::System::Void set_AttachPuzzleBoard(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_ATTACHPUZZLEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_ATTACHPUZZLEBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOriginalOrientation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetOriginalOrientation { static constexpr ::std::uintptr_t rva = 0xFBEB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOriginalOrientation"; using Fn = Fn_SetOriginalOrientation; };
    ::System::Void SetOriginalOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETORIGINALORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETORIGINALORIENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOriginalYawAngle = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginalYawAngle { static constexpr ::std::uintptr_t rva = 0xFBEB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginalYawAngle"; using Fn = Fn_GetOriginalYawAngle; };
    ::Il2CppObject* GetOriginalYawAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETORIGINALYAWANGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETORIGINALYAWANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSteerRequest = ::System::Boolean (*)(void*, ::CDCALCEFINB*, const ::MethodInfo*);
    struct Hook_AddSteerRequest { static constexpr ::std::uintptr_t rva = 0xFBEBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSteerRequest"; using Fn = Fn_AddSteerRequest; };
    ::System::Boolean AddSteerRequest(::CDCALCEFINB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ADDSTEERREQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDCALCEFINB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ADDSTEERREQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopSteerRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopSteerRequest { static constexpr ::std::uintptr_t rva = 0xFBEBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopSteerRequest"; using Fn = Fn_StopSteerRequest; };
    ::System::Void StopSteerRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_STOPSTEERREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_STOPSTEERREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSteer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateSteer { static constexpr ::std::uintptr_t rva = 0xFBEC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSteer"; using Fn = Fn_m_UpdateSteer; };
    ::System::Void m_UpdateSteer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UPDATESTEER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UPDATESTEER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFinalTargetTransform = ::RPG::GameCore::TransformComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFinalTargetTransform { static constexpr ::std::uintptr_t rva = 0xFBECB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFinalTargetTransform"; using Fn = Fn_m_GetFinalTargetTransform; };
    ::RPG::GameCore::TransformComponent* m_GetFinalTargetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETFINALTARGETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TransformComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETFINALTARGETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTimeRewindStrikeCallback = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_AddTimeRewindStrikeCallback { static constexpr ::std::uintptr_t rva = 0xFBECC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTimeRewindStrikeCallback"; using Fn = Fn_AddTimeRewindStrikeCallback; };
    ::System::Void AddTimeRewindStrikeCallback(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ADDTIMEREWINDSTRIKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ADDTIMEREWINDSTRIKECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopTimeRewindStrikeCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopTimeRewindStrikeCallback { static constexpr ::std::uintptr_t rva = 0xFBECCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTimeRewindStrikeCallback"; using Fn = Fn_StopTimeRewindStrikeCallback; };
    ::System::Void StopTimeRewindStrikeCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_STOPTIMEREWINDSTRIKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_STOPTIMEREWINDSTRIKECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposeTimeRewindStrikeListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeTimeRewindStrikeListener { static constexpr ::std::uintptr_t rva = 0xFBECD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeTimeRewindStrikeListener"; using Fn = Fn_DisposeTimeRewindStrikeListener; };
    ::System::Void DisposeTimeRewindStrikeListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DISPOSETIMEREWINDSTRIKELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DISPOSETIMEREWINDSTRIKELISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitViews = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitViews { static constexpr ::std::uintptr_t rva = 0xFBECDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitViews"; using Fn = Fn_m_InitViews; };
    ::System::Void m_InitViews(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_INITVIEWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_INITVIEWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UninitViews = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UninitViews { static constexpr ::std::uintptr_t rva = 0xFBED120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UninitViews"; using Fn = Fn_m_UninitViews; };
    ::System::Void m_UninitViews(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UNINITVIEWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UNINITVIEWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickViews = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickViews { static constexpr ::std::uintptr_t rva = 0xFBED4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickViews"; using Fn = Fn_m_TickViews; };
    ::System::Void m_TickViews(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TICKVIEWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TICKVIEWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFBED620u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xFBED950u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFBEDA90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFBEEE00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_SetMonoWavingBlockControlFloorID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMonoWavingBlockControlFloorID { static constexpr ::std::uintptr_t rva = 0xFBEF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonoWavingBlockControlFloorID"; using Fn = Fn_SetMonoWavingBlockControlFloorID; };
    ::System::Void SetMonoWavingBlockControlFloorID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETMONOWAVINGBLOCKCONTROLFLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETMONOWAVINGBLOCKCONTROLFLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSDFText = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::String*, ::System::Single, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::SDFTextAlignType, const ::MethodInfo*);
    struct Hook_SetSDFText { static constexpr ::std::uintptr_t rva = 0xFBEF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSDFText"; using Fn = Fn_SetSDFText; };
    ::System::Void SetSDFText(::System::Boolean a1, ::System::UInt32 a2, ::System::String* a3, ::System::Single a4, ::System::String* a5, ::System::Int32 a6, ::System::Boolean a7, ::RPG::GameCore::SDFTextAlignType a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETSDFTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::String*, ::System::Single, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::GameCore::SDFTextAlignType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETSDFTEXT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetSDFTextScale = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSDFTextScale { static constexpr ::std::uintptr_t rva = 0xFBEF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSDFTextScale"; using Fn = Fn_SetSDFTextScale; };
    ::System::Void SetSDFTextScale(::System::Boolean a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETSDFTEXTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETSDFTEXTSCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostSoundEvent = ::System::Void (*)(void*, ::System::String*, ::AkCallbackType, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PostSoundEvent { static constexpr ::std::uintptr_t rva = 0xFBEFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostSoundEvent"; using Fn = Fn_PostSoundEvent; };
    ::System::Void PostSoundEvent(::System::String* a1, ::AkCallbackType a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_POSTSOUNDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::AkCallbackType, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_POSTSOUNDEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_PostSoundEvent = ::System::Void (*)(void*, ::System::String*, ::AkCallbackType, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PostSoundEvent { static constexpr ::std::uintptr_t rva = 0xFBEFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostSoundEvent"; using Fn = Fn_m_PostSoundEvent; };
    ::System::Void m_PostSoundEvent(::System::String* a1, ::AkCallbackType a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_POSTSOUNDEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::AkCallbackType, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_POSTSOUNDEVENT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveSoundEvent = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveSoundEvent { static constexpr ::std::uintptr_t rva = 0xFBF01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSoundEvent"; using Fn = Fn_RemoveSoundEvent; };
    ::System::Void RemoveSoundEvent(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_REMOVESOUNDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_REMOVESOUNDEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecordPlayingSound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordPlayingSound { static constexpr ::std::uintptr_t rva = 0xFBEFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordPlayingSound"; using Fn = Fn_m_RecordPlayingSound; };
    ::System::Void m_RecordPlayingSound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RECORDPLAYINGSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RECORDPLAYINGSOUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSoundEventCallback = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_m_OnSoundEventCallback { static constexpr ::std::uintptr_t rva = 0xFBF02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSoundEventCallback"; using Fn = Fn_m_OnSoundEventCallback; };
    ::System::Void m_OnSoundEventCallback(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONSOUNDEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONSOUNDEVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryStopCacheSoundEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryStopCacheSoundEvent { static constexpr ::std::uintptr_t rva = 0xFBF0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStopCacheSoundEvent"; using Fn = Fn_TryStopCacheSoundEvent; };
    ::System::Void TryStopCacheSoundEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TRYSTOPCACHESOUNDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TRYSTOPCACHESOUNDEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupDecalProp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupDecalProp { static constexpr ::std::uintptr_t rva = 0xFBEE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDecalProp"; using Fn = Fn_SetupDecalProp; };
    ::System::Void SetupDecalProp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPDECALPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPDECALPROP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseDecalProp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseDecalProp { static constexpr ::std::uintptr_t rva = 0xFBEF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseDecalProp"; using Fn = Fn_ReleaseDecalProp; };
    ::System::Void ReleaseDecalProp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RELEASEDECALPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RELEASEDECALPROP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginFadein = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginFadein { static constexpr ::std::uintptr_t rva = 0xFBEEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginFadein"; using Fn = Fn_BeginFadein; };
    ::System::Void BeginFadein(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_BEGINFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_BEGINFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitInVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitInVisible { static constexpr ::std::uintptr_t rva = 0xFBEED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitInVisible"; using Fn = Fn_InitInVisible; };
    ::System::Void InitInVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_INITINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_INITINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResetEffectPluginComponents = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_TryResetEffectPluginComponents { static constexpr ::std::uintptr_t rva = 0xFBEE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResetEffectPluginComponents"; using Fn = Fn_m_TryResetEffectPluginComponents; };
    ::System::Void m_TryResetEffectPluginComponents(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TRYRESETEFFECTPLUGINCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TRYRESETEFFECTPLUGINCOMPONENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryDisposeEffectPluginComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryDisposeEffectPluginComponents { static constexpr ::std::uintptr_t rva = 0xFBEF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryDisposeEffectPluginComponents"; using Fn = Fn_m_TryDisposeEffectPluginComponents; };
    ::System::Void m_TryDisposeEffectPluginComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TRYDISPOSEEFFECTPLUGINCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TRYDISPOSEEFFECTPLUGINCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RollShopRewardResult = ::RPG::GameCore::RollShopGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollShopRewardResult { static constexpr ::std::uintptr_t rva = 0xFBF0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollShopRewardResult"; using Fn = Fn_get_RollShopRewardResult; };
    ::RPG::GameCore::RollShopGroupType get_RollShopRewardResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ROLLSHOPREWARDRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RollShopGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ROLLSHOPREWARDRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollShopRewardResult = ::System::Void (*)(void*, ::RPG::GameCore::RollShopGroupType, const ::MethodInfo*);
    struct Hook_set_RollShopRewardResult { static constexpr ::std::uintptr_t rva = 0xFBF0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollShopRewardResult"; using Fn = Fn_set_RollShopRewardResult; };
    ::System::Void set_RollShopRewardResult(::RPG::GameCore::RollShopGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_ROLLSHOPREWARDRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RollShopGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_ROLLSHOPREWARDRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartSlotMachine = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartSlotMachine { static constexpr ::std::uintptr_t rva = 0xFBF0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSlotMachine"; using Fn = Fn_StartSlotMachine; };
    ::System::Void StartSlotMachine(::System::UInt32 a1, ::System::Boolean a2, ::RPG::GameCore::TaskContext* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_STARTSLOTMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_STARTSLOTMACHINE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StopSlotMachine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopSlotMachine { static constexpr ::std::uintptr_t rva = 0xFBED3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopSlotMachine"; using Fn = Fn_StopSlotMachine; };
    ::System::Void StopSlotMachine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_STOPSLOTMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_STOPSLOTMACHINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDoGachaInRollShopScRsp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDoGachaInRollShopScRsp { static constexpr ::std::uintptr_t rva = 0xFBF06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDoGachaInRollShopScRsp"; using Fn = Fn_m_OnDoGachaInRollShopScRsp; };
    ::System::Void m_OnDoGachaInRollShopScRsp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONDOGACHAINROLLSHOPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONDOGACHAINROLLSHOPSCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DelayDoGachaInRollShop = ::System::Void (*)(void*, ::ACCPCPCKOEB*, const ::MethodInfo*);
    struct Hook_m_DelayDoGachaInRollShop { static constexpr ::std::uintptr_t rva = 0xFBF0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DelayDoGachaInRollShop"; using Fn = Fn_m_DelayDoGachaInRollShop; };
    ::System::Void m_DelayDoGachaInRollShop(::ACCPCPCKOEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DELAYDOGACHAINROLLSHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACCPCPCKOEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DELAYDOGACHAINROLLSHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWheelDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetWheelDuration { static constexpr ::std::uintptr_t rva = 0xFBF10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWheelDuration"; using Fn = Fn_GetWheelDuration; };
    ::System::Single GetWheelDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETWHEELDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETWHEELDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWheelData = ::RPG::Client::Wheel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWheelData { static constexpr ::std::uintptr_t rva = 0xFBF1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWheelData"; using Fn = Fn_GetWheelData; };
    ::RPG::Client::Wheel* GetWheelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETWHEELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Wheel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETWHEELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWheelCurveData = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWheelCurveData { static constexpr ::std::uintptr_t rva = 0xFBF13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWheelCurveData"; using Fn = Fn_GetWheelCurveData; };
    ::UnityEngine::AnimationCurve* GetWheelCurveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETWHEELCURVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETWHEELCURVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSlotMachine = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetSlotMachine { static constexpr ::std::uintptr_t rva = 0xFBF1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSlotMachine"; using Fn = Fn_SetSlotMachine; };
    ::System::Void SetSlotMachine(::Il2CppList<::System::Int32>* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETSLOTMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETSLOTMACHINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetSlotMachine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSlotMachine { static constexpr ::std::uintptr_t rva = 0xFBF17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSlotMachine"; using Fn = Fn_ResetSlotMachine; };
    ::System::Void ResetSlotMachine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RESETSLOTMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RESETSLOTMACHINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetSlotMachineController = ::RPG::Client::SlotMachineController* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetSlotMachineController { static constexpr ::std::uintptr_t rva = 0xFBF1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSlotMachineController"; using Fn = Fn_TryGetSlotMachineController; };
    ::RPG::Client::SlotMachineController* TryGetSlotMachineController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TRYGETSLOTMACHINECONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SlotMachineController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TRYGETSLOTMACHINECONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSceneTVMenuID = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSceneTVMenuID { static constexpr ::std::uintptr_t rva = 0xFBF1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSceneTVMenuID"; using Fn = Fn_SetSceneTVMenuID; };
    ::System::Void SetSceneTVMenuID(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETSCENETVMENUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETSCENETVMENUID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckLayer = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckLayer { static constexpr ::std::uintptr_t rva = 0xFBF1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckLayer"; using Fn = Fn_m_CheckLayer; };
    ::System::Void m_CheckLayer(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_CHECKLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_CHECKLAYER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SwitchMaterialGroup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwitchMaterialGroup { static constexpr ::std::uintptr_t rva = 0xFBF1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchMaterialGroup"; using Fn = Fn_SwitchMaterialGroup; };
    ::System::Void SwitchMaterialGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SWITCHMATERIALGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SWITCHMATERIALGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropNavMeshStateConfig = ::RPG::Client::NavMeshStateConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropNavMeshStateConfig { static constexpr ::std::uintptr_t rva = 0xFBF1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropNavMeshStateConfig"; using Fn = Fn_get_PropNavMeshStateConfig; };
    ::RPG::Client::NavMeshStateConfig* get_PropNavMeshStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_PROPNAVMESHSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMeshStateConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_PROPNAVMESHSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropNavMeshStateConfig = ::System::Void (*)(void*, ::RPG::Client::NavMeshStateConfig*, const ::MethodInfo*);
    struct Hook_set_PropNavMeshStateConfig { static constexpr ::std::uintptr_t rva = 0xFBF1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropNavMeshStateConfig"; using Fn = Fn_set_PropNavMeshStateConfig; };
    ::System::Void set_PropNavMeshStateConfig(::RPG::Client::NavMeshStateConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_PROPNAVMESHSTATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMeshStateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_PROPNAVMESHSTATECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaterWheelStartRotate = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_WaterWheelStartRotate { static constexpr ::std::uintptr_t rva = 0xFBF1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaterWheelStartRotate"; using Fn = Fn_WaterWheelStartRotate; };
    ::System::Void WaterWheelStartRotate(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTARTROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTARTROTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WaterWheelStartRotateTo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_WaterWheelStartRotateTo { static constexpr ::std::uintptr_t rva = 0xFBF1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaterWheelStartRotateTo"; using Fn = Fn_WaterWheelStartRotateTo; };
    ::System::Void WaterWheelStartRotateTo(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Action* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTARTROTATETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTARTROTATETO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WaterWheelStopRotate = ::System::Int32 (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_WaterWheelStopRotate { static constexpr ::std::uintptr_t rva = 0xFBF1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaterWheelStopRotate"; using Fn = Fn_WaterWheelStopRotate; };
    ::System::Int32 WaterWheelStopRotate(::System::Int32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTOPROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_WATERWHEELSTOPROTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SpawnMoney = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_SpawnMoney { static constexpr ::std::uintptr_t rva = 0xFBF1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnMoney"; using Fn = Fn_SpawnMoney; };
    ::System::Void SpawnMoney(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SPAWNMONEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SPAWNMONEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFBF23A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBF24F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PreInitComponent = ::System::Void (*)(void*, ::RPG::GameCore::PropConfig*, const ::MethodInfo*);
    struct Hook_PreInitComponent { static constexpr ::std::uintptr_t rva = 0xFBF3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreInitComponent"; using Fn = Fn_PreInitComponent; };
    ::System::Void PreInitComponent(::RPG::GameCore::PropConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_PREINITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_PREINITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::PropRow*, ::RPG::GameCore::PropConfig*, ::RPG::GameCore::ColliderTriggerComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFBF36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::PropRow* a1, ::RPG::GameCore::PropConfig* a2, ::RPG::GameCore::ColliderTriggerComponent* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropRow*, ::RPG::GameCore::PropConfig*, ::RPG::GameCore::ColliderTriggerComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetPropDef = ::System::Void (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_SetPropDef { static constexpr ::std::uintptr_t rva = 0xFBF3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropDef"; using Fn = Fn_SetPropDef; };
    ::System::Void SetPropDef(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETPROPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETPROPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeDestory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeDestory { static constexpr ::std::uintptr_t rva = 0xFBF3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeDestory"; using Fn = Fn_OnBeforeDestory; };
    ::System::Void OnBeforeDestory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONBEFOREDESTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONBEFOREDESTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializePropState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializePropState { static constexpr ::std::uintptr_t rva = 0xFBF3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializePropState"; using Fn = Fn_InitializePropState; };
    ::System::Void InitializePropState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_INITIALIZEPROPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_INITIALIZEPROPSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequireMovement = ::EDHPIGIAOLE* (*)(void*, const ::MethodInfo*);
    struct Hook_RequireMovement { static constexpr ::std::uintptr_t rva = 0xFBF39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequireMovement"; using Fn = Fn_RequireMovement; };
    ::EDHPIGIAOLE* RequireMovement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_REQUIREMOVEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDHPIGIAOLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_REQUIREMOVEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMovement = ::EDHPIGIAOLE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMovement { static constexpr ::std::uintptr_t rva = 0xFBF3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMovement"; using Fn = Fn_GetMovement; };
    ::EDHPIGIAOLE* GetMovement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETMOVEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDHPIGIAOLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETMOVEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequireShaderCtrl = ::MGHKENFHAAC* (*)(void*, ::RPG::GameCore::PropType, const ::MethodInfo*);
    struct Hook_RequireShaderCtrl { static constexpr ::std::uintptr_t rva = 0xFBF3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequireShaderCtrl"; using Fn = Fn_RequireShaderCtrl; };
    ::MGHKENFHAAC* RequireShaderCtrl(::RPG::GameCore::PropType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_REQUIRESHADERCTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGHKENFHAAC* (*)(void*, ::RPG::GameCore::PropType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_REQUIRESHADERCTRL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequireDayOfWeek = ::RPG::GameCore::PropDayOfWeekComponent* (*)(void*, ::RPG::GameCore::PropType, const ::MethodInfo*);
    struct Hook_RequireDayOfWeek { static constexpr ::std::uintptr_t rva = 0xFBF3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequireDayOfWeek"; using Fn = Fn_RequireDayOfWeek; };
    ::RPG::GameCore::PropDayOfWeekComponent* RequireDayOfWeek(::RPG::GameCore::PropType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_REQUIREDAYOFWEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropDayOfWeekComponent* (*)(void*, ::RPG::GameCore::PropType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_REQUIREDAYOFWEEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequireFarmElement = ::ALFMMJHGBPP* (*)(void*, const ::MethodInfo*);
    struct Hook_RequireFarmElement { static constexpr ::std::uintptr_t rva = 0xFBF3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequireFarmElement"; using Fn = Fn_RequireFarmElement; };
    ::ALFMMJHGBPP* RequireFarmElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_REQUIREFARMELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALFMMJHGBPP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_REQUIREFARMELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFBF4060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFBF4250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_RecoverAfterMissionFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverAfterMissionFinish { static constexpr ::std::uintptr_t rva = 0xFBF4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverAfterMissionFinish"; using Fn = Fn_RecoverAfterMissionFinish; };
    ::System::Void RecoverAfterMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RECOVERAFTERMISSIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RECOVERAFTERMISSIONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableTrigger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableTrigger { static constexpr ::std::uintptr_t rva = 0xFBF4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTrigger"; using Fn = Fn_EnableTrigger; };
    ::System::Void EnableTrigger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ENABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ENABLETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupOptionTrigger = ::System::Void (*)(void*, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_SetupOptionTrigger { static constexpr ::std::uintptr_t rva = 0xFBF4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupOptionTrigger"; using Fn = Fn_SetupOptionTrigger; };
    ::System::Void SetupOptionTrigger(::DADHNMAGKMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPOPTIONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPOPTIONTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupInteractionTrigger = ::System::Void (*)(void*, ::DADHNMAGKMP*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*);
    struct Hook_SetupInteractionTrigger { static constexpr ::std::uintptr_t rva = 0xFBF4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupInteractionTrigger"; using Fn = Fn_SetupInteractionTrigger; };
    ::System::Void SetupInteractionTrigger(::DADHNMAGKMP* a1, ::System::Boolean a2, ::Il2CppArray<::RPG::GameCore::EntityType>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPINTERACTIONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DADHNMAGKMP*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::EntityType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPINTERACTIONTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupServerSyncTrigger = ::System::Boolean (*)(void*, ::System::String*, ::DADHNMAGKMP*, ::PLCMAANCADC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupServerSyncTrigger { static constexpr ::std::uintptr_t rva = 0xFBF4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupServerSyncTrigger"; using Fn = Fn_SetupServerSyncTrigger; };
    ::System::Boolean SetupServerSyncTrigger(::System::String* a1, ::DADHNMAGKMP* a2, ::PLCMAANCADC* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPSERVERSYNCTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::DADHNMAGKMP*, ::PLCMAANCADC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPSERVERSYNCTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DestroyServerSyncTrigger = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyServerSyncTrigger { static constexpr ::std::uintptr_t rva = 0xFBF2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyServerSyncTrigger"; using Fn = Fn_DestroyServerSyncTrigger; };
    ::System::Void DestroyServerSyncTrigger(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DESTROYSERVERSYNCTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DESTROYSERVERSYNCTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupCustomTrigger = ::System::Boolean (*)(void*, ::System::String*, ::DADHNMAGKMP*, const ::MethodInfo*);
    struct Hook_SetupCustomTrigger { static constexpr ::std::uintptr_t rva = 0xFBF4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCustomTrigger"; using Fn = Fn_SetupCustomTrigger; };
    ::System::Boolean SetupCustomTrigger(::System::String* a1, ::DADHNMAGKMP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPCUSTOMTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::DADHNMAGKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPCUSTOMTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestroyCustomTrigger = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyCustomTrigger { static constexpr ::std::uintptr_t rva = 0xFBF4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyCustomTrigger"; using Fn = Fn_DestroyCustomTrigger; };
    ::System::Void DestroyCustomTrigger(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DESTROYCUSTOMTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DESTROYCUSTOMTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrigger = ::DADHNMAGKMP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0xFBF4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::DADHNMAGKMP* GetTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DADHNMAGKMP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETTRIGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupHitBoxCollection = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SingleHitBoxConfig*>*, const ::MethodInfo*);
    struct Hook_SetupHitBoxCollection { static constexpr ::std::uintptr_t rva = 0xFBF4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupHitBoxCollection"; using Fn = Fn_SetupHitBoxCollection; };
    ::System::Void SetupHitBoxCollection(::Il2CppArray<::RPG::GameCore::SingleHitBoxConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPHITBOXCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SingleHitBoxConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPHITBOXCOLLECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnloadHitBoxCollection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadHitBoxCollection { static constexpr ::std::uintptr_t rva = 0xFBF51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadHitBoxCollection"; using Fn = Fn_UnloadHitBoxCollection; };
    ::System::Void UnloadHitBoxCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UNLOADHITBOXCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UNLOADHITBOXCOLLECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupHitBox = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_SetupHitBox { static constexpr ::std::uintptr_t rva = 0xFBF3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupHitBox"; using Fn = Fn_SetupHitBox; };
    ::System::Void SetupHitBox(::System::String* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPHITBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPHITBOX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnloadHitBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadHitBox { static constexpr ::std::uintptr_t rva = 0xFBF5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadHitBox"; using Fn = Fn_UnloadHitBox; };
    ::System::Void UnloadHitBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UNLOADHITBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UNLOADHITBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeHit = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AttackDamageType, ::UnityEngine::Vector3, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnBeHit { static constexpr ::std::uintptr_t rva = 0xFBF56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeHit"; using Fn = Fn_OnBeHit; };
    ::System::Boolean OnBeHit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AttackDamageType a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Collider* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONBEHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AttackDamageType, ::UnityEngine::Vector3, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONBEHIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraph*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xFBF61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::RPG::GameCore::LevelGraph* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraph*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONCREATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDestroyAfterEvent = ::System::Void (*)(void*, ::RPG::GameCore::PropEventType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDestroyAfterEvent { static constexpr ::std::uintptr_t rva = 0xFBF63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDestroyAfterEvent"; using Fn = Fn_SetDestroyAfterEvent; };
    ::System::Void SetDestroyAfterEvent(::RPG::GameCore::PropEventType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETDESTROYAFTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropEventType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETDESTROYAFTEREVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDestroyAfterEvent = ::System::Boolean (*)(void*, ::RPG::GameCore::PropEventType, const ::MethodInfo*);
    struct Hook_GetDestroyAfterEvent { static constexpr ::std::uintptr_t rva = 0xFBF6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDestroyAfterEvent"; using Fn = Fn_GetDestroyAfterEvent; };
    ::System::Boolean GetDestroyAfterEvent(::RPG::GameCore::PropEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETDESTROYAFTEREVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETDESTROYAFTEREVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDamageableWithType = ::System::Boolean (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_IsDamageableWithType { static constexpr ::std::uintptr_t rva = 0xFBE6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDamageableWithType"; using Fn = Fn_IsDamageableWithType; };
    ::System::Boolean IsDamageableWithType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ISDAMAGEABLEWITHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ISDAMAGEABLEWITHTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDamageableWithEntityType = ::System::Boolean (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_IsDamageableWithEntityType { static constexpr ::std::uintptr_t rva = 0xFBE6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDamageableWithEntityType"; using Fn = Fn_IsDamageableWithEntityType; };
    ::System::Boolean IsDamageableWithEntityType(::RPG::GameCore::EntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ISDAMAGEABLEWITHENTITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ISDAMAGEABLEWITHENTITYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetupEventSequence = ::System::Void (*)(void*, ::RPG::GameCore::PropEventType, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_TrySetupEventSequence { static constexpr ::std::uintptr_t rva = 0xFBF64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetupEventSequence"; using Fn = Fn_TrySetupEventSequence; };
    ::System::Void TrySetupEventSequence(::RPG::GameCore::PropEventType a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TRYSETUPEVENTSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropEventType, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TRYSETUPEVENTSEQUENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupEventSequence = ::System::Void (*)(void*, ::RPG::GameCore::PropEventType, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_SetupEventSequence { static constexpr ::std::uintptr_t rva = 0xFBF5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEventSequence"; using Fn = Fn_SetupEventSequence; };
    ::System::Void SetupEventSequence(::RPG::GameCore::PropEventType a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPEVENTSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropEventType, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPEVENTSEQUENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnloadEventSequence = ::System::Void (*)(void*, ::RPG::GameCore::PropEventType, const ::MethodInfo*);
    struct Hook_UnloadEventSequence { static constexpr ::std::uintptr_t rva = 0xFBF55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadEventSequence"; using Fn = Fn_UnloadEventSequence; };
    ::System::Void UnloadEventSequence(::RPG::GameCore::PropEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UNLOADEVENTSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UNLOADEVENTSEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PropDestruction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PropDestruction { static constexpr ::std::uintptr_t rva = 0xFBF5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropDestruction"; using Fn = Fn_PropDestruction; };
    ::System::Void PropDestruction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_PROPDESTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_PROPDESTRUCTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginDestruction = ::System::Boolean (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BeginDestruction { static constexpr ::std::uintptr_t rva = 0xFBF6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDestruction"; using Fn = Fn_BeginDestruction; };
    ::System::Boolean BeginDestruction(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_BEGINDESTRUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_BEGINDESTRUCTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestructShowBegin = ::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DestructShowBegin { static constexpr ::std::uintptr_t rva = 0xFBF6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestructShowBegin"; using Fn = Fn_DestructShowBegin; };
    ::System::Boolean DestructShowBegin(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DESTRUCTSHOWBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DESTRUCTSHOWBEGIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetDestruction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDestruction { static constexpr ::std::uintptr_t rva = 0xFBEF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDestruction"; using Fn = Fn_ResetDestruction; };
    ::System::Void ResetDestruction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RESETDESTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RESETDESTRUCTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentStateAnchorKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentStateAnchorKey { static constexpr ::std::uintptr_t rva = 0xFBF6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStateAnchorKey"; using Fn = Fn_GetCurrentStateAnchorKey; };
    ::System::String* GetCurrentStateAnchorKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEANCHORKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEANCHORKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStateIconsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStateIconsNull { static constexpr ::std::uintptr_t rva = 0xFBF6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStateIconsNull"; using Fn = Fn_IsStateIconsNull; };
    ::System::Boolean IsStateIconsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ISSTATEICONSNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ISSTATEICONSNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentStateMiniMapIcon = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentStateMiniMapIcon { static constexpr ::std::uintptr_t rva = 0xFBF6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStateMiniMapIcon"; using Fn = Fn_GetCurrentStateMiniMapIcon; };
    ::System::UInt32 GetCurrentStateMiniMapIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEMINIMAPICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEMINIMAPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentStateMiniMapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentStateMiniMapIconColor { static constexpr ::std::uintptr_t rva = 0xFBF6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStateMiniMapIconColor"; using Fn = Fn_GetCurrentStateMiniMapIconColor; };
    ::UnityEngine::Color GetCurrentStateMiniMapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEMINIMAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEMINIMAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDailyMiniMapIcon = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDailyMiniMapIcon { static constexpr ::std::uintptr_t rva = 0xFBF6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDailyMiniMapIcon"; using Fn = Fn_GetCurrentDailyMiniMapIcon; };
    ::System::UInt32 GetCurrentDailyMiniMapIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYMINIMAPICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYMINIMAPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDailyMiniMapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDailyMiniMapIconColor { static constexpr ::std::uintptr_t rva = 0xFBF6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDailyMiniMapIconColor"; using Fn = Fn_GetCurrentDailyMiniMapIconColor; };
    ::UnityEngine::Color GetCurrentDailyMiniMapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYMINIMAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYMINIMAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanDailyMiniMapIconTint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanDailyMiniMapIconTint { static constexpr ::std::uintptr_t rva = 0xFBF6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanDailyMiniMapIconTint"; using Fn = Fn_CanDailyMiniMapIconTint; };
    ::System::Boolean CanDailyMiniMapIconTint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_CANDAILYMINIMAPICONTINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_CANDAILYMINIMAPICONTINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanStateMiniMapIconTint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanStateMiniMapIconTint { static constexpr ::std::uintptr_t rva = 0xFBF7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanStateMiniMapIconTint"; using Fn = Fn_CanStateMiniMapIconTint; };
    ::System::Boolean CanStateMiniMapIconTint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_CANSTATEMINIMAPICONTINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_CANSTATEMINIMAPICONTINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HideInPerformance = ::RPG::GameCore::LevelPerformanceHideType (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideInPerformance { static constexpr ::std::uintptr_t rva = 0xFBF7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideInPerformance"; using Fn = Fn_get_HideInPerformance; };
    ::RPG::GameCore::LevelPerformanceHideType get_HideInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_HIDEINPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelPerformanceHideType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_HIDEINPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHideByPerformanceType = ::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_IsHideByPerformanceType { static constexpr ::std::uintptr_t rva = 0xFBF71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHideByPerformanceType"; using Fn = Fn_IsHideByPerformanceType; };
    ::System::Boolean IsHideByPerformanceType(::RPG::GameCore::ELevelPerformanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ISHIDEBYPERFORMANCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ISHIDEBYPERFORMANCETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPostCacheSoundEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPostCacheSoundEvent { static constexpr ::std::uintptr_t rva = 0xFBF7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPostCacheSoundEvent"; using Fn = Fn_TryPostCacheSoundEvent; };
    ::System::Void TryPostCacheSoundEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TRYPOSTCACHESOUNDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TRYPOSTCACHESOUNDEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SafeDestroy { static constexpr ::std::uintptr_t rva = 0xFBF7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeDestroy"; using Fn = Fn_SafeDestroy; };
    ::System::Void SafeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SAFEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SAFEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPropInteract = ::System::Void (*)(void*, ::RPG::GameCore::PropInteractMode, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_StartPropInteract { static constexpr ::std::uintptr_t rva = 0xFBF7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPropInteract"; using Fn = Fn_StartPropInteract; };
    ::System::Void StartPropInteract(::RPG::GameCore::PropInteractMode a1, ::RPG::GameCore::TaskConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_STARTPROPINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropInteractMode, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_STARTPROPINTERACT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndPropInteract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndPropInteract { static constexpr ::std::uintptr_t rva = 0xFBF7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPropInteract"; using Fn = Fn_EndPropInteract; };
    ::System::Void EndPropInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ENDPROPINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ENDPROPINTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectHide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectHide { static constexpr ::std::uintptr_t rva = 0xFBF7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectHide"; using Fn = Fn_get_EffectHide; };
    ::System::Boolean get_EffectHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_EFFECTHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_EFFECTHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectHide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EffectHide { static constexpr ::std::uintptr_t rva = 0xFBF7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectHide"; using Fn = Fn_set_EffectHide; };
    ::System::Void set_EffectHide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_EFFECTHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_EFFECTHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCastEffectHideState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCastEffectHideState { static constexpr ::std::uintptr_t rva = 0xFBF7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCastEffectHideState"; using Fn = Fn_SetCastEffectHideState; };
    ::System::Void SetCastEffectHideState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETCASTEFFECTHIDESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETCASTEFFECTHIDESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupTrigger = ::System::String* (*)(void*, ::System::String*, ::DADHNMAGKMP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupTrigger { static constexpr ::std::uintptr_t rva = 0xFBF7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTrigger"; using Fn = Fn_SetupTrigger; };
    ::System::String* SetupTrigger(::System::String* a1, ::DADHNMAGKMP* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::DADHNMAGKMP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPTRIGGER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DistoryTrigger = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DistoryTrigger { static constexpr ::std::uintptr_t rva = 0xFBF7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistoryTrigger"; using Fn = Fn_DistoryTrigger; };
    ::System::Void DistoryTrigger(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DISTORYTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DISTORYTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartAdvanceInteract = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartAdvanceInteract { static constexpr ::std::uintptr_t rva = 0xFBF7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAdvanceInteract"; using Fn = Fn_StartAdvanceInteract; };
    ::System::Void StartAdvanceInteract(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_STARTADVANCEINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_STARTADVANCEINTERACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReconnectStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnReconnectStart { static constexpr ::std::uintptr_t rva = 0xFBF80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnectStart"; using Fn = Fn_OnReconnectStart; };
    ::System::Void OnReconnectStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONRECONNECTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONRECONNECTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RollBackAdvanceInteract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RollBackAdvanceInteract { static constexpr ::std::uintptr_t rva = 0xFBF3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RollBackAdvanceInteract"; using Fn = Fn_RollBackAdvanceInteract; };
    ::System::Void RollBackAdvanceInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ROLLBACKADVANCEINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ROLLBACKADVANCEINTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnableBillboard = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::DisableBillboardReason, const ::MethodInfo*);
    struct Hook_SetEnableBillboard { static constexpr ::std::uintptr_t rva = 0xFBF8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableBillboard"; using Fn = Fn_SetEnableBillboard; };
    ::System::Void SetEnableBillboard(::System::Boolean a1, ::RPG::GameCore::DisableBillboardReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETENABLEBILLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::DisableBillboardReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETENABLEBILLBOARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FinishAdvanceInteract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishAdvanceInteract { static constexpr ::std::uintptr_t rva = 0xFBF8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishAdvanceInteract"; using Fn = Fn_FinishAdvanceInteract; };
    ::System::Void FinishAdvanceInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_FINISHADVANCEINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_FINISHADVANCEINTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntityTag = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntityTag { static constexpr ::std::uintptr_t rva = 0xFBF82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityTag"; using Fn = Fn_GetEntityTag; };
    ::System::Int32 GetEntityTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETENTITYTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETENTITYTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDefaultCustomEffectTransformParamsIfNeeded = ::System::Void (*)(void*, ::RPG::Client::Effect_Transform*, const ::MethodInfo*);
    struct Hook_m_InitDefaultCustomEffectTransformParamsIfNeeded { static constexpr ::std::uintptr_t rva = 0xFBF8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDefaultCustomEffectTransformParamsIfNeeded"; using Fn = Fn_m_InitDefaultCustomEffectTransformParamsIfNeeded; };
    ::System::Void m_InitDefaultCustomEffectTransformParamsIfNeeded(::RPG::Client::Effect_Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_INITDEFAULTCUSTOMEFFECTTRANSFORMPARAMSIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Effect_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_INITDEFAULTCUSTOMEFFECTTRANSFORMPARAMSIFNEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupCustomEffectTransformParams = ::System::Void (*)(void*, ::EIPBIOGPAJK*, const ::MethodInfo*);
    struct Hook_SetupCustomEffectTransformParams { static constexpr ::std::uintptr_t rva = 0xFBF8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCustomEffectTransformParams"; using Fn = Fn_SetupCustomEffectTransformParams; };
    ::System::Void SetupCustomEffectTransformParams(::EIPBIOGPAJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPCUSTOMEFFECTTRANSFORMPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIPBIOGPAJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPCUSTOMEFFECTTRANSFORMPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestructionCallBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestructionCallBack { static constexpr ::std::uintptr_t rva = 0xFBF8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestructionCallBack"; using Fn = Fn_OnDestructionCallBack; };
    ::System::Void OnDestructionCallBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONDESTRUCTIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONDESTRUCTIONCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateStateIcons = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PropStateIcon*>*, const ::MethodInfo*);
    struct Hook_m_UpdateStateIcons { static constexpr ::std::uintptr_t rva = 0xFBF8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStateIcons"; using Fn = Fn_m_UpdateStateIcons; };
    ::System::Void m_UpdateStateIcons(::Il2CppArray<::RPG::GameCore::PropStateIcon*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_UPDATESTATEICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PropStateIcon*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_UPDATESTATEICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDestructionFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestructionFinished { static constexpr ::std::uintptr_t rva = 0xFBF8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDestructionFinished"; using Fn = Fn_m_OnDestructionFinished; };
    ::System::Void m_OnDestructionFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONDESTRUCTIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONDESTRUCTIONFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DestroySelf = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroySelf { static constexpr ::std::uintptr_t rva = 0xFBF9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroySelf"; using Fn = Fn_m_DestroySelf; };
    ::System::Void m_DestroySelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_DESTROYSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_DESTROYSELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartSequence = ::System::Boolean (*)(void*, ::RPG::GameCore::PropEventType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StartSequence { static constexpr ::std::uintptr_t rva = 0xFBF88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartSequence"; using Fn = Fn_m_StartSequence; };
    ::System::Boolean m_StartSequence(::RPG::GameCore::PropEventType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_STARTSEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropEventType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_STARTSEQUENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickSequence = ::System::Boolean (*)(void*, ::RPG::GameCore::PropEventType, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickSequence { static constexpr ::std::uintptr_t rva = 0xFBF9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickSequence"; using Fn = Fn_m_TickSequence; };
    ::System::Boolean m_TickSequence(::RPG::GameCore::PropEventType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TICKSEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropEventType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TICKSEQUENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FillEventContext = ::System::Void (*)(void*, ::RPG::GameCore::PropEventType, const ::MethodInfo*);
    struct Hook_m_FillEventContext { static constexpr ::std::uintptr_t rva = 0xFBF9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillEventContext"; using Fn = Fn_m_FillEventContext; };
    ::System::Void m_FillEventContext(::RPG::GameCore::PropEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_FILLEVENTCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_FILLEVENTCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentStateIcon = ::RPG::GameCore::PropStateIcon* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentStateIcon { static constexpr ::std::uintptr_t rva = 0xFBF93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStateIcon"; using Fn = Fn_GetCurrentStateIcon; };
    ::RPG::GameCore::PropStateIcon* GetCurrentStateIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropStateIcon* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETCURRENTSTATEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDailyIcon = ::RPG::GameCore::PropStateIcon* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDailyIcon { static constexpr ::std::uintptr_t rva = 0xFBF95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDailyIcon"; using Fn = Fn_GetCurrentDailyIcon; };
    ::RPG::GameCore::PropStateIcon* GetCurrentDailyIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropStateIcon* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETCURRENTDAILYICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterState = ::System::Void (*)(void*, ::RPG::GameCore::PropState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnEnterState { static constexpr ::std::uintptr_t rva = 0xFBF9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterState"; using Fn = Fn_m_OnEnterState; };
    ::System::Void m_OnEnterState(::RPG::GameCore::PropState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONENTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONENTERSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncPropStateToEffectAnimators = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_m_SyncPropStateToEffectAnimators { static constexpr ::std::uintptr_t rva = 0xFBFA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPropStateToEffectAnimators"; using Fn = Fn_m_SyncPropStateToEffectAnimators; };
    ::System::Void m_SyncPropStateToEffectAnimators(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SYNCPROPSTATETOEFFECTANIMATORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SYNCPROPSTATETOEFFECTANIMATORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowHint = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowHint { static constexpr ::std::uintptr_t rva = 0xFBFA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowHint"; using Fn = Fn_ShowHint; };
    ::System::Void ShowHint(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SHOWHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SHOWHINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetHintEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHintEffectPath { static constexpr ::std::uintptr_t rva = 0xFBFA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHintEffectPath"; using Fn = Fn_m_GetHintEffectPath; };
    ::System::String* m_GetHintEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETHINTEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETHINTEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHintEffectAttachPoint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHintEffectAttachPoint { static constexpr ::std::uintptr_t rva = 0xFBFA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHintEffectAttachPoint"; using Fn = Fn_m_GetHintEffectAttachPoint; };
    ::System::String* m_GetHintEffectAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GETHINTEFFECTATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GETHINTEFFECTATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupStaticFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupStaticFlag { static constexpr ::std::uintptr_t rva = 0xFBFA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStaticFlag"; using Fn = Fn_m_SetupStaticFlag; };
    ::System::Void m_SetupStaticFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETUPSTATICFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETUPSTATICFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSyncTriggerChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnSyncTriggerChange { static constexpr ::std::uintptr_t rva = 0xFBFA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncTriggerChange"; using Fn = Fn_m_OnSyncTriggerChange; };
    ::System::Void m_OnSyncTriggerChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_ONSYNCTRIGGERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_ONSYNCTRIGGERCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHintState = ::System::Void (*)(void*, ::RPG::GameCore::ETriggerHintState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHintState { static constexpr ::std::uintptr_t rva = 0xFBFA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHintState"; using Fn = Fn_SetHintState; };
    ::System::Void SetHintState(::RPG::GameCore::ETriggerHintState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETHINTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ETriggerHintState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETHINTSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCanPlayerLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanPlayerLock { static constexpr ::std::uintptr_t rva = 0xFBFB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanPlayerLock"; using Fn = Fn_SetCanPlayerLock; };
    ::System::Void SetCanPlayerLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETCANPLAYERLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETCANPLAYERLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLifeTime { static constexpr ::std::uintptr_t rva = 0xFBFB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLifeTime"; using Fn = Fn_SetLifeTime; };
    ::System::Void SetLifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SETLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SETLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRevertDefaultEffectTransformParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRevertDefaultEffectTransformParams { static constexpr ::std::uintptr_t rva = 0xFBFB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRevertDefaultEffectTransformParams"; using Fn = Fn_m_TryRevertDefaultEffectTransformParams; };
    ::System::Void m_TryRevertDefaultEffectTransformParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_TRYREVERTDEFAULTEFFECTTRANSFORMPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_TRYREVERTDEFAULTEFFECTTRANSFORMPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyCustomEffectTransformParams_Offset = ::System::Void (*)(::RPG::Client::Effect_Transform*, ::EIPBIOGPAJK*, const ::MethodInfo*);
    struct Hook_ApplyCustomEffectTransformParams_Offset { static constexpr ::std::uintptr_t rva = 0xFBFB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCustomEffectTransformParams_Offset"; using Fn = Fn_ApplyCustomEffectTransformParams_Offset; };
    static ::System::Void ApplyCustomEffectTransformParams_Offset(::RPG::Client::Effect_Transform* a1, ::EIPBIOGPAJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Effect_Transform*, ::EIPBIOGPAJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_OFFSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyCustomEffectTransformParams_Rotate = ::System::Void (*)(::RPG::Client::Effect_Transform*, ::EIPBIOGPAJK*, const ::MethodInfo*);
    struct Hook_ApplyCustomEffectTransformParams_Rotate { static constexpr ::std::uintptr_t rva = 0xFBFB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCustomEffectTransformParams_Rotate"; using Fn = Fn_ApplyCustomEffectTransformParams_Rotate; };
    static ::System::Void ApplyCustomEffectTransformParams_Rotate(::RPG::Client::Effect_Transform* a1, ::EIPBIOGPAJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Effect_Transform*, ::EIPBIOGPAJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_ROTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ApplyCustomEffectTransformParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyCustomEffectTransformParams { static constexpr ::std::uintptr_t rva = 0xFBFB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyCustomEffectTransformParams"; using Fn = Fn_m_ApplyCustomEffectTransformParams; };
    ::System::Void m_ApplyCustomEffectTransformParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_APPLYCUSTOMEFFECTTRANSFORMPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xFBFB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::RPG::GameCore::FixPoint get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_HP { static constexpr ::std::uintptr_t rva = 0xFBFB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HP"; using Fn = Fn_set_HP; };
    ::System::Void set_HP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xFBFB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::RPG::GameCore::FixPoint get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHP = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxHP { static constexpr ::std::uintptr_t rva = 0xFBFB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHP"; using Fn = Fn_set_MaxHP; };
    ::System::Void set_MaxHP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_MAXHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_MAXHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeTime { static constexpr ::std::uintptr_t rva = 0xFBFB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeTime"; using Fn = Fn_get_LifeTime; };
    ::System::Single get_LifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_LIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_LIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LifeTime { static constexpr ::std::uintptr_t rva = 0xFBFB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeTime"; using Fn = Fn_set_LifeTime; };
    ::System::Void set_LifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInDestruct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInDestruct { static constexpr ::std::uintptr_t rva = 0xFBFB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInDestruct"; using Fn = Fn_get_IsInDestruct; };
    ::System::Boolean get_IsInDestruct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISINDESTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISINDESTRUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInDestruct = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInDestruct { static constexpr ::std::uintptr_t rva = 0xFBFB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInDestruct"; using Fn = Fn_set_IsInDestruct; };
    ::System::Void set_IsInDestruct(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_ISINDESTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_ISINDESTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDestructed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDestructed { static constexpr ::std::uintptr_t rva = 0xFBFB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDestructed"; using Fn = Fn_get_IsDestructed; };
    ::System::Boolean get_IsDestructed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISDESTRUCTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISDESTRUCTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDestructed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDestructed { static constexpr ::std::uintptr_t rva = 0xFBFB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDestructed"; using Fn = Fn_set_IsDestructed; };
    ::System::Void set_IsDestructed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_ISDESTRUCTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_ISDESTRUCTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPreShowDestruct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreShowDestruct { static constexpr ::std::uintptr_t rva = 0xFBFB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreShowDestruct"; using Fn = Fn_get_IsPreShowDestruct; };
    ::System::Boolean get_IsPreShowDestruct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISPRESHOWDESTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISPRESHOWDESTRUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropState = ::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropState { static constexpr ::std::uintptr_t rva = 0xFBFB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropState"; using Fn = Fn_get_PropState; };
    ::RPG::GameCore::PropState get_PropState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_PROPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_PROPSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropState = ::System::Void (*)(void*, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_set_PropState { static constexpr ::std::uintptr_t rva = 0xFBFB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropState"; using Fn = Fn_set_PropState; };
    ::System::Void set_PropState(::RPG::GameCore::PropState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_PROPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_PROPSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropTextIDName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropTextIDName { static constexpr ::std::uintptr_t rva = 0xFBFB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropTextIDName"; using Fn = Fn_get_PropTextIDName; };
    ::RPG::Client::TextID get_PropTextIDName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_PROPTEXTIDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_PROPTEXTIDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayerLockableSpecByConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerLockableSpecByConfig { static constexpr ::std::uintptr_t rva = 0xFBFB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerLockableSpecByConfig"; using Fn = Fn_PlayerLockableSpecByConfig; };
    ::System::Boolean PlayerLockableSpecByConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_PLAYERLOCKABLESPECBYCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_PLAYERLOCKABLESPECBYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayerLockableAnimLimits = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerLockableAnimLimits { static constexpr ::std::uintptr_t rva = 0xFBFBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerLockableAnimLimits"; using Fn = Fn_PlayerLockableAnimLimits; };
    ::System::Boolean PlayerLockableAnimLimits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_PLAYERLOCKABLEANIMLIMITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_PLAYERLOCKABLEANIMLIMITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPalyerLockable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPalyerLockable { static constexpr ::std::uintptr_t rva = 0xFBF8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPalyerLockable"; using Fn = Fn_RefreshPalyerLockable; };
    ::System::Void RefreshPalyerLockable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_REFRESHPALYERLOCKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_REFRESHPALYERLOCKABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RealtimePlayerLockable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealtimePlayerLockable { static constexpr ::std::uintptr_t rva = 0xFBFBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealtimePlayerLockable"; using Fn = Fn_get_RealtimePlayerLockable; };
    ::System::Boolean get_RealtimePlayerLockable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_REALTIMEPLAYERLOCKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_REALTIMEPLAYERLOCKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerLockable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerLockable { static constexpr ::std::uintptr_t rva = 0xFBFBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerLockable"; using Fn = Fn_get_PlayerLockable; };
    ::System::Boolean get_PlayerLockable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_PLAYERLOCKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_PLAYERLOCKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurStateConfig = ::RPG::GameCore::PropStateConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStateConfig { static constexpr ::std::uintptr_t rva = 0xFBFBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStateConfig"; using Fn = Fn_get_CurStateConfig; };
    ::RPG::GameCore::PropStateConfig* get_CurStateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_CURSTATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropStateConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_CURSTATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StaticProp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticProp { static constexpr ::std::uintptr_t rva = 0xFBFBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticProp"; using Fn = Fn_get_StaticProp; };
    ::System::Boolean get_StaticProp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_STATICPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_STATICPROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StaticProp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_StaticProp { static constexpr ::std::uintptr_t rva = 0xFBFBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StaticProp"; using Fn = Fn_set_StaticProp; };
    ::System::Void set_StaticProp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_STATICPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_STATICPROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RowRef = ::RPG::GameCore::PropRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowRef { static constexpr ::std::uintptr_t rva = 0xFBFBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowRef"; using Fn = Fn_get_RowRef; };
    ::RPG::GameCore::PropRow* get_RowRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ROWREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ROWREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RowRef = ::System::Void (*)(void*, ::RPG::GameCore::PropRow*, const ::MethodInfo*);
    struct Hook_set_RowRef { static constexpr ::std::uintptr_t rva = 0xFBFBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RowRef"; using Fn = Fn_set_RowRef; };
    ::System::Void set_RowRef(::RPG::GameCore::PropRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_ROWREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_ROWREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonConfig = ::RPG::GameCore::PropConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfig { static constexpr ::std::uintptr_t rva = 0xFBFBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfig"; using Fn = Fn_get_JsonConfig; };
    ::RPG::GameCore::PropConfig* get_JsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_JSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_JSONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfig = ::System::Void (*)(void*, ::RPG::GameCore::PropConfig*, const ::MethodInfo*);
    struct Hook_set_JsonConfig { static constexpr ::std::uintptr_t rva = 0xFBFBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfig"; using Fn = Fn_set_JsonConfig; };
    ::System::Void set_JsonConfig(::RPG::GameCore::PropConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_JSONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_JSONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HitBox = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitBox { static constexpr ::std::uintptr_t rva = 0xFBFBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitBox"; using Fn = Fn_get_HitBox; };
    ::UnityEngine::Collider* get_HitBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_HITBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_HITBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HitBox = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_set_HitBox { static constexpr ::std::uintptr_t rva = 0xFBFBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HitBox"; using Fn = Fn_set_HitBox; };
    ::System::Void set_HitBox(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_HITBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_HITBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDamageable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDamageable { static constexpr ::std::uintptr_t rva = 0xFBFBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDamageable"; using Fn = Fn_get_IsDamageable; };
    ::System::Boolean get_IsDamageable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISDAMAGEABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISDAMAGEABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerEntityID { static constexpr ::std::uintptr_t rva = 0xFBFBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerEntityID"; using Fn = Fn_get_ServerEntityID; };
    ::System::UInt32 get_ServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_SERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_SERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLifeRunOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLifeRunOut { static constexpr ::std::uintptr_t rva = 0xFBFBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLifeRunOut"; using Fn = Fn_get_IsLifeRunOut; };
    ::System::Boolean get_IsLifeRunOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISLIFERUNOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISLIFERUNOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xFBFBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::UnityEngine::Vector3 get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapPropDef = ::RPG::Client::MapPropDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPropDef { static constexpr ::std::uintptr_t rva = 0xFBFBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapPropDef"; using Fn = Fn_get_MapPropDef; };
    ::RPG::Client::MapPropDef* get_MapPropDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_MAPPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapPropDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_MAPPROPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerAbilityInstance = ::MBBEBLGELAP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerAbilityInstance { static constexpr ::std::uintptr_t rva = 0xFBFBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerAbilityInstance"; using Fn = Fn_get_OwnerAbilityInstance; };
    ::MBBEBLGELAP* get_OwnerAbilityInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_OWNERABILITYINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_OWNERABILITYINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerAbilityInstance = ::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_set_OwnerAbilityInstance { static constexpr ::std::uintptr_t rva = 0xFBFBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerAbilityInstance"; using Fn = Fn_set_OwnerAbilityInstance; };
    ::System::Void set_OwnerAbilityInstance(::MBBEBLGELAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_OWNERABILITYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_OWNERABILITYINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropName { static constexpr ::std::uintptr_t rva = 0xFBFC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropName"; using Fn = Fn_get_PropName; };
    ::System::String* get_PropName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_PROPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_PROPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PropName { static constexpr ::std::uintptr_t rva = 0xFBFC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropName"; using Fn = Fn_set_PropName; };
    ::System::Void set_PropName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_PROPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_PROPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventContext = ::NIMPFIKCPKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventContext { static constexpr ::std::uintptr_t rva = 0xFBFC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventContext"; using Fn = Fn_get_EventContext; };
    ::NIMPFIKCPKG* get_EventContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_EVENTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIMPFIKCPKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_EVENTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCreateConfig = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCreateConfig { static constexpr ::std::uintptr_t rva = 0xFBFC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCreateConfig"; using Fn = Fn_get_OnCreateConfig; };
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* get_OnCreateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ONCREATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ONCREATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnCreateConfig = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_set_OnCreateConfig { static constexpr ::std::uintptr_t rva = 0xFBFC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnCreateConfig"; using Fn = Fn_set_OnCreateConfig; };
    ::System::Void set_OnCreateConfig(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_ONCREATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_ONCREATECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDestructResource = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDestructResource { static constexpr ::std::uintptr_t rva = 0xFBFC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDestructResource"; using Fn = Fn_get_IsDestructResource; };
    ::System::Boolean get_IsDestructResource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISDESTRUCTRESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISDESTRUCTRESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropType = ::RPG::GameCore::PropType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropType { static constexpr ::std::uintptr_t rva = 0xFBFC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropType"; using Fn = Fn_get_PropType; };
    ::RPG::GameCore::PropType get_PropType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_PROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_PROPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMoveable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMoveable { static constexpr ::std::uintptr_t rva = 0xFBFC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMoveable"; using Fn = Fn_get_IsMoveable; };
    ::System::Boolean get_IsMoveable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISMOVEABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISMOVEABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMoveable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMoveable { static constexpr ::std::uintptr_t rva = 0xFBFC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMoveable"; using Fn = Fn_set_IsMoveable; };
    ::System::Void set_IsMoveable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_ISMOVEABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_ISMOVEABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractTitle { static constexpr ::std::uintptr_t rva = 0xFBFC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractTitle"; using Fn = Fn_get_InteractTitle; };
    ::RPG::Client::TextID get_InteractTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractIconType = ::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractIconType { static constexpr ::std::uintptr_t rva = 0xFBFC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractIconType"; using Fn = Fn_get_InteractIconType; };
    ::RPG::GameCore::JsonEnum* get_InteractIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTICONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBillboard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBillboard { static constexpr ::std::uintptr_t rva = 0xFBFC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBillboard"; using Fn = Fn_get_EnableBillboard; };
    ::System::Boolean get_EnableBillboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ENABLEBILLBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ENABLEBILLBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCaptured = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCaptured { static constexpr ::std::uintptr_t rva = 0xFBFC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCaptured"; using Fn = Fn_get_IsCaptured; };
    ::System::Boolean get_IsCaptured(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISCAPTURED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISCAPTURED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCaptured = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCaptured { static constexpr ::std::uintptr_t rva = 0xFBFC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCaptured"; using Fn = Fn_set_IsCaptured; };
    ::System::Void set_IsCaptured(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_ISCAPTURED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_ISCAPTURED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_GameCore_IPropInteractionInfo_get_RuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IPropInteractionInfo_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xFBFC310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.GameCore.IPropInteractionInfo.get_RuntimeID"; using Fn = Fn_RPG_GameCore_IPropInteractionInfo_get_RuntimeID; };
    ::System::UInt32 RPG_GameCore_IPropInteractionInfo_get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_RPG_GameCore_IPropInteractionInfo_get_RuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RPG_GameCore_IPropInteractionInfo_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IPropInteractionInfo_get_TextID { static constexpr ::std::uintptr_t rva = 0xFBFC330u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.GameCore.IPropInteractionInfo.get_TextID"; using Fn = Fn_RPG_GameCore_IPropInteractionInfo_get_TextID; };
    ::RPG::Client::TextID RPG_GameCore_IPropInteractionInfo_get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_RPG_GameCore_IPropInteractionInfo_get_TextID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RPG_GameCore_IPropInteractionInfo_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IPropInteractionInfo_get_IconPath { static constexpr ::std::uintptr_t rva = 0xFBFC440u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.GameCore.IPropInteractionInfo.get_IconPath"; using Fn = Fn_RPG_GameCore_IPropInteractionInfo_get_IconPath; };
    ::System::String* RPG_GameCore_IPropInteractionInfo_get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RPG_GAMECORE_IPROPINTERACTIONINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_RPG_GameCore_IPropInteractionInfo_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_InteractMode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractMode { static constexpr ::std::uintptr_t rva = 0xFBFC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractMode"; using Fn = Fn_get_InteractMode; };
    ::Il2CppObject* get_InteractMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractMode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_InteractMode { static constexpr ::std::uintptr_t rva = 0xFBFC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractMode"; using Fn = Fn_set_InteractMode; };
    ::System::Void set_InteractMode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_INTERACTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_INTERACTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractiveOverrideData = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractiveOverrideData { static constexpr ::std::uintptr_t rva = 0xFBFC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractiveOverrideData"; using Fn = Fn_get_InteractiveOverrideData; };
    ::RPG::GameCore::TaskConfig* get_InteractiveOverrideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTIVEOVERRIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_INTERACTIVEOVERRIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractiveOverrideData = ::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_set_InteractiveOverrideData { static constexpr ::std::uintptr_t rva = 0xFBFC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractiveOverrideData"; using Fn = Fn_set_InteractiveOverrideData; };
    ::System::Void set_InteractiveOverrideData(::RPG::GameCore::TaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_INTERACTIVEOVERRIDEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_INTERACTIVEOVERRIDEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CocoonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CocoonID { static constexpr ::std::uintptr_t rva = 0xFBFC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CocoonID"; using Fn = Fn_get_CocoonID; };
    ::System::UInt32 get_CocoonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_COCOONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_COCOONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDayOfWeekProp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDayOfWeekProp { static constexpr ::std::uintptr_t rva = 0xFBF98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDayOfWeekProp"; using Fn = Fn_get_IsDayOfWeekProp; };
    ::System::Boolean get_IsDayOfWeekProp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_ISDAYOFWEEKPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_ISDAYOFWEEKPROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_HintState = ::RPG::GameCore::ETriggerHintState (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_HintState { static constexpr ::std::uintptr_t rva = 0xFBFC650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__HintState"; using Fn = Fn_get_u_HintState; };
    ::RPG::GameCore::ETriggerHintState get_u_HintState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_GET_HINTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ETriggerHintState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_GET_HINTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_HintState = ::System::Void (*)(void*, ::RPG::GameCore::ETriggerHintState, const ::MethodInfo*);
    struct Hook_set_u_HintState { static constexpr ::std::uintptr_t rva = 0xFBFAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__HintState"; using Fn = Fn_set_u_HintState; };
    ::System::Void set_u_HintState(::RPG::GameCore::ETriggerHintState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SET_HINTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ETriggerHintState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SET_HINTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0xFBFC660u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_m_ShowHint_b_u_218_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_ShowHint_b_u_218_0 { static constexpr ::std::uintptr_t rva = 0xFBFCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowHint>b__218_0"; using Fn = Fn_m_ShowHint_b_u_218_0; };
    ::System::Void m_ShowHint_b_u_218_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCOMPONENT_SHOWHINT_B_218_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCOMPONENT_SHOWHINT_B_218_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropComponent) == 0x2A8, "PropComponent size mismatch");
static_assert(offsetof(PropComponent, m_DefaultCustomEffectTransformParams_Offset) == 0x18, "PropComponent.m_DefaultCustomEffectTransformParams_Offset offset mismatch");
static_assert(offsetof(PropComponent, m_SlotResult) == 0x20, "PropComponent.m_SlotResult offset mismatch");
static_assert(offsetof(PropComponent, m_MaterialSwitchBehavior) == 0x28, "PropComponent.m_MaterialSwitchBehavior offset mismatch");
static_assert(offsetof(PropComponent, m_TriggerComponent) == 0x30, "PropComponent.m_TriggerComponent offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleConfig) == 0x38, "PropComponent.m_PuzzleConfig offset mismatch");
static_assert(offsetof(PropComponent, HitBoxCollection) == 0x40, "PropComponent.HitBoxCollection offset mismatch");
static_assert(offsetof(PropComponent, m_WaitPlayingOnceSoundEvent) == 0x48, "PropComponent.m_WaitPlayingOnceSoundEvent offset mismatch");
static_assert(offsetof(PropComponent, m_HitBox_k_u_BackingField) == 0x50, "PropComponent.m_HitBox_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_ResetEffectPlugins) == 0x58, "PropComponent.m_ResetEffectPlugins offset mismatch");
static_assert(offsetof(PropComponent, m_DelayGachaHandler) == 0x60, "PropComponent.m_DelayGachaHandler offset mismatch");
static_assert(offsetof(PropComponent, m_CurrentStateConfig) == 0x68, "PropComponent.m_CurrentStateConfig offset mismatch");
static_assert(offsetof(PropComponent, RuntimeOverridePropButtonConfigs) == 0x70, "PropComponent.RuntimeOverridePropButtonConfigs offset mismatch");
static_assert(offsetof(PropComponent, m_JsonConfig_k_u_BackingField) == 0x78, "PropComponent.m_JsonConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, _mapPropDef) == 0x80, "PropComponent._mapPropDef offset mismatch");
static_assert(offsetof(PropComponent, _monoDesturct) == 0x88, "PropComponent._monoDesturct offset mismatch");
static_assert(offsetof(PropComponent, m_InteractiveOverrideData_k_u_BackingField) == 0x90, "PropComponent.m_InteractiveOverrideData_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_EventSequenceList) == 0x98, "PropComponent.m_EventSequenceList offset mismatch");
static_assert(offsetof(PropComponent, m_Movement) == 0xA0, "PropComponent.m_Movement offset mismatch");
static_assert(offsetof(PropComponent, m_SDFTextView) == 0xA8, "PropComponent.m_SDFTextView offset mismatch");
static_assert(offsetof(PropComponent, m_PropName_k_u_BackingField) == 0xB0, "PropComponent.m_PropName_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_HintEffect) == 0xB8, "PropComponent.m_HintEffect offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleArea) == 0xC0, "PropComponent.m_PuzzleArea offset mismatch");
static_assert(offsetof(PropComponent, m_EffectTransform) == 0xC8, "PropComponent.m_EffectTransform offset mismatch");
static_assert(offsetof(PropComponent, m_CurrentPlayingSoundEvent) == 0xD0, "PropComponent.m_CurrentPlayingSoundEvent offset mismatch");
static_assert(offsetof(PropComponent, m_FarmElement) == 0xD8, "PropComponent.m_FarmElement offset mismatch");
static_assert(offsetof(PropComponent, m_TargetTransform) == 0xE0, "PropComponent.m_TargetTransform offset mismatch");
static_assert(offsetof(PropComponent, m_DecalTexture) == 0xE8, "PropComponent.m_DecalTexture offset mismatch");
static_assert(offsetof(PropComponent, TimeRewindStrikeListener) == 0xF0, "PropComponent.TimeRewindStrikeListener offset mismatch");
static_assert(offsetof(PropComponent, m_SceneTVView) == 0xF8, "PropComponent.m_SceneTVView offset mismatch");
static_assert(offsetof(PropComponent, m_ArtModelViews) == 0x100, "PropComponent.m_ArtModelViews offset mismatch");
static_assert(offsetof(PropComponent, m_ServerSyncTriggerDestroy) == 0x108, "PropComponent.m_ServerSyncTriggerDestroy offset mismatch");
static_assert(offsetof(PropComponent, _muteColliderCache) == 0x110, "PropComponent._muteColliderCache offset mismatch");
static_assert(offsetof(PropComponent, m_RowRef_k_u_BackingField) == 0x118, "PropComponent.m_RowRef_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleAsset) == 0x120, "PropComponent.m_PuzzleAsset offset mismatch");
static_assert(offsetof(PropComponent, m_Request) == 0x128, "PropComponent.m_Request offset mismatch");
static_assert(offsetof(PropComponent, m_CurrentPlayingIDs) == 0x130, "PropComponent.m_CurrentPlayingIDs offset mismatch");
static_assert(offsetof(PropComponent, m_PropNavMeshStateConfig_k_u_BackingField) == 0x138, "PropComponent.m_PropNavMeshStateConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_SceneTV) == 0x140, "PropComponent.m_SceneTV offset mismatch");
static_assert(offsetof(PropComponent, m_CustomEffectTransformParams) == 0x148, "PropComponent.m_CustomEffectTransformParams offset mismatch");
static_assert(offsetof(PropComponent, m_EventContext_k_u_BackingField) == 0x150, "PropComponent.m_EventContext_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_WaterWheel) == 0x158, "PropComponent.m_WaterWheel offset mismatch");
static_assert(offsetof(PropComponent, m_RootModel) == 0x160, "PropComponent.m_RootModel offset mismatch");
static_assert(offsetof(PropComponent, m_TaskContext) == 0x168, "PropComponent.m_TaskContext offset mismatch");
static_assert(offsetof(PropComponent, m_DefaultCustomEffectTransformParams_Rotate) == 0x170, "PropComponent.m_DefaultCustomEffectTransformParams_Rotate offset mismatch");
static_assert(offsetof(PropComponent, m_OnDestructionFinishCallback) == 0x178, "PropComponent.m_OnDestructionFinishCallback offset mismatch");
static_assert(offsetof(PropComponent, m_DefaultTriggerPath) == 0x180, "PropComponent.m_DefaultTriggerPath offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleAssetAsyncLoadHandle) == 0x188, "PropComponent.m_PuzzleAssetAsyncLoadHandle offset mismatch");
static_assert(offsetof(PropComponent, m_WavingBlockControlView) == 0x190, "PropComponent.m_WavingBlockControlView offset mismatch");
static_assert(offsetof(PropComponent, m_ServerSyncTriggerName) == 0x198, "PropComponent.m_ServerSyncTriggerName offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleContext) == 0x1A0, "PropComponent.m_PuzzleContext offset mismatch");
static_assert(offsetof(PropComponent, m_OwnerTransform) == 0x1A8, "PropComponent.m_OwnerTransform offset mismatch");
static_assert(offsetof(PropComponent, m_RewardCallback) == 0x1B0, "PropComponent.m_RewardCallback offset mismatch");
static_assert(offsetof(PropComponent, m_RootModelViews) == 0x1B8, "PropComponent.m_RootModelViews offset mismatch");
static_assert(offsetof(PropComponent, ExternalButtonIcon) == 0x1C0, "PropComponent.ExternalButtonIcon offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleAssetPath) == 0x1C8, "PropComponent.m_PuzzleAssetPath offset mismatch");
static_assert(offsetof(PropComponent, m_AttachPuzzleBoard_k_u_BackingField) == 0x1D0, "PropComponent.m_AttachPuzzleBoard_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_ShaderCtrl) == 0x1D8, "PropComponent.m_ShaderCtrl offset mismatch");
static_assert(offsetof(PropComponent, m_DayOfWeek) == 0x1E0, "PropComponent.m_DayOfWeek offset mismatch");
static_assert(offsetof(PropComponent, m_OnCreateConfig_k_u_BackingField) == 0x1E8, "PropComponent.m_OnCreateConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_StateIcons) == 0x1F0, "PropComponent.m_StateIcons offset mismatch");
static_assert(offsetof(PropComponent, m_AdvMoneyManager) == 0x1F8, "PropComponent.m_AdvMoneyManager offset mismatch");
static_assert(offsetof(PropComponent, m_CurrentSourndEvent) == 0x200, "PropComponent.m_CurrentSourndEvent offset mismatch");
static_assert(offsetof(PropComponent, ExternalButtonText) == 0x208, "PropComponent.ExternalButtonText offset mismatch");
static_assert(offsetof(PropComponent, m_HintEffectLoading) == 0x218, "PropComponent.m_HintEffectLoading offset mismatch");
static_assert(offsetof(PropComponent, m_TriggerEnabled) == 0x219, "PropComponent.m_TriggerEnabled offset mismatch");
static_assert(offsetof(PropComponent, m_PropPendingStartPuzzle) == 0x21A, "PropComponent.m_PropPendingStartPuzzle offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleAutoFinishChallenge) == 0x21B, "PropComponent.m_PuzzleAutoFinishChallenge offset mismatch");
static_assert(offsetof(PropComponent, m_HitDirection) == 0x21C, "PropComponent.m_HitDirection offset mismatch");
static_assert(offsetof(PropComponent, m_DestroyAfterEventMask) == 0x228, "PropComponent.m_DestroyAfterEventMask offset mismatch");
static_assert(offsetof(PropComponent, m_LifeTime_k_u_BackingField) == 0x22C, "PropComponent.m_LifeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_EntityTag) == 0x230, "PropComponent.m_EntityTag offset mismatch");
static_assert(offsetof(PropComponent, m_Duration) == 0x234, "PropComponent.m_Duration offset mismatch");
static_assert(offsetof(PropComponent, OverrideLockRaycastOffset) == 0x238, "PropComponent.OverrideLockRaycastOffset offset mismatch");
static_assert(offsetof(PropComponent, m_AngleSign) == 0x240, "PropComponent.m_AngleSign offset mismatch");
static_assert(offsetof(PropComponent, PuzzleDeactiveTag) == 0x244, "PropComponent.PuzzleDeactiveTag offset mismatch");
static_assert(offsetof(PropComponent, m_StaticProp_k_u_BackingField) == 0x245, "PropComponent.m_StaticProp_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_HintStateValue) == 0x246, "PropComponent.m_HintStateValue offset mismatch");
static_assert(offsetof(PropComponent, _usePreShow) == 0x247, "PropComponent._usePreShow offset mismatch");
static_assert(offsetof(PropComponent, m_CanPlayerLock) == 0x248, "PropComponent.m_CanPlayerLock offset mismatch");
static_assert(offsetof(PropComponent, m_IsTigerMachine) == 0x249, "PropComponent.m_IsTigerMachine offset mismatch");
static_assert(offsetof(PropComponent, OriginalYawAngle) == 0x24C, "PropComponent.OriginalYawAngle offset mismatch");
static_assert(offsetof(PropComponent, m_EffectHide_k_u_BackingField) == 0x254, "PropComponent.m_EffectHide_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_IsInDestruct_k_u_BackingField) == 0x255, "PropComponent.m_IsInDestruct_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, IsCreateByActiveSkill) == 0x256, "PropComponent.IsCreateByActiveSkill offset mismatch");
static_assert(offsetof(PropComponent, IsDestructInvincible) == 0x257, "PropComponent.IsDestructInvincible offset mismatch");
static_assert(offsetof(PropComponent, m_PropSwitchMatID) == 0x258, "PropComponent.m_PropSwitchMatID offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleAssetAsyncLoadId) == 0x260, "PropComponent.m_PuzzleAssetAsyncLoadId offset mismatch");
static_assert(offsetof(PropComponent, m_PrevPropState) == 0x264, "PropComponent.m_PrevPropState offset mismatch");
static_assert(offsetof(PropComponent, m_IsStaticPuzzleBoard) == 0x268, "PropComponent.m_IsStaticPuzzleBoard offset mismatch");
static_assert(offsetof(PropComponent, PuzzleUnloadTag) == 0x269, "PropComponent.PuzzleUnloadTag offset mismatch");
static_assert(offsetof(PropComponent, m_PuzzleDestorying) == 0x26A, "PropComponent.m_PuzzleDestorying offset mismatch");
static_assert(offsetof(PropComponent, m_IsDestructed_k_u_BackingField) == 0x26B, "PropComponent.m_IsDestructed_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_IsAdvanceState) == 0x26C, "PropComponent.m_IsAdvanceState offset mismatch");
static_assert(offsetof(PropComponent, m_IsCaptured_k_u_BackingField) == 0x26D, "PropComponent.m_IsCaptured_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_PlayerLockableBase) == 0x26E, "PropComponent.m_PlayerLockableBase offset mismatch");
static_assert(offsetof(PropComponent, m_IsMoveable_k_u_BackingField) == 0x26F, "PropComponent.m_IsMoveable_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_AngleAbs) == 0x270, "PropComponent.m_AngleAbs offset mismatch");
static_assert(offsetof(PropComponent, m_RollShopId) == 0x274, "PropComponent.m_RollShopId offset mismatch");
static_assert(offsetof(PropComponent, m_InteractMode_k_u_BackingField) == 0x278, "PropComponent.m_InteractMode_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_HP_k_u_BackingField) == 0x280, "PropComponent.m_HP_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_SteerAngle) == 0x288, "PropComponent.m_SteerAngle offset mismatch");
static_assert(offsetof(PropComponent, m_RollShopRewardResult_k_u_BackingField) == 0x28C, "PropComponent.m_RollShopRewardResult_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_DelayPlayGachaAnimTime) == 0x290, "PropComponent.m_DelayPlayGachaAnimTime offset mismatch");
static_assert(offsetof(PropComponent, m_AdvancePropState) == 0x294, "PropComponent.m_AdvancePropState offset mismatch");
static_assert(offsetof(PropComponent, m_MaxHP_k_u_BackingField) == 0x298, "PropComponent.m_MaxHP_k_u_BackingField offset mismatch");
static_assert(offsetof(PropComponent, m_EnableBillboardReasonBool) == 0x2A0, "PropComponent.m_EnableBillboardReasonBool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
