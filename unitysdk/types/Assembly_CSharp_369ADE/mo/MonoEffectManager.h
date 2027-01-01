#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectHideReason.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectManager__FieldEffectBudgetInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEBB3C00)
#define RPG_CLIENT_MONOEFFECTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBC6B70)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAMSREF_OFFSET UNITYSDK_OFFSET(0xEBAE940)
#define RPG_CLIENT_MONOEFFECTMANAGER_COPYTRIGGEREFFECTPARAMSREF_OFFSET UNITYSDK_OFFSET(0xEBAEA90)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAM_OBSOLETE_OFFSET UNITYSDK_OFFSET(0xEBAEC30)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xEBAEC90)
#define RPG_CLIENT_MONOEFFECTMANAGER_RELEASETRIGGEREFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xEBA6EB0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETREMOVEEFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xEBAEDA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETREMOVEEFFECTPARAM_OFFSET_2 UNITYSDK_OFFSET(0xEBAEDE0)
#define RPG_CLIENT_MONOEFFECTMANAGER_RELEASEREMOVEEFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xEBAEED0)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEFIELDEFFECTS_OFFSET UNITYSDK_OFFSET(0xEBAEF70)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEFIELDEFFECTS_OFFSET_2 UNITYSDK_OFFSET(0xEBAEFE0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYHIDEFIELDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBA4DF0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISHIDEFIELDENTITY_OFFSET UNITYSDK_OFFSET(0xEBAF840)
#define RPG_CLIENT_MONOEFFECTMANAGER_SETFIELDEFFECTSOFTZOFFSET_OFFSET UNITYSDK_OFFSET(0xEBAFAA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ADDFIELDEFFECTADAPTION_OFFSET UNITYSDK_OFFSET(0xEBAFCA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_CLEARFIELDEFFECTADAPTION_OFFSET UNITYSDK_OFFSET(0xEBB08F0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETFIELDEFFECTADAPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xEBB0990)
#define RPG_CLIENT_MONOEFFECTMANAGER_FIELDEFFECTFORCEUSELOWLOD_OFFSET UNITYSDK_OFFSET(0xEBB0A50)
#define RPG_CLIENT_MONOEFFECTMANAGER_INITFIELDEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xEBB0DD0)
#define RPG_CLIENT_MONOEFFECTMANAGER_DISPOSEFIELDEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xEBB0F00)
#define RPG_CLIENT_MONOEFFECTMANAGER_APPLYFIELDEFFECTADAPTION_OFFSET UNITYSDK_OFFSET(0xEBB04C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ONALLFIELDEFFECTCLEAR_OFFSET UNITYSDK_OFFSET(0xEBB0FA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYAPPLYFIELDEFFECTBUDGETSTRATEGY_OFFSET UNITYSDK_OFFSET(0xEBAF8C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYSWITCHFIELDEFFECTLOD_OFFSET UNITYSDK_OFFSET(0xEBB1B10)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYHIDEOVERBUDGETFIELDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB13C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_COLLECTBUDGETCONCERNFIELDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB1030)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYCOLLECTSINGLEBUDGETCONCERNFIELDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB2650)
#define RPG_CLIENT_MONOEFFECTMANAGER_COMPAREFIELDEFFECTBUDGETINFOBYPRIORITY_OFFSET UNITYSDK_OFFSET(0xEBB28C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISHIGHPRIORITYFIELDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB29D0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYGETFIELDEFFECTBUDGET_OFFSET UNITYSDK_OFFSET(0xEBB0C10)
#define RPG_CLIENT_MONOEFFECTMANAGER_CALCULATEFIELDEFFECTBUDGET_OFFSET UNITYSDK_OFFSET(0xEBB2C60)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETFIELDEFFECTBUDGETSTRATEGY_OFFSET UNITYSDK_OFFSET(0xEBB24C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETCURRENTFIELDEFFECTBUDGETSTRATEGY_OFFSET UNITYSDK_OFFSET(0xEBB0BA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GET_HIDEFIELDEFFECTMODE_OFFSET UNITYSDK_OFFSET(0xEBAF6F0)
#define RPG_CLIENT_MONOEFFECTMANAGER_SET_FIELDEFFECTSOFTZOFFSET_OFFSET UNITYSDK_OFFSET(0xEBB2F10)
#define RPG_CLIENT_MONOEFFECTMANAGER_GET_FIELDEFFECTSOFTZOFFSET_OFFSET UNITYSDK_OFFSET(0xEBB2F20)
#define RPG_CLIENT_MONOEFFECTMANAGER_GET_ENABLEFIELDEFFECTSOFTZOFFSET_OFFSET UNITYSDK_OFFSET(0xEBA27A0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISPARTICLEOVERLIMIT_OFFSET UNITYSDK_OFFSET(0xEBB2F30)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETMONOEFFECTVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xEBB3320)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETCURRENTMONOEFFECTVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xEBB3130)
#define RPG_CLIENT_MONOEFFECTMANAGER_REGISTERMONOEFFECTOBJECT_OFFSET UNITYSDK_OFFSET(0xEBB33E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_UNREGISTERMONOEFFECTOBJECT_OFFSET UNITYSDK_OFFSET(0xEB9A430)
#define RPG_CLIENT_MONOEFFECTMANAGER_QUERYCURRENTFRAMEPARTICLEVERTEXCOUNTINFO_OFFSET UNITYSDK_OFFSET(0xEBB3630)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYGETMONOEFFECTLODCONFIG_OFFSET UNITYSDK_OFFSET(0xEBB4DC0)
#define RPG_CLIENT_MONOEFFECTMANAGER_LOADEFFECTJSONCONFIG_OFFSET UNITYSDK_OFFSET(0xEBB4710)
#define RPG_CLIENT_MONOEFFECTMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xEBB4F50)
#define RPG_CLIENT_MONOEFFECTMANAGER_UNLOADONEMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB5F10)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVETOREMOVEEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xEBB6120)
#define RPG_CLIENT_MONOEFFECTMANAGER_BALANCEMONOEFFECTMAXTICKCOUNT_OFFSET UNITYSDK_OFFSET(0xEBB6200)
#define RPG_CLIENT_MONOEFFECTMANAGER_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEBB6290)
#define RPG_CLIENT_MONOEFFECTMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEBB6560)
#define RPG_CLIENT_MONOEFFECTMANAGER_SETENTITYEFFECTSCALE_OFFSET UNITYSDK_OFFSET(0xEBB7320)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYGETENTITYEFFECTSCALE_OFFSET UNITYSDK_OFFSET(0xEBB75D0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYGETENTITYEFFECTCONFIGSCALE_OFFSET UNITYSDK_OFFSET(0xEBB7B20)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISTARGETENTITYSCALED_OFFSET UNITYSDK_OFFSET(0xEBA9EB0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETFIRSTACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB7DD0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETFIRSTFADEOUTEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB82D0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETLASTEFFECTCREATETIMEGAP_OFFSET UNITYSDK_OFFSET(0xEBB8570)
#define RPG_CLIENT_MONOEFFECTMANAGER_SETHIGHQUALITYEFFECTSON_OFFSET UNITYSDK_OFFSET(0xEBB8E60)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISASYNCLOADINGEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB8F70)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETLODCOMPONENTMAP_OFFSET UNITYSDK_OFFSET(0xEBB9070)
#define RPG_CLIENT_MONOEFFECTMANAGER_ADDENDOFTICKPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBAC5C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEENDOFTICKPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBAC750)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISATTACHEDTOTIMELINE_OFFSET UNITYSDK_OFFSET(0xEBA7830)
#define RPG_CLIENT_MONOEFFECTMANAGER_DELAYTRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xEBB90B0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYFIREOUTERDELAYEFFECTS_OFFSET UNITYSDK_OFFSET(0xEBB9330)
#define RPG_CLIENT_MONOEFFECTMANAGER_TICKDELAYEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB5AB0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYFIREOUTERDELAYEFFECTS_OFFSET_2 UNITYSDK_OFFSET(0xEBB9230)
#define RPG_CLIENT_MONOEFFECTMANAGER_CLEARDELAYEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xEBB9790)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTPATHLOD_OFFSET UNITYSDK_OFFSET(0xEBB1E70)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETALLLODPATH_OFFSET UNITYSDK_OFFSET(0xEBB9910)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTALIASPATH_OFFSET UNITYSDK_OFFSET(0xEBB9C80)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTENHANCEDPATH_OFFSET UNITYSDK_OFFSET(0xEBB9E20)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETSURFACEEFFECTPATHBYENTITY_OFFSET UNITYSDK_OFFSET(0xEBB9F20)
#define RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB9690)
#define RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTASYNC_OFFSET UNITYSDK_OFFSET(0xEBB94F0)
#define RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTPREPROCESSTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xEBBA2C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTPREPROCESSPARAMSBEFOREFIRE_OFFSET UNITYSDK_OFFSET(0xEBBA170)
#define RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTLOADINSTANCEFROMPOOL_OFFSET UNITYSDK_OFFSET(0xEBBA7E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_BEFOREFIREEFFECTLOADINSTANCEFROMPOOL_OFFSET UNITYSDK_OFFSET(0xEBBBED0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ONTRIGGERPARAMRELEASED_OFFSET UNITYSDK_OFFSET(0xEBBC230)
#define RPG_CLIENT_MONOEFFECTMANAGER_ONEFFECTASYNCLOADED_OFFSET UNITYSDK_OFFSET(0xEBBC2B0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ONTARGETENTITYMODELASYNCLOADED_OFFSET UNITYSDK_OFFSET(0xEBBC730)
#define RPG_CLIENT_MONOEFFECTMANAGER_INITEFFECTGOINSTANCE_OFFSET UNITYSDK_OFFSET(0xEBBAD30)
#define RPG_CLIENT_MONOEFFECTMANAGER_PROCESSADVEFFECTEXTRAPARAMS_OFFSET UNITYSDK_OFFSET(0xEBB6000)
#define RPG_CLIENT_MONOEFFECTMANAGER_PROCESSRESIDENTMATERIALTARGETEFFECT_OFFSET UNITYSDK_OFFSET(0xEBBD210)
#define RPG_CLIENT_MONOEFFECTMANAGER_PROCESSLITTLEGAMEEFFECTEXTRAPARAMSBEFOREPLUGININIT_OFFSET UNITYSDK_OFFSET(0xEBBCB50)
#define RPG_CLIENT_MONOEFFECTMANAGER_LOADLODMONOEFFECTBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xEBBDB60)
#define RPG_CLIENT_MONOEFFECTMANAGER_UNLOADLODMONOEFFECTBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xEBBDC30)
#define RPG_CLIENT_MONOEFFECTMANAGER_FORCELOADEFFECTBYUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xEBBDD50)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYRECOVERALLCULLEDEFFECTS_OFFSET UNITYSDK_OFFSET(0xEBBE360)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYRECOVERCULLEDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBBE8D0)
#define RPG_CLIENT_MONOEFFECTMANAGER_RETRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xEBB2230)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEONEMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9AB60)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEONEMONOEFFECTFROMMANAGER_OFFSET UNITYSDK_OFFSET(0xEB9A6D0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTFILTER_OFFSET UNITYSDK_OFFSET(0xEBBEC00)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECT_OFFSET UNITYSDK_OFFSET(0xEBBEE50)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYTRIGGERPARAMSREF_OFFSET UNITYSDK_OFFSET(0xEBC01A0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYENTITY_OFFSET UNITYSDK_OFFSET(0xEBC0300)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYFLAGS_OFFSET UNITYSDK_OFFSET(0xEBC04E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xEBBE9D0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xEBC05B0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xEBC06C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET UNITYSDK_OFFSET(0xEBBF470)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xEBBE270)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET_3 UNITYSDK_OFFSET(0xEBC0970)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECTBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xEBC0A50)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEUNLOADEFFECTSTREAMINGITEMS_OFFSET UNITYSDK_OFFSET(0xEBBFCA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEMONOEFFECTSTREAMINGITEM_OFFSET UNITYSDK_OFFSET(0xEBBEAA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLMONOEFFECTSTREAMINGITEMS_OFFSET UNITYSDK_OFFSET(0xEBC0B20)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINISHALLMODIFIERATTACHEDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBC0CA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLTARGETENTITYINVALIDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBC0D90)
#define RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLINBATTLEEFFECTFORRESTART_OFFSET UNITYSDK_OFFSET(0xEBC0FD0)
#define RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLEFFECT_OFFSET UNITYSDK_OFFSET(0xEBB6C10)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISINCLEAREFFECTFLAG_OFFSET UNITYSDK_OFFSET(0xEBC11C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISEFFECTEXIST_OFFSET UNITYSDK_OFFSET(0xEBC1210)
#define RPG_CLIENT_MONOEFFECTMANAGER_FIND_OFFSET UNITYSDK_OFFSET(0xEBB8100)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xEBAC9E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYTARGETGO_OFFSET UNITYSDK_OFFSET(0xEBC1710)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET UNITYSDK_OFFSET(0xEBBD610)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDTRIGGEREFFECTPARAMSBYENTITY_OFFSET UNITYSDK_OFFSET(0xEBC1A10)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDPENDINGTRIGGEREFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xEBC1E10)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET_2 UNITYSDK_OFFSET(0xEBC2100)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET_3 UNITYSDK_OFFSET(0xEBC24A0)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEBC2830)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYATTACHPOINT_OFFSET_2 UNITYSDK_OFFSET(0xEBC2A70)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xEBBD530)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEEFFECTBYCHARACHERMASK_OFFSET UNITYSDK_OFFSET(0xEBC2C80)
#define RPG_CLIENT_MONOEFFECTMANAGER_ENABLEEFFECTBYCHARACTERMASK_OFFSET UNITYSDK_OFFSET(0xEBC2D40)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDETARGETMODIFIERATTACHEDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBC2E00)
#define RPG_CLIENT_MONOEFFECTMANAGER_CLEARHIDETARGET_OFFSET UNITYSDK_OFFSET(0xEBC33B0)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEAVATARMODIFIERATTACHEDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBC3400)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEMONSTERMODIFIERATTACHEDEFFECT_OFFSET UNITYSDK_OFFSET(0xEBC35D0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISNEEDRECOVERDARKTIMELINESKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xEBC37A0)
#define RPG_CLIENT_MONOEFFECTMANAGER_SHOWHIDEDEFFECTS_OFFSET UNITYSDK_OFFSET(0xEBC37F0)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEORSHOWALLEFFECTS_OFFSET UNITYSDK_OFFSET(0xEBC39A0)
#define RPG_CLIENT_MONOEFFECTMANAGER_SETALLCURRENTEFFECTSHIDDEN_OFFSET UNITYSDK_OFFSET(0xEBC3AF0)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEEFFECTSBYPATH_OFFSET UNITYSDK_OFFSET(0xEBC3D60)
#define RPG_CLIENT_MONOEFFECTMANAGER_RESETHIDEEFFECTBYPATH_OFFSET UNITYSDK_OFFSET(0xEBC3F40)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEHIDEININTIMELINEEFFECT_OFFSET UNITYSDK_OFFSET(0xEBC4160)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDECHARACTERFROZENFILTEREFFECTS_OFFSET UNITYSDK_OFFSET(0xEBC4330)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEALLCHARACTEREFFECTS_OFFSET UNITYSDK_OFFSET(0xEBC47E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYTIMELINEREMOVEFLAG_OFFSET UNITYSDK_OFFSET(0xEBC4BB0)
#define RPG_CLIENT_MONOEFFECTMANAGER_HIDEPROPEFFECTS_OFFSET UNITYSDK_OFFSET(0xEBC4D70)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYREATTACHATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEBC52A0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYGETATTACHPOINTFROMENTITYBEFORELOADEFFECT_OFFSET UNITYSDK_OFFSET(0xEBBB7B0)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYGETATTACHPOINTFROMENTITYAFTERLOADEFFECT_OFFSET UNITYSDK_OFFSET(0xEBBC9C0)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYATTACHPOINTSAFE_OFFSET UNITYSDK_OFFSET(0xEBC5800)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYEFFECTATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xEBC5300)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETMODELCOMPONENT_OFFSET UNITYSDK_OFFSET(0xEBB5C40)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETINITPOSITIONBYENTITY_OFFSET UNITYSDK_OFFSET(0xEBBB540)
#define RPG_CLIENT_MONOEFFECTMANAGER_ADDTOEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xEBBC8E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ENTITYTYPEHIDEEFFECTMASKFILTER_OFFSET UNITYSDK_OFFSET(0xEBC59D0)
#define RPG_CLIENT_MONOEFFECTMANAGER_NEEDHIDEAVATARMODIFIEREFFECT_OFFSET UNITYSDK_OFFSET(0xEBC3290)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISMONSTERENTITY_OFFSET UNITYSDK_OFFSET(0xEBC3340)
#define RPG_CLIENT_MONOEFFECTMANAGER_AVATARMODIFIERHIDEEFFECTFILTER_OFFSET UNITYSDK_OFFSET(0xEBC5AA0)
#define RPG_CLIENT_MONOEFFECTMANAGER_MONSTERMODIFIERHIDEEFFECTFILTER_OFFSET UNITYSDK_OFFSET(0xEBC5C60)
#define RPG_CLIENT_MONOEFFECTMANAGER_ENTITYFREEZONHIDEEFFECTFILTER_OFFSET UNITYSDK_OFFSET(0xEBC4640)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYSETEFFECTENABLE_OFFSET UNITYSDK_OFFSET(0xEBBCC00)
#define RPG_CLIENT_MONOEFFECTMANAGER_CREATEMANAGERGO_OFFSET UNITYSDK_OFFSET(0xEBB4680)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYEFFECTNAME_OFFSET UNITYSDK_OFFSET(0xEBBB8A0)
#define RPG_CLIENT_MONOEFFECTMANAGER_MAPENTITYEFFECTNAME_OFFSET UNITYSDK_OFFSET(0xEBBB930)
#define RPG_CLIENT_MONOEFFECTMANAGER_LOADSTATICRESOURCES_OFFSET UNITYSDK_OFFSET(0xEBB4D80)
#define RPG_CLIENT_MONOEFFECTMANAGER_RELEASESTATICRESOURCES_OFFSET UNITYSDK_OFFSET(0xEBB72E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_PROCESSADDMONOEFFECTLODLOGIC_OFFSET UNITYSDK_OFFSET(0xEBBB9A0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ADDMONOEFFECTSTREAMINGITEM_OFFSET UNITYSDK_OFFSET(0xEBC5E60)
#define RPG_CLIENT_MONOEFFECTMANAGER_PARTICLEBEGINEMISSION_OFFSET UNITYSDK_OFFSET(0xEBC60E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_CHECKEFFECTCULLING_OFFSET UNITYSDK_OFFSET(0xEBBBF90)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETORIGINALEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xEBC61E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISEFFECTOVERBUDGED_OFFSET UNITYSDK_OFFSET(0xEBBE980)
#define RPG_CLIENT_MONOEFFECTMANAGER_COMPARETRIGGEREFFECTPARAMSBYCREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEBC6330)
#define RPG_CLIENT_MONOEFFECTMANAGER_ATTACHTOPLAYINGTIMELINE_OFFSET UNITYSDK_OFFSET(0xEBBBE30)
#define RPG_CLIENT_MONOEFFECTMANAGER_TRYATTACHTOTIMELINE_OFFSET UNITYSDK_OFFSET(0xEBB5E10)
#define RPG_CLIENT_MONOEFFECTMANAGER_ONTIMELINESTOPPED_OFFSET UNITYSDK_OFFSET(0xEBC6400)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINISHWAITTIMELINE_OFFSET UNITYSDK_OFFSET(0xEBB5CC0)
#define RPG_CLIENT_MONOEFFECTMANAGER_FINISHATTACHTIMELINEEFFECTS_OFFSET UNITYSDK_OFFSET(0xEBC64E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_ISTARGETMATCHTIMELINEOWNERID_OFFSET UNITYSDK_OFFSET(0xEBC6900)
#define RPG_CLIENT_MONOEFFECTMANAGER_GETCASTERTIMELINEOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xEBC6980)
#define RPG_CLIENT_MONOEFFECTMANAGER_ONBATTLECAMERACLOSEUPSHOTSTART_OFFSET UNITYSDK_OFFSET(0xEBC6A80)
#define RPG_CLIENT_MONOEFFECTMANAGER_ONBATTLECAMERACLOSEUPSHOTFINISH_OFFSET UNITYSDK_OFFSET(0xEBC6AD0)
#define RPG_CLIENT_MONOEFFECTMANAGER_SET_TIMEINSECOND_OFFSET UNITYSDK_OFFSET(0xEBC6B20)
#define RPG_CLIENT_MONOEFFECTMANAGER_GET_TIMEINSECOND_OFFSET UNITYSDK_OFFSET(0xEBC6B30)
#define RPG_CLIENT_MONOEFFECTMANAGER_GET_LASTTICKDELTATIME_OFFSET UNITYSDK_OFFSET(0xEBC6B40)
#define RPG_CLIENT_MONOEFFECTMANAGER_SET_LASTTICKDELTATIME_OFFSET UNITYSDK_OFFSET(0xEBC6B50)
#define RPG_CLIENT_MONOEFFECTMANAGER_GET_EFFECTLIST_OFFSET UNITYSDK_OFFSET(0xEBC6B60)

namespace RPG::Client {
namespace offsets {
struct MonoEffectManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73019u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StopWatch = 0x10u;
    static constexpr ::std::size_t kField_m_ToRemoveEffectList = 0x18u;
    static constexpr ::std::size_t kField_m_TempToRemoveEffectList = 0x20u;
    static constexpr ::std::size_t kField_m_HideEffectPaths = 0x28u;
    static constexpr ::std::size_t kField_m_AttachedTimeline = 0x30u;
    static constexpr ::std::size_t kField_m_ToRemoveAsyncSpawnEffectList = 0x38u;
    static constexpr ::std::size_t kField_OnRemoveEffectInstance = 0x40u;
    static constexpr ::std::size_t kField__hideTargetEntitys = 0x48u;
    static constexpr ::std::size_t kField_OnFireEffectSuccess = 0x50u;
    static constexpr ::std::size_t kField_m_EffectList = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentMonoEffectVertexCountMap = 0x60u;
    static constexpr ::std::size_t kField_m_WaitEntityModelLoadedEffect = 0x68u;
    static constexpr ::std::size_t kField_m_EffectLODComponentMapping = 0x70u;
    static constexpr ::std::size_t kField__hideEffectList = 0x78u;
    static constexpr ::std::size_t kField_m_EntityEffectScaleMapping = 0x80u;
    static constexpr ::std::size_t kField_m_DelayEffectList = 0x88u;
    static constexpr ::std::size_t kField_EffectNameVertexCountMap = 0x90u;
    static constexpr ::std::size_t kField_m_WaitEntityEffectList = 0x98u;
    static constexpr ::std::size_t kField_m_ParticleSystemInsIdToMonoEffectMap = 0xA0u;
    static constexpr ::std::size_t kField_m_TempIntList = 0xA8u;
    static constexpr ::std::size_t kField_OnFireEffectInstance = 0xB0u;
    static constexpr ::std::size_t kField_m_TempPsList = 0xB8u;
    static constexpr ::std::size_t kField_m_FieldEffectAdaptionConfigs = 0xC0u;
    static constexpr ::std::size_t kField_m_HideFieldEffectModeGroupSet = 0xC8u;
    static constexpr ::std::size_t kField_m_FrozenEntities = 0xD0u;
    static constexpr ::std::size_t kField_m_AttachTimelineEffects = 0xD8u;
    static constexpr ::std::size_t kField_m_SEManagerGO = 0xE0u;
    static constexpr ::std::size_t kField_m_GoPoolMgr = 0xE8u;
    static constexpr ::std::size_t kField_OnWillFireEffectInstance = 0xF0u;
    static constexpr ::std::size_t kField_m_EndOfLateTickPlugins = 0xF8u;
    static constexpr ::std::size_t kField_m_ToRemoveUniqueIdList = 0x100u;
    static constexpr ::std::size_t kField_m_AsyncSpawnEffectList = 0x108u;
    static constexpr ::std::size_t kField_m_MonoEffectTickFrameGap = 0x110u;
    static constexpr ::std::size_t kField_m_HideHideInTimelineEffect = 0x114u;
    static constexpr ::std::size_t kField__hideMonsterModifierEffect = 0x115u;
    static constexpr ::std::size_t kField_m_DelayFinishWaitTimeline = 0x118u;
    static constexpr ::std::size_t kField_HideEffectCharacterMask = 0x11Cu;
    static constexpr ::std::size_t kField_m_AttachTimelineVersionCounter = 0x120u;
    static constexpr ::std::size_t kField_m_TimeInSecond_k_u_BackingField = 0x124u;
    static constexpr ::std::size_t kField_m_AttachTimelineVersion = 0x128u;
    static constexpr ::std::size_t kField_m_HideEffectReason = 0x12Cu;
    static constexpr ::std::size_t kField_m_AttachedTimelineOwnerEntityID = 0x130u;
    static constexpr ::std::size_t kField_m_CurrentUsingHighQualityEffect = 0x134u;
    static constexpr ::std::size_t kField__hideAvatarModifierEffect = 0x135u;
    static constexpr ::std::size_t kField_m_ClearAllEffectFlag = 0x136u;
    static constexpr ::std::size_t kField_m_IsApplyingFieldEffectBudgetStrategy = 0x137u;
    static constexpr ::std::size_t kField_m_InstIdToVertexCountMapArray = 0x138u;
    static constexpr ::std::size_t kField_m_MonoEffectTickCounter = 0x148u;
    static constexpr ::std::size_t kField_m_DynamicMonoEffectMaxTickCount = 0x14Cu;
    static constexpr ::std::size_t kField_m_CurrentFrame = 0x150u;
    static constexpr ::std::size_t kField_m_LastTickDeltaTime_k_u_BackingField = 0x154u;
    static constexpr ::std::size_t kField_m_FieldEffectSoftZOffset_k_u_BackingField = 0x158u;
    static constexpr ::std::uint32_t kStatic_EFFECT_LOD0_SUFFIX = 0x2B50u;
    static constexpr ::std::uint32_t kStatic_BattleBehaviorFlagBindEffectConfigMap = 0x2B58u;
    static constexpr ::std::uint32_t kStatic_s_WaitForModelMarker = 0x2B60u;
    static constexpr ::std::uint32_t kStatic_EFFECT_LOD_KEY = 0x2B68u;
    static constexpr ::std::uint32_t kStatic_EFFECT_CHARACTER_SCALE_DATA_PATH = 0x2B70u;
    static constexpr ::std::uint32_t kStatic_ForceSyncLoadEffects = 0x2B78u;
    static constexpr ::std::uint32_t kStatic_TimelineHideFlags = 0x2B80u;
    static constexpr ::std::uint32_t kStatic_EffectJsonConfig = 0x2B88u;
    static constexpr ::std::uint32_t kStatic_EFFECT_LOD_CONFIG_PATH = 0x2B90u;
    static constexpr ::std::uint32_t kStatic_EFFECT_CULLING_KEY = 0x2B98u;
    static constexpr ::std::uint32_t kStatic_EFFECT_CULLING_SUFFIX = 0x2BA0u;
    static constexpr ::std::uint32_t kStatic_EFFECT_LOD1_SUFFIX = 0x2BA8u;
    static constexpr ::std::uint32_t kStatic_EFFECT_PATH_SPLIT = 0x2BB0u;
    static constexpr ::std::uint32_t kStatic_s_RemoveFinishedMarker = 0x2BB8u;
    static constexpr ::std::uint32_t kStatic_Effect_LODLOW_SUFFIX = 0x2BC0u;
    static constexpr ::std::uint32_t kStatic_s_TickEffectsMarker = 0x2BC8u;
    static constexpr ::std::uint32_t kStatic_CustomInvisibleChecker = 0x2BD0u;
    static constexpr ::std::uint32_t kStatic_AdvBehaviorFlagBindEffectConfigMap = 0x2BD8u;
    static constexpr ::std::uint32_t kStatic_EFFECT_LOD_CONFIG_SUFFIX = 0x2BE0u;
    static constexpr ::std::uint32_t kStatic_EFFECT_CONFIG_PATH = 0x2BE8u;
    static constexpr ::std::uint32_t kStatic_s_TickLodMarker = 0x2BF0u;
    static constexpr ::std::uint32_t kStatic_CharacterScaleDataConfig = 0x2BF8u;
    static constexpr ::std::uint32_t kStatic_m_GlobalEffectUniqueIDGenerator = 0x2780u;
    static constexpr ::std::uint32_t kStatic_m_GlobalEffectInstanceIDGenerator = 0x2784u;
    static constexpr ::std::uint32_t kStatic_OpenMonoEffectPrefabLod = 0x2788u;
    static constexpr ::std::uint32_t kStatic_ForceEntityMutex = 0x2789u;
    static constexpr ::std::uint32_t kStatic_IgnoreFadeoutMutexCount = 0x278Au;
    static constexpr ::std::uint32_t kStatic_OverrideEffectLoadLod = 0x278Cu;
    static constexpr ::std::uint32_t kStatic_m_FieldEffectBudgetDirty = 0x2790u;
    static constexpr ::std::uint32_t kStatic_EnableLodLowEffect = 0x2791u;
    static constexpr ::std::uint32_t kStatic_m_CurrentFieldEffectTotalBudget = 0x2794u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBB3C00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBC6B70u;
    static constexpr ::std::uintptr_t kRva_GetTriggerEffectParamsRef = 0xEBAE940u;
    static constexpr ::std::uintptr_t kRva_CopyTriggerEffectParamsRef = 0xEBAEA90u;
    static constexpr ::std::uintptr_t kRva_GetTriggerEffectParam_Obsolete = 0xEBAEC30u;
    static constexpr ::std::uintptr_t kRva_GetTriggerEffectParam = 0xEBAEC90u;
    static constexpr ::std::uintptr_t kRva_ReleaseTriggerEffectParam = 0xEBA6EB0u;
    static constexpr ::std::uintptr_t kRva_GetRemoveEffectParam = 0xEBAEDA0u;
    static constexpr ::std::uintptr_t kRva_GetRemoveEffectParam_2 = 0xEBAEDE0u;
    static constexpr ::std::uintptr_t kRva_ReleaseRemoveEffectParam = 0xEBAEED0u;
    static constexpr ::std::uintptr_t kRva_HideFieldEffects = 0xEBAEF70u;
    static constexpr ::std::uintptr_t kRva_HideFieldEffects_2 = 0xEBAEFE0u;
    static constexpr ::std::uintptr_t kRva_TryHideFieldEffect = 0xEBA4DF0u;
    static constexpr ::std::uintptr_t kRva_IsHideFieldEntity = 0xEBAF840u;
    static constexpr ::std::uintptr_t kRva_SetFieldEffectSoftZOffset = 0xEBAFAA0u;
    static constexpr ::std::uintptr_t kRva_AddFieldEffectAdaption = 0xEBAFCA0u;
    static constexpr ::std::uintptr_t kRva_ClearFieldEffectAdaption = 0xEBB08F0u;
    static constexpr ::std::uintptr_t kRva_GetFieldEffectAdaptionConfig = 0xEBB0990u;
    static constexpr ::std::uintptr_t kRva_FieldEffectForceUseLowLOD = 0xEBB0A50u;
    static constexpr ::std::uintptr_t kRva_m_InitFieldEffectConfig = 0xEBB0DD0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeFieldEffectConfig = 0xEBB0F00u;
    static constexpr ::std::uintptr_t kRva_m_ApplyFieldEffectAdaption = 0xEBB04C0u;
    static constexpr ::std::uintptr_t kRva_m_OnAllFieldEffectClear = 0xEBB0FA0u;
    static constexpr ::std::uintptr_t kRva_m_TryApplyFieldEffectBudgetStrategy = 0xEBAF8C0u;
    static constexpr ::std::uintptr_t kRva_m_TrySwitchFieldEffectLod = 0xEBB1B10u;
    static constexpr ::std::uintptr_t kRva_m_TryHideOverBudgetFieldEffect = 0xEBB13C0u;
    static constexpr ::std::uintptr_t kRva_m_CollectBudgetConcernFieldEffect = 0xEBB1030u;
    static constexpr ::std::uintptr_t kRva_m_TryCollectSingleBudgetConcernFieldEffect = 0xEBB2650u;
    static constexpr ::std::uintptr_t kRva_m_CompareFieldEffectBudgetInfoByPriority = 0xEBB28C0u;
    static constexpr ::std::uintptr_t kRva_m_IsHighPriorityFieldEffect = 0xEBB29D0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetFieldEffectBudget = 0xEBB0C10u;
    static constexpr ::std::uintptr_t kRva_m_CalculateFieldEffectBudget = 0xEBB2C60u;
    static constexpr ::std::uintptr_t kRva_m_GetFieldEffectBudgetStrategy = 0xEBB24C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentFieldEffectBudgetStrategy = 0xEBB0BA0u;
    static constexpr ::std::uintptr_t kRva_get_HideFieldEffectMode = 0xEBAF6F0u;
    static constexpr ::std::uintptr_t kRva_set_FieldEffectSoftZOffset = 0xEBB2F10u;
    static constexpr ::std::uintptr_t kRva_get_FieldEffectSoftZOffset = 0xEBB2F20u;
    static constexpr ::std::uintptr_t kRva_get_EnableFieldEffectSoftZOffset = 0xEBA27A0u;
    static constexpr ::std::uintptr_t kRva_IsParticleOverLimit = 0xEBB2F30u;
    static constexpr ::std::uintptr_t kRva_GetMonoEffectVertexCount = 0xEBB3320u;
    static constexpr ::std::uintptr_t kRva_GetCurrentMonoEffectVertexCount = 0xEBB3130u;
    static constexpr ::std::uintptr_t kRva_RegisterMonoEffectObject = 0xEBB33E0u;
    static constexpr ::std::uintptr_t kRva_UnregisterMonoEffectObject = 0xEB9A430u;
    static constexpr ::std::uintptr_t kRva_QueryCurrentFrameParticleVertexCountInfo = 0xEBB3630u;
    static constexpr ::std::uintptr_t kRva_TryGetMonoEffectLodConfig = 0xEBB4DC0u;
    static constexpr ::std::uintptr_t kRva_LoadEffectJsonConfig = 0xEBB4710u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBB4F50u;
    static constexpr ::std::uintptr_t kRva_m_UnloadOneMonoEffect = 0xEBB5F10u;
    static constexpr ::std::uintptr_t kRva_m_RemoveToRemoveEffectList = 0xEBB6120u;
    static constexpr ::std::uintptr_t kRva_m_BalanceMonoEffectMaxTickCount = 0xEBB6200u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEBB6290u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEBB6560u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetEntityEffectScale = 0xEBB7320u;
    static constexpr ::std::uintptr_t kRva_TryGetEntityEffectScale = 0xEBB75D0u;
    static constexpr ::std::uintptr_t kRva_TryGetEntityEffectConfigScale = 0xEBB7B20u;
    static constexpr ::std::uintptr_t kRva_IsTargetEntityScaled = 0xEBA9EB0u;
    static constexpr ::std::uintptr_t kRva_GetFirstActiveEffect = 0xEBB7DD0u;
    static constexpr ::std::uintptr_t kRva_GetFirstFadeOutEffect = 0xEBB82D0u;
    static constexpr ::std::uintptr_t kRva_GetLastEffectCreateTimeGap = 0xEBB8570u;
    static constexpr ::std::uintptr_t kRva_SetHighQualityEffectsOn = 0xEBB8E60u;
    static constexpr ::std::uintptr_t kRva_IsAsyncLoadingEffect = 0xEBB8F70u;
    static constexpr ::std::uintptr_t kRva_GetLodComponentMap = 0xEBB9070u;
    static constexpr ::std::uintptr_t kRva_AddEndOfTickPlugin = 0xEBAC5C0u;
    static constexpr ::std::uintptr_t kRva_RemoveEndOfTickPlugin = 0xEBAC750u;
    static constexpr ::std::uintptr_t kRva_IsAttachedToTimeline = 0xEBA7830u;
    static constexpr ::std::uintptr_t kRva_DelayTriggerEffect = 0xEBB90B0u;
    static constexpr ::std::uintptr_t kRva_TryFireOuterDelayEffects = 0xEBB9330u;
    static constexpr ::std::uintptr_t kRva_m_TickDelayEffect = 0xEBB5AB0u;
    static constexpr ::std::uintptr_t kRva_m_TryFireOuterDelayEffects = 0xEBB9230u;
    static constexpr ::std::uintptr_t kRva_m_ClearDelayEffectList = 0xEBB9790u;
    static constexpr ::std::uintptr_t kRva_GetEffectPathLOD = 0xEBB1E70u;
    static constexpr ::std::uintptr_t kRva_GetAllLodPath = 0xEBB9910u;
    static constexpr ::std::uintptr_t kRva_GetEffectAliasPath = 0xEBB9C80u;
    static constexpr ::std::uintptr_t kRva_GetEffectEnhancedPath = 0xEBB9E20u;
    static constexpr ::std::uintptr_t kRva_GetSurfaceEffectPathByEntity = 0xEBB9F20u;
    static constexpr ::std::uintptr_t kRva_FireEffect = 0xEBB9690u;
    static constexpr ::std::uintptr_t kRva_FireEffectAsync = 0xEBB94F0u;
    static constexpr ::std::uintptr_t kRva_m_FireEffectPreProcessTargetEntity = 0xEBBA2C0u;
    static constexpr ::std::uintptr_t kRva_m_FireEffectPreProcessParamsBeforeFire = 0xEBBA170u;
    static constexpr ::std::uintptr_t kRva_m_FireEffectLoadInstanceFromPool = 0xEBBA7E0u;
    static constexpr ::std::uintptr_t kRva_m_BeforeFireEffectLoadInstanceFromPool = 0xEBBBED0u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerParamReleased = 0xEBBC230u;
    static constexpr ::std::uintptr_t kRva_m_OnEffectAsyncLoaded = 0xEBBC2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTargetEntityModelAsyncLoaded = 0xEBBC730u;
    static constexpr ::std::uintptr_t kRva_m_InitEffectGoInstance = 0xEBBAD30u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAdvEffectExtraParams = 0xEBB6000u;
    static constexpr ::std::uintptr_t kRva_m_ProcessResidentMaterialTargetEffect = 0xEBBD210u;
    static constexpr ::std::uintptr_t kRva_m_ProcessLittleGameEffectExtraParamsBeforePluginInit = 0xEBBCB50u;
    static constexpr ::std::uintptr_t kRva_LoadLODMonoEffectByUniqueID = 0xEBBDB60u;
    static constexpr ::std::uintptr_t kRva_UnLoadLODMonoEffectByUniqueID = 0xEBBDC30u;
    static constexpr ::std::uintptr_t kRva_ForceLoadEffectByUniqueName = 0xEBBDD50u;
    static constexpr ::std::uintptr_t kRva_TryRecoverAllCulledEffects = 0xEBBE360u;
    static constexpr ::std::uintptr_t kRva_TryRecoverCulledEffect = 0xEBBE8D0u;
    static constexpr ::std::uintptr_t kRva_RetriggerEffect = 0xEBB2230u;
    static constexpr ::std::uintptr_t kRva_RemoveOneMonoEffect = 0xEB9AB60u;
    static constexpr ::std::uintptr_t kRva_RemoveOneMonoEffectFromManager = 0xEB9A6D0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveEffectFilter = 0xEBBEC00u;
    static constexpr ::std::uintptr_t kRva_RemoveEffect = 0xEBBEE50u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByTriggerParamsRef = 0xEBC01A0u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByEntity = 0xEBC0300u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByFlags = 0xEBC04E0u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByUniqueID = 0xEBBE9D0u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByUniqueName = 0xEBC05B0u;
    static constexpr ::std::uintptr_t kRva_RemoveEffect_2 = 0xEBC06C0u;
    static constexpr ::std::uintptr_t kRva_RemoveAsyncLoadingEffect = 0xEBBF470u;
    static constexpr ::std::uintptr_t kRva_RemoveAsyncLoadingEffect_2 = 0xEBBE270u;
    static constexpr ::std::uintptr_t kRva_RemoveAsyncLoadingEffect_3 = 0xEBC0970u;
    static constexpr ::std::uintptr_t kRva_RemoveAsyncLoadingEffectByUniqueID = 0xEBC0A50u;
    static constexpr ::std::uintptr_t kRva_RemoveUnloadEffectStreamingItems = 0xEBBFCA0u;
    static constexpr ::std::uintptr_t kRva_RemoveMonoEffectStreamingItem = 0xEBBEAA0u;
    static constexpr ::std::uintptr_t kRva_ClearAllMonoEffectStreamingItems = 0xEBC0B20u;
    static constexpr ::std::uintptr_t kRva_FinishAllModifierAttachedEffect = 0xEBC0CA0u;
    static constexpr ::std::uintptr_t kRva_ClearAllTargetEntityInvalidEffect = 0xEBC0D90u;
    static constexpr ::std::uintptr_t kRva_ClearAllInBattleEffectForRestart = 0xEBC0FD0u;
    static constexpr ::std::uintptr_t kRva_ClearAllEffect = 0xEBB6C10u;
    static constexpr ::std::uintptr_t kRva_IsInClearEffectFlag = 0xEBC11C0u;
    static constexpr ::std::uintptr_t kRva_IsEffectExist = 0xEBC1210u;
    static constexpr ::std::uintptr_t kRva_Find = 0xEBB8100u;
    static constexpr ::std::uintptr_t kRva_FindEffectByUniqueName = 0xEBAC9E0u;
    static constexpr ::std::uintptr_t kRva_FindEffectByTargetGo = 0xEBC1710u;
    static constexpr ::std::uintptr_t kRva_FindEffectsByEntity = 0xEBBD610u;
    static constexpr ::std::uintptr_t kRva_FindTriggerEffectParamsByEntity = 0xEBC1A10u;
    static constexpr ::std::uintptr_t kRva_FindPendingTriggerEffectParams = 0xEBC1E10u;
    static constexpr ::std::uintptr_t kRva_FindEffectsByEntity_2 = 0xEBC2100u;
    static constexpr ::std::uintptr_t kRva_FindEffectsByEntity_3 = 0xEBC24A0u;
    static constexpr ::std::uintptr_t kRva_FindEffectByAttachPoint = 0xEBC2830u;
    static constexpr ::std::uintptr_t kRva_FindEffectByAttachPoint_2 = 0xEBC2A70u;
    static constexpr ::std::uintptr_t kRva_FindEffectByUniqueID = 0xEBBD530u;
    static constexpr ::std::uintptr_t kRva_HideEffectByCharacherMask = 0xEBC2C80u;
    static constexpr ::std::uintptr_t kRva_EnableEffectByCharacterMask = 0xEBC2D40u;
    static constexpr ::std::uintptr_t kRva_HideTargetModifierAttachedEffect = 0xEBC2E00u;
    static constexpr ::std::uintptr_t kRva_ClearHideTarget = 0xEBC33B0u;
    static constexpr ::std::uintptr_t kRva_HideAvatarModifierAttachedEffect = 0xEBC3400u;
    static constexpr ::std::uintptr_t kRva_HideMonsterModifierAttachedEffect = 0xEBC35D0u;
    static constexpr ::std::uintptr_t kRva_IsNeedRecoverDarkTimelineSkillEffect = 0xEBC37A0u;
    static constexpr ::std::uintptr_t kRva_ShowHidedEffects = 0xEBC37F0u;
    static constexpr ::std::uintptr_t kRva_HideOrShowAllEffects = 0xEBC39A0u;
    static constexpr ::std::uintptr_t kRva_SetAllCurrentEffectsHidden = 0xEBC3AF0u;
    static constexpr ::std::uintptr_t kRva_HideEffectsByPath = 0xEBC3D60u;
    static constexpr ::std::uintptr_t kRva_ResetHideEffectByPath = 0xEBC3F40u;
    static constexpr ::std::uintptr_t kRva_HideHideInInTimelineEffect = 0xEBC4160u;
    static constexpr ::std::uintptr_t kRva_HideCharacterFrozenFilterEffects = 0xEBC4330u;
    static constexpr ::std::uintptr_t kRva_HideAllCharacterEffects = 0xEBC47E0u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectByTimelineRemoveFlag = 0xEBC4BB0u;
    static constexpr ::std::uintptr_t kRva_HidePropEffects = 0xEBC4D70u;
    static constexpr ::std::uintptr_t kRva_TryReattachAttachPoint = 0xEBC52A0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetAttachPointFromEntityBeforeLoadEffect = 0xEBBB7B0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetAttachPointFromEntityAfterLoadEffect = 0xEBBC9C0u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityAttachPointSafe = 0xEBC5800u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityEffectAttachPoint = 0xEBC5300u;
    static constexpr ::std::uintptr_t kRva_m_GetModelComponent = 0xEBB5C40u;
    static constexpr ::std::uintptr_t kRva_m_GetInitPositionByEntity = 0xEBBB540u;
    static constexpr ::std::uintptr_t kRva_m_AddToEffectList = 0xEBBC8E0u;
    static constexpr ::std::uintptr_t kRva_m_EntityTypeHideEffectMaskFilter = 0xEBC59D0u;
    static constexpr ::std::uintptr_t kRva_m_NeedHideAvatarModifierEffect = 0xEBC3290u;
    static constexpr ::std::uintptr_t kRva_m_IsMonsterEntity = 0xEBC3340u;
    static constexpr ::std::uintptr_t kRva_m_AvatarModifierHideEffectFilter = 0xEBC5AA0u;
    static constexpr ::std::uintptr_t kRva_m_MonsterModifierHideEffectFilter = 0xEBC5C60u;
    static constexpr ::std::uintptr_t kRva_m_EntityFreezonHideEffectFilter = 0xEBC4640u;
    static constexpr ::std::uintptr_t kRva_TrySetEffectEnable = 0xEBBCC00u;
    static constexpr ::std::uintptr_t kRva_m_CreateManagerGO = 0xEBB4680u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityEffectName = 0xEBBB8A0u;
    static constexpr ::std::uintptr_t kRva_m_MapEntityEffectName = 0xEBBB930u;
    static constexpr ::std::uintptr_t kRva_m_LoadStaticResources = 0xEBB4D80u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseStaticResources = 0xEBB72E0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAddMonoEffectLodLogic = 0xEBBB9A0u;
    static constexpr ::std::uintptr_t kRva_m_AddMonoEffectStreamingItem = 0xEBC5E60u;
    static constexpr ::std::uintptr_t kRva_m_ParticleBeginEmission = 0xEBC60E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEffectCulling = 0xEBBBF90u;
    static constexpr ::std::uintptr_t kRva_m_GetOriginalEffectPath = 0xEBC61E0u;
    static constexpr ::std::uintptr_t kRva_m_IsEffectOverBudged = 0xEBBE980u;
    static constexpr ::std::uintptr_t kRva_m_CompareTriggerEffectParamsByCreateTimeStamp = 0xEBC6330u;
    static constexpr ::std::uintptr_t kRva_m_AttachToPlayingTimeline = 0xEBBBE30u;
    static constexpr ::std::uintptr_t kRva_m_TryAttachToTimeline = 0xEBB5E10u;
    static constexpr ::std::uintptr_t kRva_m_OnTimelineStopped = 0xEBC6400u;
    static constexpr ::std::uintptr_t kRva_m_FinishWaitTimeline = 0xEBB5CC0u;
    static constexpr ::std::uintptr_t kRva_m_FinishAttachTimelineEffects = 0xEBC64E0u;
    static constexpr ::std::uintptr_t kRva_m_IsTargetMatchTimelineOwnerID = 0xEBC6900u;
    static constexpr ::std::uintptr_t kRva_m_GetCasterTimelineOwnerEntity = 0xEBC6980u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCameraCloseupShotStart = 0xEBC6A80u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCameraCloseupShotFinish = 0xEBC6AD0u;
    static constexpr ::std::uintptr_t kRva_set_TimeInSecond = 0xEBC6B20u;
    static constexpr ::std::uintptr_t kRva_get_TimeInSecond = 0xEBC6B30u;
    static constexpr ::std::uintptr_t kRva_get_LastTickDeltaTime = 0xEBC6B40u;
    static constexpr ::std::uintptr_t kRva_set_LastTickDeltaTime = 0xEBC6B50u;
    static constexpr ::std::uintptr_t kRva_get_EffectList = 0xEBC6B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectManager_TypeDefinitionIndex = 73019u;
#pragma pack(push, 1)
class MonoEffectManager : public ::Il2CppObject {
public:
    using FieldEffectBudgetStrategy = ::RPG::Client::MonoEffectManager__FieldEffectBudgetStrategy;
    using HideFieldEffectReason = ::RPG::Client::MonoEffectManager__HideFieldEffectReason;
    using FieldEffectBudgetInfo = ::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo;
    using EffectSpawnAsyncCallback = ::RPG::Client::MonoEffectManager__EffectSpawnAsyncCallback;
    using u_u_O = ::RPG::Client::MonoEffectManager__u_u_O;
    using u_u_c_u_DisplayClass110_0 = ::RPG::Client::MonoEffectManager__u_u_c_u_DisplayClass110_0;
    ::System::Diagnostics::Stopwatch* m_StopWatch; // 0x10
    ::Il2CppList<::RPG::Client::MonoEffect*>* m_ToRemoveEffectList; // 0x18
    ::Il2CppList<::RPG::Client::MonoEffect*>* m_TempToRemoveEffectList; // 0x20
    ::Il2CppArray<::System::String*>* m_HideEffectPaths; // 0x28
    ::UnityEngine::Playables::PlayableDirector* m_AttachedTimeline; // 0x30
    ::Il2CppList<::RPG::Client::MonoEffectManager__EffectSpawnAsyncCallback*>* m_ToRemoveAsyncSpawnEffectList; // 0x38
    ::Il2CppObject* OnRemoveEffectInstance; // 0x40
    ::Il2CppList<::RPG::GameCore::GameEntity*>* _hideTargetEntitys; // 0x48
    ::Il2CppObject* OnFireEffectSuccess; // 0x50
    ::Il2CppList<::RPG::Client::MonoEffect*>* m_EffectList; // 0x58
    ::Il2CppDictionary<::RPG::Client::MonoEffect*, ::System::Int32>* m_CurrentMonoEffectVertexCountMap; // 0x60
    ::Il2CppList<::Il2CppObject*>* m_WaitEntityModelLoadedEffect; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::CELDMKCEPAO*>* m_EffectLODComponentMapping; // 0x70
    ::Il2CppList<::RPG::Client::MonoEffect*>* _hideEffectList; // 0x78
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3>* m_EntityEffectScaleMapping; // 0x80
    ::Il2CppList<::MDHIPBHEPDL*>* m_DelayEffectList; // 0x88
    ::Il2CppDictionary<::System::String*, ::System::Int32>* EffectNameVertexCountMap; // 0x90
    ::Il2CppObject* m_WaitEntityEffectList; // 0x98
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::MonoEffect*>* m_ParticleSystemInsIdToMonoEffectMap; // 0xA0
    ::Il2CppObject* m_TempIntList; // 0xA8
    ::Il2CppObject* OnFireEffectInstance; // 0xB0
    ::Il2CppObject* m_TempPsList; // 0xB8
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FieldEffectAdaptionConfig*>* m_FieldEffectAdaptionConfigs; // 0xC0
    ::Il2CppArray<::RPG::GameCore::FieldHideMode>* m_HideFieldEffectModeGroupSet; // 0xC8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_FrozenEntities; // 0xD0
    ::Il2CppObject* m_AttachTimelineEffects; // 0xD8
    ::UnityEngine::GameObject* m_SEManagerGO; // 0xE0
    ::LFPJGOEOLNH* m_GoPoolMgr; // 0xE8
    ::Il2CppObject* OnWillFireEffectInstance; // 0xF0
    ::Il2CppList<::RPG::Client::MonoEffectPluginBase*>* m_EndOfLateTickPlugins; // 0xF8
    ::Il2CppList<::System::UInt32>* m_ToRemoveUniqueIdList; // 0x100
    ::Il2CppObject* m_AsyncSpawnEffectList; // 0x108
    ::System::Int32 m_MonoEffectTickFrameGap; // 0x110
    ::System::Boolean m_HideHideInTimelineEffect; // 0x114
    ::System::Boolean _hideMonsterModifierEffect; // 0x115
    ::std::uint8_t _pad_0x116[0x2];
    ::System::UInt32 m_DelayFinishWaitTimeline; // 0x118
    ::System::UInt32 HideEffectCharacterMask; // 0x11C
    ::System::UInt32 m_AttachTimelineVersionCounter; // 0x120
    ::System::Single m_TimeInSecond_k_u_BackingField; // 0x124
    ::System::UInt32 m_AttachTimelineVersion; // 0x128
    ::RPG::Client::MonoEffectHideReason m_HideEffectReason; // 0x12C
    ::System::UInt32 m_AttachedTimelineOwnerEntityID; // 0x130
    ::System::Boolean m_CurrentUsingHighQualityEffect; // 0x134
    ::System::Boolean _hideAvatarModifierEffect; // 0x135
    ::System::Boolean m_ClearAllEffectFlag; // 0x136
    ::System::Boolean m_IsApplyingFieldEffectBudgetStrategy; // 0x137
    ::std::uint8_t m_InstIdToVertexCountMapArray[0x10]; // 0x138 (opaque: Unity.Collections.NativeArray<System.Int32>)
    ::System::Int32 m_MonoEffectTickCounter; // 0x148
    ::System::Int32 m_DynamicMonoEffectMaxTickCount; // 0x14C
    ::System::Int32 m_CurrentFrame; // 0x150
    ::System::Single m_LastTickDeltaTime_k_u_BackingField; // 0x154
    ::System::Single m_FieldEffectSoftZOffset_k_u_BackingField; // 0x158
    ::std::uint8_t _tail_pad_0x15C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_LOD0_SUFFIX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B50u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::RPG::GameCore::ModifierBindEffectConfig*>** StaticGet_BattleBehaviorFlagBindEffectConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ModifierBehaviorFlag, ::RPG::GameCore::ModifierBindEffectConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B58u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_s_WaitForModelMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B60u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_LOD_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B68u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_CHARACTER_SCALE_DATA_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ForceSyncLoadEffects() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B78u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>** StaticGet_TimelineHideFlags() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::MonoEffectFlag>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B80u));
    }
    [[nodiscard]] static ::RPG::GameCore::EffectJsonConfig** StaticGet_EffectJsonConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::EffectJsonConfig**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_LOD_CONFIG_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B90u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_CULLING_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2B98u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_CULLING_SUFFIX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BA0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_LOD1_SUFFIX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_PATH_SPLIT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BB0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_s_RemoveFinishedMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BB8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Effect_LODLOW_SUFFIX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BC0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_s_TickEffectsMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BC8u));
    }
    [[nodiscard]] static ::JNAAKDCEPNP** StaticGet_CustomInvisibleChecker() noexcept {
        return reinterpret_cast<::JNAAKDCEPNP**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BD0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::AdventureModifierBehaviorFlag, ::RPG::GameCore::ModifierBindEffectConfig*>** StaticGet_AdvBehaviorFlagBindEffectConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AdventureModifierBehaviorFlag, ::RPG::GameCore::ModifierBindEffectConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BD8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_LOD_CONFIG_SUFFIX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EFFECT_CONFIG_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BE8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_s_TickLodMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BF0u));
    }
    [[nodiscard]] static ::RPG::GameCore::CharacterScaleDataConfig** StaticGet_CharacterScaleDataConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterScaleDataConfig**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2BF8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_GlobalEffectUniqueIDGenerator() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2780u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_GlobalEffectInstanceIDGenerator() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2784u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_OpenMonoEffectPrefabLod() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2788u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ForceEntityMutex() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2789u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IgnoreFadeoutMutexCount() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x278Au));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OverrideEffectLoadLod() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x278Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_FieldEffectBudgetDirty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2790u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableLodLowEffect() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2791u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_CurrentFieldEffectTotalBudget() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectManager_TypeDefinitionIndex, 0x2794u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBB3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBC6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTriggerEffectParamsRef = ::RPG::Client::TriggerEffectParamsRef (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTriggerEffectParamsRef { static constexpr ::std::uintptr_t rva = 0xEBAE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerEffectParamsRef"; using Fn = Fn_GetTriggerEffectParamsRef; };
    static ::RPG::Client::TriggerEffectParamsRef GetTriggerEffectParamsRef(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAMSREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParamsRef (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAMSREF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyTriggerEffectParamsRef = ::RPG::Client::TriggerEffectParamsRef (*)(::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_CopyTriggerEffectParamsRef { static constexpr ::std::uintptr_t rva = 0xEBAEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTriggerEffectParamsRef"; using Fn = Fn_CopyTriggerEffectParamsRef; };
    static ::RPG::Client::TriggerEffectParamsRef CopyTriggerEffectParamsRef(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_COPYTRIGGEREFFECTPARAMSREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParamsRef (*)(::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_COPYTRIGGEREFFECTPARAMSREF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTriggerEffectParam_Obsolete = ::RPG::Client::TriggerEffectParams* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTriggerEffectParam_Obsolete { static constexpr ::std::uintptr_t rva = 0xEBAEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerEffectParam_Obsolete"; using Fn = Fn_GetTriggerEffectParam_Obsolete; };
    static ::RPG::Client::TriggerEffectParams* GetTriggerEffectParam_Obsolete(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAM_OBSOLETE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAM_OBSOLETE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTriggerEffectParam = ::RPG::Client::TriggerEffectParams* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTriggerEffectParam { static constexpr ::std::uintptr_t rva = 0xEBAEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerEffectParam"; using Fn = Fn_GetTriggerEffectParam; };
    static ::RPG::Client::TriggerEffectParams* GetTriggerEffectParam(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETTRIGGEREFFECTPARAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseTriggerEffectParam = ::System::Void (*)(::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_ReleaseTriggerEffectParam { static constexpr ::std::uintptr_t rva = 0xEBA6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTriggerEffectParam"; using Fn = Fn_ReleaseTriggerEffectParam; };
    static ::System::Void ReleaseTriggerEffectParam(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_RELEASETRIGGEREFFECTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_RELEASETRIGGEREFFECTPARAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRemoveEffectParam = ::PCHFCKDEAPK* (*)(const ::MethodInfo*);
    struct Hook_GetRemoveEffectParam { static constexpr ::std::uintptr_t rva = 0xEBAEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemoveEffectParam"; using Fn = Fn_GetRemoveEffectParam; };
    static ::PCHFCKDEAPK* GetRemoveEffectParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETREMOVEEFFECTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCHFCKDEAPK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETREMOVEEFFECTPARAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRemoveEffectParam_2 = ::PCHFCKDEAPK* (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRemoveEffectParam_2 { static constexpr ::std::uintptr_t rva = 0xEBAEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemoveEffectParam"; using Fn = Fn_GetRemoveEffectParam_2; };
    static ::PCHFCKDEAPK* GetRemoveEffectParam_2(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, ::System::UInt32 a7, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETREMOVEEFFECTPARAM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCHFCKDEAPK* (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETREMOVEEFFECTPARAM_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ReleaseRemoveEffectParam = ::System::Void (*)(::PCHFCKDEAPK*, const ::MethodInfo*);
    struct Hook_ReleaseRemoveEffectParam { static constexpr ::std::uintptr_t rva = 0xEBAEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseRemoveEffectParam"; using Fn = Fn_ReleaseRemoveEffectParam; };
    static ::System::Void ReleaseRemoveEffectParam(::PCHFCKDEAPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_RELEASEREMOVEEFFECTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PCHFCKDEAPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_RELEASEREMOVEEFFECTPARAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HideFieldEffects = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::MonoEffectManager__HideFieldEffectReason, const ::MethodInfo*);
    struct Hook_HideFieldEffects { static constexpr ::std::uintptr_t rva = 0xEBAEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideFieldEffects"; using Fn = Fn_HideFieldEffects; };
    ::System::Void HideFieldEffects(::System::Boolean a1, ::RPG::Client::MonoEffectManager__HideFieldEffectReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEFIELDEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::MonoEffectManager__HideFieldEffectReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEFIELDEFFECTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideFieldEffects_2 = ::System::Void (*)(void*, ::RPG::GameCore::FieldHideMode, ::RPG::Client::MonoEffectManager__HideFieldEffectReason, const ::MethodInfo*);
    struct Hook_HideFieldEffects_2 { static constexpr ::std::uintptr_t rva = 0xEBAEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideFieldEffects"; using Fn = Fn_HideFieldEffects_2; };
    ::System::Void HideFieldEffects_2(::RPG::GameCore::FieldHideMode a1, ::RPG::Client::MonoEffectManager__HideFieldEffectReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEFIELDEFFECTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FieldHideMode, ::RPG::Client::MonoEffectManager__HideFieldEffectReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEFIELDEFFECTS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryHideFieldEffect = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_TryHideFieldEffect { static constexpr ::std::uintptr_t rva = 0xEBA4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryHideFieldEffect"; using Fn = Fn_TryHideFieldEffect; };
    ::System::Boolean TryHideFieldEffect(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYHIDEFIELDEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYHIDEFIELDEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHideFieldEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHideFieldEntity { static constexpr ::std::uintptr_t rva = 0xEBAF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHideFieldEntity"; using Fn = Fn_IsHideFieldEntity; };
    ::System::Boolean IsHideFieldEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISHIDEFIELDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISHIDEFIELDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFieldEffectSoftZOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFieldEffectSoftZOffset { static constexpr ::std::uintptr_t rva = 0xEBAFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFieldEffectSoftZOffset"; using Fn = Fn_SetFieldEffectSoftZOffset; };
    ::System::Void SetFieldEffectSoftZOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_SETFIELDEFFECTSOFTZOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_SETFIELDEFFECTSOFTZOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFieldEffectAdaption = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddFieldEffectAdaption { static constexpr ::std::uintptr_t rva = 0xEBAFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFieldEffectAdaption"; using Fn = Fn_AddFieldEffectAdaption; };
    ::System::Void AddFieldEffectAdaption(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ADDFIELDEFFECTADAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ADDFIELDEFFECTADAPTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearFieldEffectAdaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFieldEffectAdaption { static constexpr ::std::uintptr_t rva = 0xEBB08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFieldEffectAdaption"; using Fn = Fn_ClearFieldEffectAdaption; };
    ::System::Void ClearFieldEffectAdaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CLEARFIELDEFFECTADAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CLEARFIELDEFFECTADAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFieldEffectAdaptionConfig = ::RPG::GameCore::FieldEffectAdaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFieldEffectAdaptionConfig { static constexpr ::std::uintptr_t rva = 0xEBB0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldEffectAdaptionConfig"; using Fn = Fn_GetFieldEffectAdaptionConfig; };
    ::RPG::GameCore::FieldEffectAdaptionConfig* GetFieldEffectAdaptionConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETFIELDEFFECTADAPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FieldEffectAdaptionConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETFIELDEFFECTADAPTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FieldEffectForceUseLowLOD = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FieldEffectForceUseLowLOD { static constexpr ::std::uintptr_t rva = 0xEBB0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FieldEffectForceUseLowLOD"; using Fn = Fn_FieldEffectForceUseLowLOD; };
    static ::System::Boolean FieldEffectForceUseLowLOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FIELDEFFECTFORCEUSELOWLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FIELDEFFECTFORCEUSELOWLOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitFieldEffectConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFieldEffectConfig { static constexpr ::std::uintptr_t rva = 0xEBB0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFieldEffectConfig"; using Fn = Fn_m_InitFieldEffectConfig; };
    ::System::Void m_InitFieldEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_INITFIELDEFFECTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_INITFIELDEFFECTCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeFieldEffectConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeFieldEffectConfig { static constexpr ::std::uintptr_t rva = 0xEBB0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeFieldEffectConfig"; using Fn = Fn_m_DisposeFieldEffectConfig; };
    ::System::Void m_DisposeFieldEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_DISPOSEFIELDEFFECTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_DISPOSEFIELDEFFECTCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyFieldEffectAdaption = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ApplyFieldEffectAdaption { static constexpr ::std::uintptr_t rva = 0xEBB04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyFieldEffectAdaption"; using Fn = Fn_m_ApplyFieldEffectAdaption; };
    ::System::Void m_ApplyFieldEffectAdaption(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_APPLYFIELDEFFECTADAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_APPLYFIELDEFFECTADAPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAllFieldEffectClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAllFieldEffectClear { static constexpr ::std::uintptr_t rva = 0xEBB0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAllFieldEffectClear"; using Fn = Fn_m_OnAllFieldEffectClear; };
    ::System::Void m_OnAllFieldEffectClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ONALLFIELDEFFECTCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ONALLFIELDEFFECTCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryApplyFieldEffectBudgetStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryApplyFieldEffectBudgetStrategy { static constexpr ::std::uintptr_t rva = 0xEBAF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryApplyFieldEffectBudgetStrategy"; using Fn = Fn_m_TryApplyFieldEffectBudgetStrategy; };
    ::System::Void m_TryApplyFieldEffectBudgetStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYAPPLYFIELDEFFECTBUDGETSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYAPPLYFIELDEFFECTBUDGETSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySwitchFieldEffectLod = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TrySwitchFieldEffectLod { static constexpr ::std::uintptr_t rva = 0xEBB1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySwitchFieldEffectLod"; using Fn = Fn_m_TrySwitchFieldEffectLod; };
    ::System::Void m_TrySwitchFieldEffectLod(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYSWITCHFIELDEFFECTLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYSWITCHFIELDEFFECTLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryHideOverBudgetFieldEffect = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_TryHideOverBudgetFieldEffect { static constexpr ::std::uintptr_t rva = 0xEBB13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryHideOverBudgetFieldEffect"; using Fn = Fn_m_TryHideOverBudgetFieldEffect; };
    ::System::Void m_TryHideOverBudgetFieldEffect(::Il2CppObject* a1, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYHIDEOVERBUDGETFIELDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYHIDEOVERBUDGETFIELDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CollectBudgetConcernFieldEffect = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo>*, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_CollectBudgetConcernFieldEffect { static constexpr ::std::uintptr_t rva = 0xEBB1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectBudgetConcernFieldEffect"; using Fn = Fn_m_CollectBudgetConcernFieldEffect; };
    ::System::Void m_CollectBudgetConcernFieldEffect(::Il2CppList<::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo>* a1, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_COLLECTBUDGETCONCERNFIELDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo>*, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_COLLECTBUDGETCONCERNFIELDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryCollectSingleBudgetConcernFieldEffect = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::Il2CppList<::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo>*, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_TryCollectSingleBudgetConcernFieldEffect { static constexpr ::std::uintptr_t rva = 0xEBB2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCollectSingleBudgetConcernFieldEffect"; using Fn = Fn_m_TryCollectSingleBudgetConcernFieldEffect; };
    ::System::Void m_TryCollectSingleBudgetConcernFieldEffect(::RPG::Client::TriggerEffectParams* a1, ::Il2CppList<::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo>* a2, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYCOLLECTSINGLEBUDGETCONCERNFIELDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::Il2CppList<::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo>*, ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYCOLLECTSINGLEBUDGETCONCERNFIELDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CompareFieldEffectBudgetInfoByPriority = ::System::Int32 (*)(void*, ::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo, ::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo, const ::MethodInfo*);
    struct Hook_m_CompareFieldEffectBudgetInfoByPriority { static constexpr ::std::uintptr_t rva = 0xEBB28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareFieldEffectBudgetInfoByPriority"; using Fn = Fn_m_CompareFieldEffectBudgetInfoByPriority; };
    ::System::Int32 m_CompareFieldEffectBudgetInfoByPriority(::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo a1, ::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_COMPAREFIELDEFFECTBUDGETINFOBYPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo, ::RPG::Client::MonoEffectManager__FieldEffectBudgetInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_COMPAREFIELDEFFECTBUDGETINFOBYPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsHighPriorityFieldEffect = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IsHighPriorityFieldEffect { static constexpr ::std::uintptr_t rva = 0xEBB29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHighPriorityFieldEffect"; using Fn = Fn_m_IsHighPriorityFieldEffect; };
    ::System::Boolean m_IsHighPriorityFieldEffect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISHIGHPRIORITYFIELDEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISHIGHPRIORITYFIELDEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetFieldEffectBudget = ::System::Boolean (*)(::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_TryGetFieldEffectBudget { static constexpr ::std::uintptr_t rva = 0xEBB0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetFieldEffectBudget"; using Fn = Fn_m_TryGetFieldEffectBudget; };
    static ::System::Boolean m_TryGetFieldEffectBudget(::System::String* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYGETFIELDEFFECTBUDGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYGETFIELDEFFECTBUDGET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateFieldEffectBudget = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CalculateFieldEffectBudget { static constexpr ::std::uintptr_t rva = 0xEBB2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateFieldEffectBudget"; using Fn = Fn_m_CalculateFieldEffectBudget; };
    ::System::Void m_CalculateFieldEffectBudget(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CALCULATEFIELDEFFECTBUDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CALCULATEFIELDEFFECTBUDGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetFieldEffectBudgetStrategy = ::RPG::Client::MonoEffectManager__FieldEffectBudgetStrategy (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_GetFieldEffectBudgetStrategy { static constexpr ::std::uintptr_t rva = 0xEBB24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFieldEffectBudgetStrategy"; using Fn = Fn_m_GetFieldEffectBudgetStrategy; };
    static ::RPG::Client::MonoEffectManager__FieldEffectBudgetStrategy m_GetFieldEffectBudgetStrategy(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETFIELDEFFECTBUDGETSTRATEGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectManager__FieldEffectBudgetStrategy (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETFIELDEFFECTBUDGETSTRATEGY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCurrentFieldEffectBudgetStrategy = ::RPG::Client::MonoEffectManager__FieldEffectBudgetStrategy (*)(const ::MethodInfo*);
    struct Hook_m_GetCurrentFieldEffectBudgetStrategy { static constexpr ::std::uintptr_t rva = 0xEBB0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentFieldEffectBudgetStrategy"; using Fn = Fn_m_GetCurrentFieldEffectBudgetStrategy; };
    static ::RPG::Client::MonoEffectManager__FieldEffectBudgetStrategy m_GetCurrentFieldEffectBudgetStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETCURRENTFIELDEFFECTBUDGETSTRATEGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectManager__FieldEffectBudgetStrategy (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETCURRENTFIELDEFFECTBUDGETSTRATEGY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HideFieldEffectMode = ::RPG::GameCore::FieldHideMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideFieldEffectMode { static constexpr ::std::uintptr_t rva = 0xEBAF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideFieldEffectMode"; using Fn = Fn_get_HideFieldEffectMode; };
    ::RPG::GameCore::FieldHideMode get_HideFieldEffectMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GET_HIDEFIELDEFFECTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FieldHideMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GET_HIDEFIELDEFFECTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldEffectSoftZOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FieldEffectSoftZOffset { static constexpr ::std::uintptr_t rva = 0xEBB2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldEffectSoftZOffset"; using Fn = Fn_set_FieldEffectSoftZOffset; };
    ::System::Void set_FieldEffectSoftZOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_SET_FIELDEFFECTSOFTZOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_SET_FIELDEFFECTSOFTZOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldEffectSoftZOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldEffectSoftZOffset { static constexpr ::std::uintptr_t rva = 0xEBB2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldEffectSoftZOffset"; using Fn = Fn_get_FieldEffectSoftZOffset; };
    ::System::Single get_FieldEffectSoftZOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GET_FIELDEFFECTSOFTZOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GET_FIELDEFFECTSOFTZOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableFieldEffectSoftZOffset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableFieldEffectSoftZOffset { static constexpr ::std::uintptr_t rva = 0xEBA27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableFieldEffectSoftZOffset"; using Fn = Fn_get_EnableFieldEffectSoftZOffset; };
    ::System::Boolean get_EnableFieldEffectSoftZOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GET_ENABLEFIELDEFFECTSOFTZOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GET_ENABLEFIELDEFFECTSOFTZOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsParticleOverLimit = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsParticleOverLimit { static constexpr ::std::uintptr_t rva = 0xEBB2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsParticleOverLimit"; using Fn = Fn_IsParticleOverLimit; };
    ::System::Boolean IsParticleOverLimit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISPARTICLEOVERLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISPARTICLEOVERLIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonoEffectVertexCount = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMonoEffectVertexCount { static constexpr ::std::uintptr_t rva = 0xEBB3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonoEffectVertexCount"; using Fn = Fn_GetMonoEffectVertexCount; };
    ::System::Int32 GetMonoEffectVertexCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETMONOEFFECTVERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETMONOEFFECTVERTEXCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentMonoEffectVertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentMonoEffectVertexCount { static constexpr ::std::uintptr_t rva = 0xEBB3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentMonoEffectVertexCount"; using Fn = Fn_GetCurrentMonoEffectVertexCount; };
    ::System::Int32 GetCurrentMonoEffectVertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETCURRENTMONOEFFECTVERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETCURRENTMONOEFFECTVERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterMonoEffectObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_RegisterMonoEffectObject { static constexpr ::std::uintptr_t rva = 0xEBB33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMonoEffectObject"; using Fn = Fn_RegisterMonoEffectObject; };
    ::System::Void RegisterMonoEffectObject(::UnityEngine::GameObject* a1, ::RPG::Client::MonoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REGISTERMONOEFFECTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REGISTERMONOEFFECTOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterMonoEffectObject = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_UnregisterMonoEffectObject { static constexpr ::std::uintptr_t rva = 0xEB9A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterMonoEffectObject"; using Fn = Fn_UnregisterMonoEffectObject; };
    ::System::Void UnregisterMonoEffectObject(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_UNREGISTERMONOEFFECTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_UNREGISTERMONOEFFECTOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueryCurrentFrameParticleVertexCountInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryCurrentFrameParticleVertexCountInfo { static constexpr ::std::uintptr_t rva = 0xEBB3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryCurrentFrameParticleVertexCountInfo"; using Fn = Fn_QueryCurrentFrameParticleVertexCountInfo; };
    ::System::Void QueryCurrentFrameParticleVertexCountInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_QUERYCURRENTFRAMEPARTICLEVERTEXCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_QUERYCURRENTFRAMEPARTICLEVERTEXCOUNTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetMonoEffectLodConfig = ::RPG::GameCore::MonoEffectLodConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TryGetMonoEffectLodConfig { static constexpr ::std::uintptr_t rva = 0xEBB4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetMonoEffectLodConfig"; using Fn = Fn_TryGetMonoEffectLodConfig; };
    static ::RPG::GameCore::MonoEffectLodConfig* TryGetMonoEffectLodConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYGETMONOEFFECTLODCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonoEffectLodConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYGETMONOEFFECTLODCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadEffectJsonConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadEffectJsonConfig { static constexpr ::std::uintptr_t rva = 0xEBB4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadEffectJsonConfig"; using Fn = Fn_LoadEffectJsonConfig; };
    static ::System::Void LoadEffectJsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_LOADEFFECTJSONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_LOADEFFECTJSONCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBB4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnloadOneMonoEffect = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_UnloadOneMonoEffect { static constexpr ::std::uintptr_t rva = 0xEBB5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadOneMonoEffect"; using Fn = Fn_m_UnloadOneMonoEffect; };
    ::System::Void m_UnloadOneMonoEffect(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_UNLOADONEMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_UNLOADONEMONOEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveToRemoveEffectList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveToRemoveEffectList { static constexpr ::std::uintptr_t rva = 0xEBB6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveToRemoveEffectList"; using Fn = Fn_m_RemoveToRemoveEffectList; };
    ::System::Void m_RemoveToRemoveEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVETOREMOVEEFFECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVETOREMOVEEFFECTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BalanceMonoEffectMaxTickCount = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_m_BalanceMonoEffectMaxTickCount { static constexpr ::std::uintptr_t rva = 0xEBB6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BalanceMonoEffectMaxTickCount"; using Fn = Fn_m_BalanceMonoEffectMaxTickCount; };
    ::System::Void m_BalanceMonoEffectMaxTickCount(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_BALANCEMONOEFFECTMAXTICKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_BALANCEMONOEFFECTMAXTICKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEBB6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEBB6560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetEntityEffectScale = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetEntityEffectScale { static constexpr ::std::uintptr_t rva = 0xEBB7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntityEffectScale"; using Fn = Fn_SetEntityEffectScale; };
    ::System::Void SetEntityEffectScale(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_SETENTITYEFFECTSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_SETENTITYEFFECTSCALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetEntityEffectScale = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryGetEntityEffectScale { static constexpr ::std::uintptr_t rva = 0xEBB75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntityEffectScale"; using Fn = Fn_TryGetEntityEffectScale; };
    ::UnityEngine::Vector3 TryGetEntityEffectScale(::RPG::Client::MonoEffect* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYGETENTITYEFFECTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYGETENTITYEFFECTSCALE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetEntityEffectConfigScale = ::System::Single (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_TryGetEntityEffectConfigScale { static constexpr ::std::uintptr_t rva = 0xEBB7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntityEffectConfigScale"; using Fn = Fn_TryGetEntityEffectConfigScale; };
    ::System::Single TryGetEntityEffectConfigScale(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYGETENTITYEFFECTCONFIGSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYGETENTITYEFFECTCONFIGSCALE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTargetEntityScaled = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTargetEntityScaled { static constexpr ::std::uintptr_t rva = 0xEBA9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetEntityScaled"; using Fn = Fn_IsTargetEntityScaled; };
    ::System::Boolean IsTargetEntityScaled(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISTARGETENTITYSCALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISTARGETENTITYSCALED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstActiveEffect = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetFirstActiveEffect { static constexpr ::std::uintptr_t rva = 0xEBB7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstActiveEffect"; using Fn = Fn_GetFirstActiveEffect; };
    ::RPG::Client::MonoEffect* GetFirstActiveEffect(::System::String* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETFIRSTACTIVEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETFIRSTACTIVEEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFirstFadeOutEffect = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetFirstFadeOutEffect { static constexpr ::std::uintptr_t rva = 0xEBB82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstFadeOutEffect"; using Fn = Fn_GetFirstFadeOutEffect; };
    ::RPG::Client::MonoEffect* GetFirstFadeOutEffect(::System::String* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETFIRSTFADEOUTEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETFIRSTFADEOUTEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLastEffectCreateTimeGap = ::System::Int32 (*)(void*, ::System::String*, ::System::Single*, ::System::Int32*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetLastEffectCreateTimeGap { static constexpr ::std::uintptr_t rva = 0xEBB8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastEffectCreateTimeGap"; using Fn = Fn_GetLastEffectCreateTimeGap; };
    ::System::Int32 GetLastEffectCreateTimeGap(::System::String* a1, ::System::Single* a2, ::System::Int32* a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETLASTEFFECTCREATETIMEGAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Single*, ::System::Int32*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETLASTEFFECTCREATETIMEGAP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetHighQualityEffectsOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighQualityEffectsOn { static constexpr ::std::uintptr_t rva = 0xEBB8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighQualityEffectsOn"; using Fn = Fn_SetHighQualityEffectsOn; };
    ::System::Void SetHighQualityEffectsOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_SETHIGHQUALITYEFFECTSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_SETHIGHQUALITYEFFECTSON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAsyncLoadingEffect = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAsyncLoadingEffect { static constexpr ::std::uintptr_t rva = 0xEBB8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAsyncLoadingEffect"; using Fn = Fn_IsAsyncLoadingEffect; };
    ::System::Boolean IsAsyncLoadingEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISASYNCLOADINGEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISASYNCLOADINGEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLodComponentMap = ::Il2CppDictionary<::System::UInt32, ::CELDMKCEPAO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLodComponentMap { static constexpr ::std::uintptr_t rva = 0xEBB9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLodComponentMap"; using Fn = Fn_GetLodComponentMap; };
    ::Il2CppDictionary<::System::UInt32, ::CELDMKCEPAO*>* GetLodComponentMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETLODCOMPONENTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::CELDMKCEPAO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETLODCOMPONENTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddEndOfTickPlugin = ::System::Void (*)(void*, ::RPG::Client::MonoEffectPluginBase*, const ::MethodInfo*);
    struct Hook_AddEndOfTickPlugin { static constexpr ::std::uintptr_t rva = 0xEBAC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEndOfTickPlugin"; using Fn = Fn_AddEndOfTickPlugin; };
    ::System::Void AddEndOfTickPlugin(::RPG::Client::MonoEffectPluginBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ADDENDOFTICKPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectPluginBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ADDENDOFTICKPLUGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEndOfTickPlugin = ::System::Void (*)(void*, ::RPG::Client::MonoEffectPluginBase*, const ::MethodInfo*);
    struct Hook_RemoveEndOfTickPlugin { static constexpr ::std::uintptr_t rva = 0xEBAC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEndOfTickPlugin"; using Fn = Fn_RemoveEndOfTickPlugin; };
    ::System::Void RemoveEndOfTickPlugin(::RPG::Client::MonoEffectPluginBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEENDOFTICKPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectPluginBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEENDOFTICKPLUGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAttachedToTimeline = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_IsAttachedToTimeline { static constexpr ::std::uintptr_t rva = 0xEBA7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAttachedToTimeline"; using Fn = Fn_IsAttachedToTimeline; };
    ::System::Boolean IsAttachedToTimeline(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISATTACHEDTOTIMELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISATTACHEDTOTIMELINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DelayTriggerEffect = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::Single, ::System::Boolean, ::MDHIPBHEPDL__DelayFinishDelegate*, const ::MethodInfo*);
    struct Hook_DelayTriggerEffect { static constexpr ::std::uintptr_t rva = 0xEBB90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayTriggerEffect"; using Fn = Fn_DelayTriggerEffect; };
    ::System::Void DelayTriggerEffect(::RPG::Client::TriggerEffectParams* a1, ::System::Single a2, ::System::Boolean a3, ::MDHIPBHEPDL__DelayFinishDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_DELAYTRIGGEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::Single, ::System::Boolean, ::MDHIPBHEPDL__DelayFinishDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_DELAYTRIGGEREFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryFireOuterDelayEffects = ::System::Void (*)(void*, ::MDHIPBHEPDL__DelayFinishDelegate*, const ::MethodInfo*);
    struct Hook_TryFireOuterDelayEffects { static constexpr ::std::uintptr_t rva = 0xEBB9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFireOuterDelayEffects"; using Fn = Fn_TryFireOuterDelayEffects; };
    ::System::Void TryFireOuterDelayEffects(::MDHIPBHEPDL__DelayFinishDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYFIREOUTERDELAYEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHIPBHEPDL__DelayFinishDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYFIREOUTERDELAYEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickDelayEffect = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickDelayEffect { static constexpr ::std::uintptr_t rva = 0xEBB5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickDelayEffect"; using Fn = Fn_m_TickDelayEffect; };
    ::System::Void m_TickDelayEffect(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TICKDELAYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TICKDELAYEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryFireOuterDelayEffects = ::System::Void (*)(void*, ::MDHIPBHEPDL*, const ::MethodInfo*);
    struct Hook_m_TryFireOuterDelayEffects { static constexpr ::std::uintptr_t rva = 0xEBB9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFireOuterDelayEffects"; using Fn = Fn_m_TryFireOuterDelayEffects; };
    ::System::Void m_TryFireOuterDelayEffects(::MDHIPBHEPDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYFIREOUTERDELAYEFFECTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHIPBHEPDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYFIREOUTERDELAYEFFECTS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearDelayEffectList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDelayEffectList { static constexpr ::std::uintptr_t rva = 0xEBB9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDelayEffectList"; using Fn = Fn_m_ClearDelayEffectList; };
    ::System::Void m_ClearDelayEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CLEARDELAYEFFECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CLEARDELAYEFFECTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectPathLOD = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectPathLOD { static constexpr ::std::uintptr_t rva = 0xEBB1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectPathLOD"; using Fn = Fn_GetEffectPathLOD; };
    static ::System::String* GetEffectPathLOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTPATHLOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTPATHLOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllLodPath = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAllLodPath { static constexpr ::std::uintptr_t rva = 0xEBB9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLodPath"; using Fn = Fn_GetAllLodPath; };
    static ::Il2CppArray<::System::String*>* GetAllLodPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETALLLODPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETALLLODPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEffectAliasPath = ::System::String* (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectAliasPath { static constexpr ::std::uintptr_t rva = 0xEBB9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectAliasPath"; using Fn = Fn_GetEffectAliasPath; };
    static ::System::String* GetEffectAliasPath(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTALIASPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTALIASPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEffectEnhancedPath = ::System::String* (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEffectEnhancedPath { static constexpr ::std::uintptr_t rva = 0xEBB9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectEnhancedPath"; using Fn = Fn_GetEffectEnhancedPath; };
    static ::System::String* GetEffectEnhancedPath(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTENHANCEDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETEFFECTENHANCEDPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSurfaceEffectPathByEntity = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSurfaceEffectPathByEntity { static constexpr ::std::uintptr_t rva = 0xEBB9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurfaceEffectPathByEntity"; using Fn = Fn_GetSurfaceEffectPathByEntity; };
    ::System::String* GetSurfaceEffectPathByEntity(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETSURFACEEFFECTPATHBYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETSURFACEEFFECTPATHBYENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FireEffect = ::RPG::Client::MonoEffect* (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_FireEffect { static constexpr ::std::uintptr_t rva = 0xEBB9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffect"; using Fn = Fn_FireEffect; };
    ::RPG::Client::MonoEffect* FireEffect(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FireEffectAsync = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_FireEffectAsync { static constexpr ::std::uintptr_t rva = 0xEBB94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEffectAsync"; using Fn = Fn_FireEffectAsync; };
    ::System::Void FireEffectAsync(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FireEffectPreProcessTargetEntity = ::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_m_FireEffectPreProcessTargetEntity { static constexpr ::std::uintptr_t rva = 0xEBBA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireEffectPreProcessTargetEntity"; using Fn = Fn_m_FireEffectPreProcessTargetEntity; };
    ::System::Boolean m_FireEffectPreProcessTargetEntity(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTPREPROCESSTARGETENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTPREPROCESSTARGETENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FireEffectPreProcessParamsBeforeFire = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_m_FireEffectPreProcessParamsBeforeFire { static constexpr ::std::uintptr_t rva = 0xEBBA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireEffectPreProcessParamsBeforeFire"; using Fn = Fn_m_FireEffectPreProcessParamsBeforeFire; };
    ::System::Void m_FireEffectPreProcessParamsBeforeFire(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTPREPROCESSPARAMSBEFOREFIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTPREPROCESSPARAMSBEFOREFIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FireEffectLoadInstanceFromPool = ::RPG::Client::MonoEffect* (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FireEffectLoadInstanceFromPool { static constexpr ::std::uintptr_t rva = 0xEBBA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireEffectLoadInstanceFromPool"; using Fn = Fn_m_FireEffectLoadInstanceFromPool; };
    ::RPG::Client::MonoEffect* m_FireEffectLoadInstanceFromPool(::RPG::Client::TriggerEffectParams* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTLOADINSTANCEFROMPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FIREEFFECTLOADINSTANCEFROMPOOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BeforeFireEffectLoadInstanceFromPool = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::String**, const ::MethodInfo*);
    struct Hook_m_BeforeFireEffectLoadInstanceFromPool { static constexpr ::std::uintptr_t rva = 0xEBBBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeforeFireEffectLoadInstanceFromPool"; using Fn = Fn_m_BeforeFireEffectLoadInstanceFromPool; };
    ::System::Void m_BeforeFireEffectLoadInstanceFromPool(::RPG::Client::TriggerEffectParams* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_BEFOREFIREEFFECTLOADINSTANCEFROMPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_BEFOREFIREEFFECTLOADINSTANCEFROMPOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTriggerParamReleased = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_OnTriggerParamReleased { static constexpr ::std::uintptr_t rva = 0xEBBC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerParamReleased"; using Fn = Fn_m_OnTriggerParamReleased; };
    ::System::Void m_OnTriggerParamReleased(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ONTRIGGERPARAMRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ONTRIGGERPARAMRELEASED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEffectAsyncLoaded = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_OnEffectAsyncLoaded { static constexpr ::std::uintptr_t rva = 0xEBBC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEffectAsyncLoaded"; using Fn = Fn_m_OnEffectAsyncLoaded; };
    ::System::Void m_OnEffectAsyncLoaded(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ONEFFECTASYNCLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ONEFFECTASYNCLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTargetEntityModelAsyncLoaded = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_OnTargetEntityModelAsyncLoaded { static constexpr ::std::uintptr_t rva = 0xEBBC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTargetEntityModelAsyncLoaded"; using Fn = Fn_m_OnTargetEntityModelAsyncLoaded; };
    ::System::Void m_OnTargetEntityModelAsyncLoaded(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ONTARGETENTITYMODELASYNCLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ONTARGETENTITYMODELASYNCLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEffectGoInstance = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_InitEffectGoInstance { static constexpr ::std::uintptr_t rva = 0xEBBAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEffectGoInstance"; using Fn = Fn_m_InitEffectGoInstance; };
    ::System::Boolean m_InitEffectGoInstance(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_INITEFFECTGOINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_INITEFFECTGOINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessAdvEffectExtraParams = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_ProcessAdvEffectExtraParams { static constexpr ::std::uintptr_t rva = 0xEBB6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessAdvEffectExtraParams"; using Fn = Fn_m_ProcessAdvEffectExtraParams; };
    ::System::Void m_ProcessAdvEffectExtraParams(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_PROCESSADVEFFECTEXTRAPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_PROCESSADVEFFECTEXTRAPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessResidentMaterialTargetEffect = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_ProcessResidentMaterialTargetEffect { static constexpr ::std::uintptr_t rva = 0xEBBD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessResidentMaterialTargetEffect"; using Fn = Fn_m_ProcessResidentMaterialTargetEffect; };
    ::System::Void m_ProcessResidentMaterialTargetEffect(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_PROCESSRESIDENTMATERIALTARGETEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_PROCESSRESIDENTMATERIALTARGETEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessLittleGameEffectExtraParamsBeforePluginInit = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_ProcessLittleGameEffectExtraParamsBeforePluginInit { static constexpr ::std::uintptr_t rva = 0xEBBCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessLittleGameEffectExtraParamsBeforePluginInit"; using Fn = Fn_m_ProcessLittleGameEffectExtraParamsBeforePluginInit; };
    ::System::Void m_ProcessLittleGameEffectExtraParamsBeforePluginInit(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_PROCESSLITTLEGAMEEFFECTEXTRAPARAMSBEFOREPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_PROCESSLITTLEGAMEEFFECTEXTRAPARAMSBEFOREPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadLODMonoEffectByUniqueID = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadLODMonoEffectByUniqueID { static constexpr ::std::uintptr_t rva = 0xEBBDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLODMonoEffectByUniqueID"; using Fn = Fn_LoadLODMonoEffectByUniqueID; };
    ::System::Void LoadLODMonoEffectByUniqueID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_LOADLODMONOEFFECTBYUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_LOADLODMONOEFFECTBYUNIQUEID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnLoadLODMonoEffectByUniqueID = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnLoadLODMonoEffectByUniqueID { static constexpr ::std::uintptr_t rva = 0xEBBDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLoadLODMonoEffectByUniqueID"; using Fn = Fn_UnLoadLODMonoEffectByUniqueID; };
    ::System::Void UnLoadLODMonoEffectByUniqueID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_UNLOADLODMONOEFFECTBYUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_UNLOADLODMONOEFFECTBYUNIQUEID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ForceLoadEffectByUniqueName = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceLoadEffectByUniqueName { static constexpr ::std::uintptr_t rva = 0xEBBDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceLoadEffectByUniqueName"; using Fn = Fn_ForceLoadEffectByUniqueName; };
    ::RPG::Client::MonoEffect* ForceLoadEffectByUniqueName(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FORCELOADEFFECTBYUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FORCELOADEFFECTBYUNIQUENAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryRecoverAllCulledEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRecoverAllCulledEffects { static constexpr ::std::uintptr_t rva = 0xEBBE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecoverAllCulledEffects"; using Fn = Fn_TryRecoverAllCulledEffects; };
    ::System::Void TryRecoverAllCulledEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYRECOVERALLCULLEDEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYRECOVERALLCULLEDEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRecoverCulledEffect = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_TryRecoverCulledEffect { static constexpr ::std::uintptr_t rva = 0xEBBE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecoverCulledEffect"; using Fn = Fn_TryRecoverCulledEffect; };
    ::System::Void TryRecoverCulledEffect(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYRECOVERCULLEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYRECOVERCULLEDEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RetriggerEffect = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_RetriggerEffect { static constexpr ::std::uintptr_t rva = 0xEBB2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetriggerEffect"; using Fn = Fn_RetriggerEffect; };
    ::System::Void RetriggerEffect(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_RETRIGGEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_RETRIGGEREFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveOneMonoEffect = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_RemoveOneMonoEffect { static constexpr ::std::uintptr_t rva = 0xEB9AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOneMonoEffect"; using Fn = Fn_RemoveOneMonoEffect; };
    ::System::Void RemoveOneMonoEffect(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEONEMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEONEMONOEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveOneMonoEffectFromManager = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_RemoveOneMonoEffectFromManager { static constexpr ::std::uintptr_t rva = 0xEB9A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOneMonoEffectFromManager"; using Fn = Fn_RemoveOneMonoEffectFromManager; };
    ::System::Boolean RemoveOneMonoEffectFromManager(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEONEMONOEFFECTFROMMANAGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEONEMONOEFFECTFROMMANAGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveEffectFilter = ::System::Boolean (*)(void*, ::PCHFCKDEAPK*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RemoveEffectFilter { static constexpr ::std::uintptr_t rva = 0xEBBEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveEffectFilter"; using Fn = Fn_m_RemoveEffectFilter; };
    ::System::Boolean m_RemoveEffectFilter(::PCHFCKDEAPK* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::UInt32 a6, ::System::Int32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PCHFCKDEAPK*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTFILTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_RemoveEffect = ::System::Boolean (*)(void*, ::PCHFCKDEAPK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveEffect { static constexpr ::std::uintptr_t rva = 0xEBBEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffect"; using Fn = Fn_RemoveEffect; };
    ::System::Boolean RemoveEffect(::PCHFCKDEAPK* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PCHFCKDEAPK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveEffectByTriggerParamsRef = ::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParamsRef, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveEffectByTriggerParamsRef { static constexpr ::std::uintptr_t rva = 0xEBC01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByTriggerParamsRef"; using Fn = Fn_RemoveEffectByTriggerParamsRef; };
    ::System::Boolean RemoveEffectByTriggerParamsRef(::RPG::Client::TriggerEffectParamsRef a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYTRIGGERPARAMSREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParamsRef, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYTRIGGERPARAMSREF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveEffectByEntity = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveEffectByEntity { static constexpr ::std::uintptr_t rva = 0xEBC0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByEntity"; using Fn = Fn_RemoveEffectByEntity; };
    ::System::Boolean RemoveEffectByEntity(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Int32 a8, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_RemoveEffectByFlags = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveEffectByFlags { static constexpr ::std::uintptr_t rva = 0xEBC04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByFlags"; using Fn = Fn_RemoveEffectByFlags; };
    ::System::Void RemoveEffectByFlags(::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYFLAGS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveEffectByUniqueID = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveEffectByUniqueID { static constexpr ::std::uintptr_t rva = 0xEBBE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByUniqueID"; using Fn = Fn_RemoveEffectByUniqueID; };
    ::System::Void RemoveEffectByUniqueID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYUNIQUEID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveEffectByUniqueName = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveEffectByUniqueName { static constexpr ::std::uintptr_t rva = 0xEBC05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByUniqueName"; using Fn = Fn_RemoveEffectByUniqueName; };
    ::System::Void RemoveEffectByUniqueName(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYUNIQUENAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveEffect_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*);
    struct Hook_RemoveEffect_2 { static constexpr ::std::uintptr_t rva = 0xEBC06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffect"; using Fn = Fn_RemoveEffect_2; };
    ::System::Void RemoveEffect_2(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_RemoveAsyncLoadingEffect = ::System::Boolean (*)(void*, ::PCHFCKDEAPK*, const ::MethodInfo*);
    struct Hook_RemoveAsyncLoadingEffect { static constexpr ::std::uintptr_t rva = 0xEBBF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAsyncLoadingEffect"; using Fn = Fn_RemoveAsyncLoadingEffect; };
    ::System::Boolean RemoveAsyncLoadingEffect(::PCHFCKDEAPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PCHFCKDEAPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAsyncLoadingEffect_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveAsyncLoadingEffect_2 { static constexpr ::std::uintptr_t rva = 0xEBBE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAsyncLoadingEffect"; using Fn = Fn_RemoveAsyncLoadingEffect_2; };
    ::System::Boolean RemoveAsyncLoadingEffect_2(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveAsyncLoadingEffect_3 = ::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_RemoveAsyncLoadingEffect_3 { static constexpr ::std::uintptr_t rva = 0xEBC0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAsyncLoadingEffect"; using Fn = Fn_RemoveAsyncLoadingEffect_3; };
    ::System::Boolean RemoveAsyncLoadingEffect_3(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECT_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAsyncLoadingEffectByUniqueID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveAsyncLoadingEffectByUniqueID { static constexpr ::std::uintptr_t rva = 0xEBC0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAsyncLoadingEffectByUniqueID"; using Fn = Fn_RemoveAsyncLoadingEffectByUniqueID; };
    ::System::Boolean RemoveAsyncLoadingEffectByUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECTBYUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEASYNCLOADINGEFFECTBYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveUnloadEffectStreamingItems = ::System::Boolean (*)(void*, ::PCHFCKDEAPK*, const ::MethodInfo*);
    struct Hook_RemoveUnloadEffectStreamingItems { static constexpr ::std::uintptr_t rva = 0xEBBFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUnloadEffectStreamingItems"; using Fn = Fn_RemoveUnloadEffectStreamingItems; };
    ::System::Boolean RemoveUnloadEffectStreamingItems(::PCHFCKDEAPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEUNLOADEFFECTSTREAMINGITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PCHFCKDEAPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEUNLOADEFFECTSTREAMINGITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveMonoEffectStreamingItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveMonoEffectStreamingItem { static constexpr ::std::uintptr_t rva = 0xEBBEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMonoEffectStreamingItem"; using Fn = Fn_RemoveMonoEffectStreamingItem; };
    ::System::Void RemoveMonoEffectStreamingItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEMONOEFFECTSTREAMINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEMONOEFFECTSTREAMINGITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllMonoEffectStreamingItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllMonoEffectStreamingItems { static constexpr ::std::uintptr_t rva = 0xEBC0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllMonoEffectStreamingItems"; using Fn = Fn_ClearAllMonoEffectStreamingItems; };
    ::System::Void ClearAllMonoEffectStreamingItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLMONOEFFECTSTREAMINGITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLMONOEFFECTSTREAMINGITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishAllModifierAttachedEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishAllModifierAttachedEffect { static constexpr ::std::uintptr_t rva = 0xEBC0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishAllModifierAttachedEffect"; using Fn = Fn_FinishAllModifierAttachedEffect; };
    ::System::Void FinishAllModifierAttachedEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINISHALLMODIFIERATTACHEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINISHALLMODIFIERATTACHEDEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllTargetEntityInvalidEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllTargetEntityInvalidEffect { static constexpr ::std::uintptr_t rva = 0xEBC0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllTargetEntityInvalidEffect"; using Fn = Fn_ClearAllTargetEntityInvalidEffect; };
    ::System::Void ClearAllTargetEntityInvalidEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLTARGETENTITYINVALIDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLTARGETENTITYINVALIDEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllInBattleEffectForRestart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllInBattleEffectForRestart { static constexpr ::std::uintptr_t rva = 0xEBC0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllInBattleEffectForRestart"; using Fn = Fn_ClearAllInBattleEffectForRestart; };
    ::System::Void ClearAllInBattleEffectForRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLINBATTLEEFFECTFORRESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLINBATTLEEFFECTFORRESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearAllEffect { static constexpr ::std::uintptr_t rva = 0xEBB6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllEffect"; using Fn = Fn_ClearAllEffect; };
    ::System::Void ClearAllEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CLEARALLEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInClearEffectFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInClearEffectFlag { static constexpr ::std::uintptr_t rva = 0xEBC11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInClearEffectFlag"; using Fn = Fn_IsInClearEffectFlag; };
    ::System::Boolean IsInClearEffectFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISINCLEAREFFECTFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISINCLEAREFFECTFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEffectExist = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsEffectExist { static constexpr ::std::uintptr_t rva = 0xEBC1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEffectExist"; using Fn = Fn_IsEffectExist; };
    ::System::Boolean IsEffectExist(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISEFFECTEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISEFFECTEXIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Find = ::RPG::Client::MonoEffectList* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0xEBB8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::RPG::Client::MonoEffectList* Find(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectList* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEffectByUniqueName = ::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FindEffectByUniqueName { static constexpr ::std::uintptr_t rva = 0xEBAC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEffectByUniqueName"; using Fn = Fn_FindEffectByUniqueName; };
    ::RPG::Client::MonoEffect* FindEffectByUniqueName(::System::String* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYUNIQUENAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindEffectByTargetGo = ::RPG::Client::MonoEffectList* (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindEffectByTargetGo { static constexpr ::std::uintptr_t rva = 0xEBC1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEffectByTargetGo"; using Fn = Fn_FindEffectByTargetGo; };
    ::RPG::Client::MonoEffectList* FindEffectByTargetGo(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYTARGETGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectList* (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYTARGETGO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindEffectsByEntity = ::RPG::Client::MonoEffectList* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindEffectsByEntity { static constexpr ::std::uintptr_t rva = 0xEBBD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEffectsByEntity"; using Fn = Fn_FindEffectsByEntity; };
    ::RPG::Client::MonoEffectList* FindEffectsByEntity(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectList* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindTriggerEffectParamsByEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::Client::TriggerEffectParams*>*, const ::MethodInfo*);
    struct Hook_FindTriggerEffectParamsByEntity { static constexpr ::std::uintptr_t rva = 0xEBC1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTriggerEffectParamsByEntity"; using Fn = Fn_FindTriggerEffectParamsByEntity; };
    ::System::Void FindTriggerEffectParamsByEntity(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::Client::TriggerEffectParams*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDTRIGGEREFFECTPARAMSBYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::Client::TriggerEffectParams*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDTRIGGEREFFECTPARAMSBYENTITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindPendingTriggerEffectParams = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TriggerEffectParams*>*, const ::MethodInfo*);
    struct Hook_FindPendingTriggerEffectParams { static constexpr ::std::uintptr_t rva = 0xEBC1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPendingTriggerEffectParams"; using Fn = Fn_FindPendingTriggerEffectParams; };
    ::System::Void FindPendingTriggerEffectParams(::Il2CppList<::RPG::Client::TriggerEffectParams*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDPENDINGTRIGGEREFFECTPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TriggerEffectParams*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDPENDINGTRIGGEREFFECTPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEffectsByEntity_2 = ::RPG::Client::MonoEffectList* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindEffectsByEntity_2 { static constexpr ::std::uintptr_t rva = 0xEBC2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEffectsByEntity"; using Fn = Fn_FindEffectsByEntity_2; };
    ::RPG::Client::MonoEffectList* FindEffectsByEntity_2(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectList* (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindEffectsByEntity_3 = ::RPG::Client::MonoEffectList* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindEffectsByEntity_3 { static constexpr ::std::uintptr_t rva = 0xEBC24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEffectsByEntity"; using Fn = Fn_FindEffectsByEntity_3; };
    ::RPG::Client::MonoEffectList* FindEffectsByEntity_3(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectList* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTSBYENTITY_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindEffectByAttachPoint = ::RPG::Client::MonoEffectList* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindEffectByAttachPoint { static constexpr ::std::uintptr_t rva = 0xEBC2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEffectByAttachPoint"; using Fn = Fn_FindEffectByAttachPoint; };
    ::RPG::Client::MonoEffectList* FindEffectByAttachPoint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectList* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEffectByAttachPoint_2 = ::RPG::Client::MonoEffectList* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FindEffectByAttachPoint_2 { static constexpr ::std::uintptr_t rva = 0xEBC2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEffectByAttachPoint"; using Fn = Fn_FindEffectByAttachPoint_2; };
    ::RPG::Client::MonoEffectList* FindEffectByAttachPoint_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYATTACHPOINT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectList* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYATTACHPOINT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEffectByUniqueID = ::RPG::Client::MonoEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindEffectByUniqueID { static constexpr ::std::uintptr_t rva = 0xEBBD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEffectByUniqueID"; using Fn = Fn_FindEffectByUniqueID; };
    ::RPG::Client::MonoEffect* FindEffectByUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYUNIQUEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINDEFFECTBYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideEffectByCharacherMask = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HideEffectByCharacherMask { static constexpr ::std::uintptr_t rva = 0xEBC2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideEffectByCharacherMask"; using Fn = Fn_HideEffectByCharacherMask; };
    ::System::Void HideEffectByCharacherMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEEFFECTBYCHARACHERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEEFFECTBYCHARACHERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableEffectByCharacterMask = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnableEffectByCharacterMask { static constexpr ::std::uintptr_t rva = 0xEBC2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableEffectByCharacterMask"; using Fn = Fn_EnableEffectByCharacterMask; };
    ::System::Void EnableEffectByCharacterMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ENABLEEFFECTBYCHARACTERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ENABLEEFFECTBYCHARACTERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideTargetModifierAttachedEffect = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HideTargetModifierAttachedEffect { static constexpr ::std::uintptr_t rva = 0xEBC2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideTargetModifierAttachedEffect"; using Fn = Fn_HideTargetModifierAttachedEffect; };
    ::System::Void HideTargetModifierAttachedEffect(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDETARGETMODIFIERATTACHEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDETARGETMODIFIERATTACHEDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearHideTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHideTarget { static constexpr ::std::uintptr_t rva = 0xEBC33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHideTarget"; using Fn = Fn_ClearHideTarget; };
    ::System::Void ClearHideTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CLEARHIDETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CLEARHIDETARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideAvatarModifierAttachedEffect = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HideAvatarModifierAttachedEffect { static constexpr ::std::uintptr_t rva = 0xEBC3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAvatarModifierAttachedEffect"; using Fn = Fn_HideAvatarModifierAttachedEffect; };
    ::System::Void HideAvatarModifierAttachedEffect(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEAVATARMODIFIERATTACHEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEAVATARMODIFIERATTACHEDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideMonsterModifierAttachedEffect = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HideMonsterModifierAttachedEffect { static constexpr ::std::uintptr_t rva = 0xEBC35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideMonsterModifierAttachedEffect"; using Fn = Fn_HideMonsterModifierAttachedEffect; };
    ::System::Void HideMonsterModifierAttachedEffect(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEMONSTERMODIFIERATTACHEDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEMONSTERMODIFIERATTACHEDEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsNeedRecoverDarkTimelineSkillEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedRecoverDarkTimelineSkillEffect { static constexpr ::std::uintptr_t rva = 0xEBC37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedRecoverDarkTimelineSkillEffect"; using Fn = Fn_IsNeedRecoverDarkTimelineSkillEffect; };
    ::System::Boolean IsNeedRecoverDarkTimelineSkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISNEEDRECOVERDARKTIMELINESKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISNEEDRECOVERDARKTIMELINESKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowHidedEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowHidedEffects { static constexpr ::std::uintptr_t rva = 0xEBC37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowHidedEffects"; using Fn = Fn_ShowHidedEffects; };
    ::System::Void ShowHidedEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_SHOWHIDEDEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_SHOWHIDEDEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideOrShowAllEffects = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideOrShowAllEffects { static constexpr ::std::uintptr_t rva = 0xEBC39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOrShowAllEffects"; using Fn = Fn_HideOrShowAllEffects; };
    ::System::Void HideOrShowAllEffects(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEORSHOWALLEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEORSHOWALLEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllCurrentEffectsHidden = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*);
    struct Hook_SetAllCurrentEffectsHidden { static constexpr ::std::uintptr_t rva = 0xEBC3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllCurrentEffectsHidden"; using Fn = Fn_SetAllCurrentEffectsHidden; };
    ::System::Void SetAllCurrentEffectsHidden(::System::Boolean a1, ::RPG::Client::MonoEffectHideReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_SETALLCURRENTEFFECTSHIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_SETALLCURRENTEFFECTSHIDDEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideEffectsByPath = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*);
    struct Hook_HideEffectsByPath { static constexpr ::std::uintptr_t rva = 0xEBC3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideEffectsByPath"; using Fn = Fn_HideEffectsByPath; };
    ::System::Void HideEffectsByPath(::Il2CppArray<::System::String*>* a1, ::RPG::Client::MonoEffectHideReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEEFFECTSBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEEFFECTSBYPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetHideEffectByPath = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*);
    struct Hook_ResetHideEffectByPath { static constexpr ::std::uintptr_t rva = 0xEBC3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetHideEffectByPath"; using Fn = Fn_ResetHideEffectByPath; };
    ::System::Void ResetHideEffectByPath(::Il2CppArray<::System::String*>* a1, ::RPG::Client::MonoEffectHideReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_RESETHIDEEFFECTBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_RESETHIDEEFFECTBYPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideHideInInTimelineEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideHideInInTimelineEffect { static constexpr ::std::uintptr_t rva = 0xEBC4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideHideInInTimelineEffect"; using Fn = Fn_HideHideInInTimelineEffect; };
    ::System::Void HideHideInInTimelineEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEHIDEININTIMELINEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEHIDEININTIMELINEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideCharacterFrozenFilterEffects = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideCharacterFrozenFilterEffects { static constexpr ::std::uintptr_t rva = 0xEBC4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideCharacterFrozenFilterEffects"; using Fn = Fn_HideCharacterFrozenFilterEffects; };
    ::System::Void HideCharacterFrozenFilterEffects(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDECHARACTERFROZENFILTEREFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDECHARACTERFROZENFILTEREFFECTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideAllCharacterEffects = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*);
    struct Hook_HideAllCharacterEffects { static constexpr ::std::uintptr_t rva = 0xEBC47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllCharacterEffects"; using Fn = Fn_HideAllCharacterEffects; };
    ::System::Void HideAllCharacterEffects(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::RPG::Client::MonoEffectHideReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEALLCHARACTEREFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::Client::MonoEffectHideReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEALLCHARACTEREFFECTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveEffectByTimelineRemoveFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveEffectByTimelineRemoveFlag { static constexpr ::std::uintptr_t rva = 0xEBC4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectByTimelineRemoveFlag"; using Fn = Fn_RemoveEffectByTimelineRemoveFlag; };
    ::System::Void RemoveEffectByTimelineRemoveFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYTIMELINEREMOVEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_REMOVEEFFECTBYTIMELINEREMOVEFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HidePropEffects = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HidePropEffects { static constexpr ::std::uintptr_t rva = 0xEBC4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePropEffects"; using Fn = Fn_HidePropEffects; };
    ::System::Void HidePropEffects(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_HIDEPROPEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_HIDEPROPEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryReattachAttachPoint = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_TryReattachAttachPoint { static constexpr ::std::uintptr_t rva = 0xEBC52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReattachAttachPoint"; using Fn = Fn_TryReattachAttachPoint; };
    ::System::Void TryReattachAttachPoint(::RPG::Client::TriggerEffectParams* a1, ::RPG::Client::MonoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYREATTACHATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYREATTACHATTACHPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetAttachPointFromEntityBeforeLoadEffect = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_m_TryGetAttachPointFromEntityBeforeLoadEffect { static constexpr ::std::uintptr_t rva = 0xEBBB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetAttachPointFromEntityBeforeLoadEffect"; using Fn = Fn_m_TryGetAttachPointFromEntityBeforeLoadEffect; };
    ::System::Void m_TryGetAttachPointFromEntityBeforeLoadEffect(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYGETATTACHPOINTFROMENTITYBEFORELOADEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYGETATTACHPOINTFROMENTITYBEFORELOADEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetAttachPointFromEntityAfterLoadEffect = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_TryGetAttachPointFromEntityAfterLoadEffect { static constexpr ::std::uintptr_t rva = 0xEBBC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetAttachPointFromEntityAfterLoadEffect"; using Fn = Fn_m_TryGetAttachPointFromEntityAfterLoadEffect; };
    ::System::Void m_TryGetAttachPointFromEntityAfterLoadEffect(::RPG::Client::TriggerEffectParams* a1, ::RPG::Client::MonoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYGETATTACHPOINTFROMENTITYAFTERLOADEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYGETATTACHPOINTFROMENTITYAFTERLOADEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEntityAttachPointSafe = ::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetEntityAttachPointSafe { static constexpr ::std::uintptr_t rva = 0xEBC5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityAttachPointSafe"; using Fn = Fn_m_GetEntityAttachPointSafe; };
    ::UnityEngine::Transform* m_GetEntityAttachPointSafe(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYATTACHPOINTSAFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYATTACHPOINTSAFE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetEntityEffectAttachPoint = ::UnityEngine::Transform* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoEffect*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_m_GetEntityEffectAttachPoint { static constexpr ::std::uintptr_t rva = 0xEBC5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityEffectAttachPoint"; using Fn = Fn_m_GetEntityEffectAttachPoint; };
    ::UnityEngine::Transform* m_GetEntityEffectAttachPoint(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::Client::MonoEffect* a3, ::System::String* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYEFFECTATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoEffect*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYEFFECTATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetModelComponent = ::JIODDGGGIDI* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetModelComponent { static constexpr ::std::uintptr_t rva = 0xEBB5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetModelComponent"; using Fn = Fn_m_GetModelComponent; };
    ::JIODDGGGIDI* m_GetModelComponent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETMODELCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIODDGGGIDI* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETMODELCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInitPositionByEntity = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetInitPositionByEntity { static constexpr ::std::uintptr_t rva = 0xEBBB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInitPositionByEntity"; using Fn = Fn_m_GetInitPositionByEntity; };
    ::UnityEngine::Vector3 m_GetInitPositionByEntity(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETINITPOSITIONBYENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETINITPOSITIONBYENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddToEffectList = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_AddToEffectList { static constexpr ::std::uintptr_t rva = 0xEBBC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToEffectList"; using Fn = Fn_m_AddToEffectList; };
    ::System::Void m_AddToEffectList(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ADDTOEFFECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ADDTOEFFECTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EntityTypeHideEffectMaskFilter = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_EntityTypeHideEffectMaskFilter { static constexpr ::std::uintptr_t rva = 0xEBC59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EntityTypeHideEffectMaskFilter"; using Fn = Fn_m_EntityTypeHideEffectMaskFilter; };
    ::System::Boolean m_EntityTypeHideEffectMaskFilter(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ENTITYTYPEHIDEEFFECTMASKFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ENTITYTYPEHIDEEFFECTMASKFILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NeedHideAvatarModifierEffect = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_NeedHideAvatarModifierEffect { static constexpr ::std::uintptr_t rva = 0xEBC3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NeedHideAvatarModifierEffect"; using Fn = Fn_m_NeedHideAvatarModifierEffect; };
    ::System::Boolean m_NeedHideAvatarModifierEffect(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_NEEDHIDEAVATARMODIFIEREFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_NEEDHIDEAVATARMODIFIEREFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsMonsterEntity = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsMonsterEntity { static constexpr ::std::uintptr_t rva = 0xEBC3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMonsterEntity"; using Fn = Fn_m_IsMonsterEntity; };
    ::System::Boolean m_IsMonsterEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISMONSTERENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISMONSTERENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AvatarModifierHideEffectFilter = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_AvatarModifierHideEffectFilter { static constexpr ::std::uintptr_t rva = 0xEBC5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AvatarModifierHideEffectFilter"; using Fn = Fn_m_AvatarModifierHideEffectFilter; };
    ::System::Boolean m_AvatarModifierHideEffectFilter(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_AVATARMODIFIERHIDEEFFECTFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_AVATARMODIFIERHIDEEFFECTFILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MonsterModifierHideEffectFilter = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_MonsterModifierHideEffectFilter { static constexpr ::std::uintptr_t rva = 0xEBC5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MonsterModifierHideEffectFilter"; using Fn = Fn_m_MonsterModifierHideEffectFilter; };
    ::System::Boolean m_MonsterModifierHideEffectFilter(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_MONSTERMODIFIERHIDEEFFECTFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_MONSTERMODIFIERHIDEEFFECTFILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EntityFreezonHideEffectFilter = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_EntityFreezonHideEffectFilter { static constexpr ::std::uintptr_t rva = 0xEBC4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EntityFreezonHideEffectFilter"; using Fn = Fn_m_EntityFreezonHideEffectFilter; };
    ::System::Boolean m_EntityFreezonHideEffectFilter(::RPG::GameCore::GameEntity* a1, ::RPG::Client::MonoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ENTITYFREEZONHIDEEFFECTFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ENTITYFREEZONHIDEEFFECTFILTER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrySetEffectEnable = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_TrySetEffectEnable { static constexpr ::std::uintptr_t rva = 0xEBBCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetEffectEnable"; using Fn = Fn_TrySetEffectEnable; };
    ::System::Void TrySetEffectEnable(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYSETEFFECTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYSETEFFECTENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateManagerGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateManagerGO { static constexpr ::std::uintptr_t rva = 0xEBB4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateManagerGO"; using Fn = Fn_m_CreateManagerGO; };
    ::System::Void m_CreateManagerGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CREATEMANAGERGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CREATEMANAGERGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEntityEffectName = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetEntityEffectName { static constexpr ::std::uintptr_t rva = 0xEBBB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityEffectName"; using Fn = Fn_m_GetEntityEffectName; };
    ::System::String* m_GetEntityEffectName(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYEFFECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETENTITYEFFECTNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MapEntityEffectName = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_MapEntityEffectName { static constexpr ::std::uintptr_t rva = 0xEBBB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MapEntityEffectName"; using Fn = Fn_m_MapEntityEffectName; };
    ::System::String* m_MapEntityEffectName(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_MAPENTITYEFFECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_MAPENTITYEFFECTNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadStaticResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadStaticResources { static constexpr ::std::uintptr_t rva = 0xEBB4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadStaticResources"; using Fn = Fn_m_LoadStaticResources; };
    ::System::Void m_LoadStaticResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_LOADSTATICRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_LOADSTATICRESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseStaticResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseStaticResources { static constexpr ::std::uintptr_t rva = 0xEBB72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseStaticResources"; using Fn = Fn_m_ReleaseStaticResources; };
    ::System::Void m_ReleaseStaticResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_RELEASESTATICRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_RELEASESTATICRESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessAddMonoEffectLodLogic = ::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_m_ProcessAddMonoEffectLodLogic { static constexpr ::std::uintptr_t rva = 0xEBBB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessAddMonoEffectLodLogic"; using Fn = Fn_m_ProcessAddMonoEffectLodLogic; };
    ::System::Boolean m_ProcessAddMonoEffectLodLogic(::RPG::Client::TriggerEffectParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_PROCESSADDMONOEFFECTLODLOGIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_PROCESSADDMONOEFFECTLODLOGIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddMonoEffectStreamingItem = ::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::RPG::GameCore::MonoEffectLodDetail*, const ::MethodInfo*);
    struct Hook_m_AddMonoEffectStreamingItem { static constexpr ::std::uintptr_t rva = 0xEBC5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMonoEffectStreamingItem"; using Fn = Fn_m_AddMonoEffectStreamingItem; };
    ::System::Void m_AddMonoEffectStreamingItem(::RPG::Client::TriggerEffectParams* a1, ::RPG::GameCore::MonoEffectLodDetail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ADDMONOEFFECTSTREAMINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TriggerEffectParams*, ::RPG::GameCore::MonoEffectLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ADDMONOEFFECTSTREAMINGITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ParticleBeginEmission = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_m_ParticleBeginEmission { static constexpr ::std::uintptr_t rva = 0xEBC60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParticleBeginEmission"; using Fn = Fn_m_ParticleBeginEmission; };
    ::System::Void m_ParticleBeginEmission(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_PARTICLEBEGINEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_PARTICLEBEGINEMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckEffectCulling = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_m_CheckEffectCulling { static constexpr ::std::uintptr_t rva = 0xEBBBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckEffectCulling"; using Fn = Fn_m_CheckEffectCulling; };
    ::System::Boolean m_CheckEffectCulling(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_CHECKEFFECTCULLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_CHECKEFFECTCULLING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOriginalEffectPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetOriginalEffectPath { static constexpr ::std::uintptr_t rva = 0xEBC61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOriginalEffectPath"; using Fn = Fn_m_GetOriginalEffectPath; };
    ::System::String* m_GetOriginalEffectPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETORIGINALEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETORIGINALEFFECTPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsEffectOverBudged = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IsEffectOverBudged { static constexpr ::std::uintptr_t rva = 0xEBBE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsEffectOverBudged"; using Fn = Fn_m_IsEffectOverBudged; };
    ::System::Boolean m_IsEffectOverBudged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISEFFECTOVERBUDGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISEFFECTOVERBUDGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareTriggerEffectParamsByCreateTimeStamp = ::System::Int32 (*)(void*, ::RPG::Client::TriggerEffectParams*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*);
    struct Hook_m_CompareTriggerEffectParamsByCreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xEBC6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareTriggerEffectParamsByCreateTimeStamp"; using Fn = Fn_m_CompareTriggerEffectParamsByCreateTimeStamp; };
    ::System::Int32 m_CompareTriggerEffectParamsByCreateTimeStamp(::RPG::Client::TriggerEffectParams* a1, ::RPG::Client::TriggerEffectParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_COMPARETRIGGEREFFECTPARAMSBYCREATETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TriggerEffectParams*, ::RPG::Client::TriggerEffectParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_COMPARETRIGGEREFFECTPARAMSBYCREATETIMESTAMP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AttachToPlayingTimeline = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_AttachToPlayingTimeline { static constexpr ::std::uintptr_t rva = 0xEBBBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttachToPlayingTimeline"; using Fn = Fn_m_AttachToPlayingTimeline; };
    ::System::UInt32 m_AttachToPlayingTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ATTACHTOPLAYINGTIMELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ATTACHTOPLAYINGTIMELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAttachToTimeline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAttachToTimeline { static constexpr ::std::uintptr_t rva = 0xEBB5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAttachToTimeline"; using Fn = Fn_m_TryAttachToTimeline; };
    ::System::Boolean m_TryAttachToTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_TRYATTACHTOTIMELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_TRYATTACHTOTIMELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimelineStopped = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTimelineStopped { static constexpr ::std::uintptr_t rva = 0xEBC6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimelineStopped"; using Fn = Fn_m_OnTimelineStopped; };
    ::System::Void m_OnTimelineStopped(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ONTIMELINESTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ONTIMELINESTOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishWaitTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishWaitTimeline { static constexpr ::std::uintptr_t rva = 0xEBB5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishWaitTimeline"; using Fn = Fn_m_FinishWaitTimeline; };
    ::System::Void m_FinishWaitTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINISHWAITTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINISHWAITTIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishAttachTimelineEffects = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FinishAttachTimelineEffects { static constexpr ::std::uintptr_t rva = 0xEBC64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishAttachTimelineEffects"; using Fn = Fn_m_FinishAttachTimelineEffects; };
    ::System::Void m_FinishAttachTimelineEffects(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_FINISHATTACHTIMELINEEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_FINISHATTACHTIMELINEEFFECTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsTargetMatchTimelineOwnerID = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsTargetMatchTimelineOwnerID { static constexpr ::std::uintptr_t rva = 0xEBC6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTargetMatchTimelineOwnerID"; using Fn = Fn_m_IsTargetMatchTimelineOwnerID; };
    ::System::Boolean m_IsTargetMatchTimelineOwnerID(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ISTARGETMATCHTIMELINEOWNERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ISTARGETMATCHTIMELINEOWNERID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCasterTimelineOwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetCasterTimelineOwnerEntity { static constexpr ::std::uintptr_t rva = 0xEBC6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCasterTimelineOwnerEntity"; using Fn = Fn_m_GetCasterTimelineOwnerEntity; };
    ::RPG::GameCore::GameEntity* m_GetCasterTimelineOwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GETCASTERTIMELINEOWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GETCASTERTIMELINEOWNERENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCameraCloseupShotStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCameraCloseupShotStart { static constexpr ::std::uintptr_t rva = 0xEBC6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCameraCloseupShotStart"; using Fn = Fn_m_OnBattleCameraCloseupShotStart; };
    ::System::Void m_OnBattleCameraCloseupShotStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ONBATTLECAMERACLOSEUPSHOTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ONBATTLECAMERACLOSEUPSHOTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCameraCloseupShotFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCameraCloseupShotFinish { static constexpr ::std::uintptr_t rva = 0xEBC6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCameraCloseupShotFinish"; using Fn = Fn_m_OnBattleCameraCloseupShotFinish; };
    ::System::Void m_OnBattleCameraCloseupShotFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_ONBATTLECAMERACLOSEUPSHOTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_ONBATTLECAMERACLOSEUPSHOTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_TimeInSecond = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeInSecond { static constexpr ::std::uintptr_t rva = 0xEBC6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeInSecond"; using Fn = Fn_set_TimeInSecond; };
    ::System::Void set_TimeInSecond(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_SET_TIMEINSECOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_SET_TIMEINSECOND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeInSecond = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeInSecond { static constexpr ::std::uintptr_t rva = 0xEBC6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeInSecond"; using Fn = Fn_get_TimeInSecond; };
    ::System::Single get_TimeInSecond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GET_TIMEINSECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GET_TIMEINSECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastTickDeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTickDeltaTime { static constexpr ::std::uintptr_t rva = 0xEBC6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTickDeltaTime"; using Fn = Fn_get_LastTickDeltaTime; };
    ::System::Single get_LastTickDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GET_LASTTICKDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GET_LASTTICKDELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastTickDeltaTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LastTickDeltaTime { static constexpr ::std::uintptr_t rva = 0xEBC6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastTickDeltaTime"; using Fn = Fn_set_LastTickDeltaTime; };
    ::System::Void set_LastTickDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_SET_LASTTICKDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_SET_LASTTICKDELTATIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectList = ::Il2CppList<::RPG::Client::MonoEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectList { static constexpr ::std::uintptr_t rva = 0xEBC6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectList"; using Fn = Fn_get_EffectList; };
    ::Il2CppList<::RPG::Client::MonoEffect*>* get_EffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_GET_EFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonoEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_GET_EFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectManager) == 0x160, "MonoEffectManager size mismatch");
static_assert(offsetof(MonoEffectManager, m_StopWatch) == 0x10, "MonoEffectManager.m_StopWatch offset mismatch");
static_assert(offsetof(MonoEffectManager, m_ToRemoveEffectList) == 0x18, "MonoEffectManager.m_ToRemoveEffectList offset mismatch");
static_assert(offsetof(MonoEffectManager, m_TempToRemoveEffectList) == 0x20, "MonoEffectManager.m_TempToRemoveEffectList offset mismatch");
static_assert(offsetof(MonoEffectManager, m_HideEffectPaths) == 0x28, "MonoEffectManager.m_HideEffectPaths offset mismatch");
static_assert(offsetof(MonoEffectManager, m_AttachedTimeline) == 0x30, "MonoEffectManager.m_AttachedTimeline offset mismatch");
static_assert(offsetof(MonoEffectManager, m_ToRemoveAsyncSpawnEffectList) == 0x38, "MonoEffectManager.m_ToRemoveAsyncSpawnEffectList offset mismatch");
static_assert(offsetof(MonoEffectManager, OnRemoveEffectInstance) == 0x40, "MonoEffectManager.OnRemoveEffectInstance offset mismatch");
static_assert(offsetof(MonoEffectManager, _hideTargetEntitys) == 0x48, "MonoEffectManager._hideTargetEntitys offset mismatch");
static_assert(offsetof(MonoEffectManager, OnFireEffectSuccess) == 0x50, "MonoEffectManager.OnFireEffectSuccess offset mismatch");
static_assert(offsetof(MonoEffectManager, m_EffectList) == 0x58, "MonoEffectManager.m_EffectList offset mismatch");
static_assert(offsetof(MonoEffectManager, m_CurrentMonoEffectVertexCountMap) == 0x60, "MonoEffectManager.m_CurrentMonoEffectVertexCountMap offset mismatch");
static_assert(offsetof(MonoEffectManager, m_WaitEntityModelLoadedEffect) == 0x68, "MonoEffectManager.m_WaitEntityModelLoadedEffect offset mismatch");
static_assert(offsetof(MonoEffectManager, m_EffectLODComponentMapping) == 0x70, "MonoEffectManager.m_EffectLODComponentMapping offset mismatch");
static_assert(offsetof(MonoEffectManager, _hideEffectList) == 0x78, "MonoEffectManager._hideEffectList offset mismatch");
static_assert(offsetof(MonoEffectManager, m_EntityEffectScaleMapping) == 0x80, "MonoEffectManager.m_EntityEffectScaleMapping offset mismatch");
static_assert(offsetof(MonoEffectManager, m_DelayEffectList) == 0x88, "MonoEffectManager.m_DelayEffectList offset mismatch");
static_assert(offsetof(MonoEffectManager, EffectNameVertexCountMap) == 0x90, "MonoEffectManager.EffectNameVertexCountMap offset mismatch");
static_assert(offsetof(MonoEffectManager, m_WaitEntityEffectList) == 0x98, "MonoEffectManager.m_WaitEntityEffectList offset mismatch");
static_assert(offsetof(MonoEffectManager, m_ParticleSystemInsIdToMonoEffectMap) == 0xA0, "MonoEffectManager.m_ParticleSystemInsIdToMonoEffectMap offset mismatch");
static_assert(offsetof(MonoEffectManager, m_TempIntList) == 0xA8, "MonoEffectManager.m_TempIntList offset mismatch");
static_assert(offsetof(MonoEffectManager, OnFireEffectInstance) == 0xB0, "MonoEffectManager.OnFireEffectInstance offset mismatch");
static_assert(offsetof(MonoEffectManager, m_TempPsList) == 0xB8, "MonoEffectManager.m_TempPsList offset mismatch");
static_assert(offsetof(MonoEffectManager, m_FieldEffectAdaptionConfigs) == 0xC0, "MonoEffectManager.m_FieldEffectAdaptionConfigs offset mismatch");
static_assert(offsetof(MonoEffectManager, m_HideFieldEffectModeGroupSet) == 0xC8, "MonoEffectManager.m_HideFieldEffectModeGroupSet offset mismatch");
static_assert(offsetof(MonoEffectManager, m_FrozenEntities) == 0xD0, "MonoEffectManager.m_FrozenEntities offset mismatch");
static_assert(offsetof(MonoEffectManager, m_AttachTimelineEffects) == 0xD8, "MonoEffectManager.m_AttachTimelineEffects offset mismatch");
static_assert(offsetof(MonoEffectManager, m_SEManagerGO) == 0xE0, "MonoEffectManager.m_SEManagerGO offset mismatch");
static_assert(offsetof(MonoEffectManager, m_GoPoolMgr) == 0xE8, "MonoEffectManager.m_GoPoolMgr offset mismatch");
static_assert(offsetof(MonoEffectManager, OnWillFireEffectInstance) == 0xF0, "MonoEffectManager.OnWillFireEffectInstance offset mismatch");
static_assert(offsetof(MonoEffectManager, m_EndOfLateTickPlugins) == 0xF8, "MonoEffectManager.m_EndOfLateTickPlugins offset mismatch");
static_assert(offsetof(MonoEffectManager, m_ToRemoveUniqueIdList) == 0x100, "MonoEffectManager.m_ToRemoveUniqueIdList offset mismatch");
static_assert(offsetof(MonoEffectManager, m_AsyncSpawnEffectList) == 0x108, "MonoEffectManager.m_AsyncSpawnEffectList offset mismatch");
static_assert(offsetof(MonoEffectManager, m_MonoEffectTickFrameGap) == 0x110, "MonoEffectManager.m_MonoEffectTickFrameGap offset mismatch");
static_assert(offsetof(MonoEffectManager, m_HideHideInTimelineEffect) == 0x114, "MonoEffectManager.m_HideHideInTimelineEffect offset mismatch");
static_assert(offsetof(MonoEffectManager, _hideMonsterModifierEffect) == 0x115, "MonoEffectManager._hideMonsterModifierEffect offset mismatch");
static_assert(offsetof(MonoEffectManager, m_DelayFinishWaitTimeline) == 0x118, "MonoEffectManager.m_DelayFinishWaitTimeline offset mismatch");
static_assert(offsetof(MonoEffectManager, HideEffectCharacterMask) == 0x11C, "MonoEffectManager.HideEffectCharacterMask offset mismatch");
static_assert(offsetof(MonoEffectManager, m_AttachTimelineVersionCounter) == 0x120, "MonoEffectManager.m_AttachTimelineVersionCounter offset mismatch");
static_assert(offsetof(MonoEffectManager, m_TimeInSecond_k_u_BackingField) == 0x124, "MonoEffectManager.m_TimeInSecond_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffectManager, m_AttachTimelineVersion) == 0x128, "MonoEffectManager.m_AttachTimelineVersion offset mismatch");
static_assert(offsetof(MonoEffectManager, m_HideEffectReason) == 0x12C, "MonoEffectManager.m_HideEffectReason offset mismatch");
static_assert(offsetof(MonoEffectManager, m_AttachedTimelineOwnerEntityID) == 0x130, "MonoEffectManager.m_AttachedTimelineOwnerEntityID offset mismatch");
static_assert(offsetof(MonoEffectManager, m_CurrentUsingHighQualityEffect) == 0x134, "MonoEffectManager.m_CurrentUsingHighQualityEffect offset mismatch");
static_assert(offsetof(MonoEffectManager, _hideAvatarModifierEffect) == 0x135, "MonoEffectManager._hideAvatarModifierEffect offset mismatch");
static_assert(offsetof(MonoEffectManager, m_ClearAllEffectFlag) == 0x136, "MonoEffectManager.m_ClearAllEffectFlag offset mismatch");
static_assert(offsetof(MonoEffectManager, m_IsApplyingFieldEffectBudgetStrategy) == 0x137, "MonoEffectManager.m_IsApplyingFieldEffectBudgetStrategy offset mismatch");
static_assert(offsetof(MonoEffectManager, m_InstIdToVertexCountMapArray) == 0x138, "MonoEffectManager.m_InstIdToVertexCountMapArray offset mismatch");
static_assert(offsetof(MonoEffectManager, m_MonoEffectTickCounter) == 0x148, "MonoEffectManager.m_MonoEffectTickCounter offset mismatch");
static_assert(offsetof(MonoEffectManager, m_DynamicMonoEffectMaxTickCount) == 0x14C, "MonoEffectManager.m_DynamicMonoEffectMaxTickCount offset mismatch");
static_assert(offsetof(MonoEffectManager, m_CurrentFrame) == 0x150, "MonoEffectManager.m_CurrentFrame offset mismatch");
static_assert(offsetof(MonoEffectManager, m_LastTickDeltaTime_k_u_BackingField) == 0x154, "MonoEffectManager.m_LastTickDeltaTime_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffectManager, m_FieldEffectSoftZOffset_k_u_BackingField) == 0x158, "MonoEffectManager.m_FieldEffectSoftZOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
