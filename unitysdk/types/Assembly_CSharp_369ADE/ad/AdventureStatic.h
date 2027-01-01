#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pd/PDHLJJCMEDJ.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_ADVENTURESTATIC_CTOR_OFFSET UNITYSDK_OFFSET(0xFA15F10)
#define RPG_GAMECORE_ADVENTURESTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA15F20)
#define RPG_GAMECORE_ADVENTURESTATIC_GET_INITALREADY_OFFSET UNITYSDK_OFFSET(0xF9FBDC0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETANCHORINFOBYCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0xF9FBED0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETPROPANCHOR_OFFSET UNITYSDK_OFFSET(0xF9FC010)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONPROPANCHOR_OFFSET UNITYSDK_OFFSET(0xF9FC510)
#define RPG_GAMECORE_ADVENTURESTATIC_CREATELEVELCURVE_OFFSET UNITYSDK_OFFSET(0xF9FC820)
#define RPG_GAMECORE_ADVENTURESTATIC_FINDLEVELCURVEINFO_OFFSET UNITYSDK_OFFSET(0xF9FC930)
#define RPG_GAMECORE_ADVENTURESTATIC_APPLYLEVELCURVE_OFFSET UNITYSDK_OFFSET(0xF9FCB90)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLD_OFFSET UNITYSDK_OFFSET(0xF9FD260)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLDTIMESCALE_OFFSET UNITYSDK_OFFSET(0xF9FD390)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLDSIMULATIONTIMESCALE_OFFSET UNITYSDK_OFFSET(0xF9FD520)
#define RPG_GAMECORE_ADVENTURESTATIC_GETENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xF9F24C0)
#define RPG_GAMECORE_ADVENTURESTATIC_FINDENTITYBYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xF9FD680)
#define RPG_GAMECORE_ADVENTURESTATIC_FINDENTITYBYGROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xF9FD7F0)
#define RPG_GAMECORE_ADVENTURESTATIC_FINDPROP_OFFSET UNITYSDK_OFFSET(0xF9FD8F0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETPROPMANAGER_OFFSET UNITYSDK_OFFSET(0xF9FDA30)
#define RPG_GAMECORE_ADVENTURESTATIC_GETSUMMONUNITMANAGER_OFFSET UNITYSDK_OFFSET(0xF9DC640)
#define RPG_GAMECORE_ADVENTURESTATIC_GETPETMANAGER_OFFSET UNITYSDK_OFFSET(0xF9FDD40)
#define RPG_GAMECORE_ADVENTURESTATIC_FINDPROPENTITYBYGROUPID_OFFSET UNITYSDK_OFFSET(0xF9FDE70)
#define RPG_GAMECORE_ADVENTURESTATIC_FINDPROPBYGROUPID_OFFSET UNITYSDK_OFFSET(0xF9FDF20)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAPNPC_OFFSET UNITYSDK_OFFSET(0xF9FDFB0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETENTITIESBYGROUP_OFFSET UNITYSDK_OFFSET(0xF9FE170)
#define RPG_GAMECORE_ADVENTURESTATIC_GETENTITYBYUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xF9FE4C0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9FE650)
#define RPG_GAMECORE_ADVENTURESTATIC_TRYGETCAMERAROOT_OFFSET UNITYSDK_OFFSET(0xF9FE7D0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETLEVELENTITYVCAMERACONFIGFROMENTITY_OFFSET UNITYSDK_OFFSET(0xF9FE900)
#define RPG_GAMECORE_ADVENTURESTATIC_GETENTITYGOBYGROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xF9FEA20)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTTEAMLEADERAVATARID_OFFSET UNITYSDK_OFFSET(0xF9FECF0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xF9FEE00)
#define RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xF9F5C80)
#define RPG_GAMECORE_ADVENTURESTATIC_GETREALLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xF9FEF60)
#define RPG_GAMECORE_ADVENTURESTATIC_ONENTERADVENTUREPERFORM_OFFSET UNITYSDK_OFFSET(0xF9F9880)
#define RPG_GAMECORE_ADVENTURESTATIC_ISINSWITCHTEAMLEADER_OFFSET UNITYSDK_OFFSET(0xF9FF070)
#define RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYERINCLUDESTORYPLAYER_OFFSET UNITYSDK_OFFSET(0xF9FF190)
#define RPG_GAMECORE_ADVENTURESTATIC_FILLNPCLISTBYGROUP_OFFSET UNITYSDK_OFFSET(0xF9FF380)
#define RPG_GAMECORE_ADVENTURESTATIC_MODIFYMAZEMPVALUE_OFFSET UNITYSDK_OFFSET(0xF9F8F80)
#define RPG_GAMECORE_ADVENTURESTATIC_MODIFYMAXMAZEMPVALUE_OFFSET UNITYSDK_OFFSET(0xF9FF4C0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAZEMPVALUE_OFFSET UNITYSDK_OFFSET(0xF9F6780)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAZEMPVALUEFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xF9FF6A0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAZEMPMAXVALUE_OFFSET UNITYSDK_OFFSET(0xF9FF7D0)
#define RPG_GAMECORE_ADVENTURESTATIC_TARGETALLOWINSTANTKILL_OFFSET UNITYSDK_OFFSET(0xF9FF8B0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETABILITYTARGETSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xF9FFB60)
#define RPG_GAMECORE_ADVENTURESTATIC_GETABILITYTARGETSERVERENTITYID_OFFSET_2 UNITYSDK_OFFSET(0xF9FFCB0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETBATTLEASSISTMONSTERLIST_OFFSET UNITYSDK_OFFSET(0xF9FFD60)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMONSTERRANKBYCHARACTERID_OFFSET UNITYSDK_OFFSET(0xF9FFAF0)
#define RPG_GAMECORE_ADVENTURESTATIC_SAFEGETMONSTERRANKBYCHARACTERID_OFFSET UNITYSDK_OFFSET(0xF9FFF60)
#define RPG_GAMECORE_ADVENTURESTATIC_DISABLEALLMONSTERAI_OFFSET UNITYSDK_OFFSET(0xFA00020)
#define RPG_GAMECORE_ADVENTURESTATIC_GETSKILLUSEIDBYSKILLCONTEXT_OFFSET UNITYSDK_OFFSET(0xFA001A0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISADVENTUREWEAKTYPEACTIVE_OFFSET UNITYSDK_OFFSET(0xFA00320)
#define RPG_GAMECORE_ADVENTURESTATIC_ISTARGETHOLYSHIELD_OFFSET UNITYSDK_OFFSET(0xFA00600)
#define RPG_GAMECORE_ADVENTURESTATIC_ISTARGETSTEALTH_OFFSET UNITYSDK_OFFSET(0xFA00750)
#define RPG_GAMECORE_ADVENTURESTATIC_ISFORCEENTERBATTLEADVANTAGE_OFFSET UNITYSDK_OFFSET(0xFA008A0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISENTERBATTLEBLOCKPOSTURE_OFFSET UNITYSDK_OFFSET(0xFA00A30)
#define RPG_GAMECORE_ADVENTURESTATIC_ISTEAMCONTAINMODIFIERBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xFA00900)
#define RPG_GAMECORE_ADVENTURESTATIC_ISTARGETNOTRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xFA00A90)
#define RPG_GAMECORE_ADVENTURESTATIC_ISPROPBELONGTOGROUP_OFFSET UNITYSDK_OFFSET(0xFA00AD0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISNPCBELONGTOGROUP_OFFSET UNITYSDK_OFFSET(0xFA00BD0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISSTILLNPC_OFFSET UNITYSDK_OFFSET(0xFA00CD0)
#define RPG_GAMECORE_ADVENTURESTATIC_PROCESSHOLYSHIELD_OFFSET UNITYSDK_OFFSET(0xFA00D80)
#define RPG_GAMECORE_ADVENTURESTATIC_SEARCHHIGHESTPRIORITYHOLYSHIELD_OFFSET UNITYSDK_OFFSET(0xFA013E0)
#define RPG_GAMECORE_ADVENTURESTATIC_COMMONPROCESSBEFORETRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xFA01670)
#define RPG_GAMECORE_ADVENTURESTATIC_SETMONSTERAIENABLE_OFFSET UNITYSDK_OFFSET(0xFA016D0)
#define RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLETEAMLEADERAVATARID_OFFSET UNITYSDK_OFFSET(0xFA01860)
#define RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLETEAMLEADERAVATARID_OFFSET UNITYSDK_OFFSET(0xFA01890)
#define RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLEPOSTURETYPE_OFFSET UNITYSDK_OFFSET(0xFA018C0)
#define RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLEPOSTURETYPE_OFFSET UNITYSDK_OFFSET(0xFA018F0)
#define RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLESKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFA01920)
#define RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLESKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFA01950)
#define RPG_GAMECORE_ADVENTURESTATIC_GETPOSTURETYPETASKCONFIG_OFFSET UNITYSDK_OFFSET(0xFA01980)
#define RPG_GAMECORE_ADVENTURESTATIC_GETPOSTURETYPETASKCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xFA01A60)
#define RPG_GAMECORE_ADVENTURESTATIC_GETAVATARBATTLETRANSITIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFA01B50)
#define RPG_GAMECORE_ADVENTURESTATIC_GETTRANSITIONAVATARENTITY_OFFSET UNITYSDK_OFFSET(0xFA024B0)
#define RPG_GAMECORE_ADVENTURESTATIC_CHECKAVATARTRANSITIONVALID_OFFSET UNITYSDK_OFFSET(0xFA02860)
#define RPG_GAMECORE_ADVENTURESTATIC_GETAVATARBATTLETRANSITIONCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xFA022E0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETONLOADBATTLESEQ_OFFSET UNITYSDK_OFFSET(0xFA02B20)
#define RPG_GAMECORE_ADVENTURESTATIC_GETONENTERBATTLESEQ_OFFSET UNITYSDK_OFFSET(0xFA030E0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETSTAGEIDBYEVENTID_OFFSET UNITYSDK_OFFSET(0xFA03540)
#define RPG_GAMECORE_ADVENTURESTATIC_GETSTAGEIDFROMNPC_OFFSET UNITYSDK_OFFSET(0xFA03640)
#define RPG_GAMECORE_ADVENTURESTATIC_GETLOCKTARGETINCAMERA_OFFSET UNITYSDK_OFFSET(0xFA036E0)
#define RPG_GAMECORE_ADVENTURESTATIC_SETUPENTITYMOVEMENT_OFFSET UNITYSDK_OFFSET(0xFA03930)
#define RPG_GAMECORE_ADVENTURESTATIC_TRYNOTIFYUIMAZEREFRESHBUFF_OFFSET UNITYSDK_OFFSET(0xF9EA870)
#define RPG_GAMECORE_ADVENTURESTATIC_EVALUATEMAZEBUFFDESCPARAM_OFFSET UNITYSDK_OFFSET(0xFA042E0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAZESKILLRELATEDAVATARSKILL_OFFSET UNITYSDK_OFFSET(0xFA047A0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISPLAYINGFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xFA048A0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETACTUALTEAMLEADERSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFA04920)
#define RPG_GAMECORE_ADVENTURESTATIC_SYNCPLAYERTEAMMEMBERSERVERENTITYINFO_OFFSET UNITYSDK_OFFSET(0xFA04C30)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAPCAMERACONFIGPATHBYTYPE_OFFSET UNITYSDK_OFFSET(0xFA04EA0)
#define RPG_GAMECORE_ADVENTURESTATIC_FINDMAZESKILLABILITYBYAVATARID_OFFSET UNITYSDK_OFFSET(0xFA04F40)
#define RPG_GAMECORE_ADVENTURESTATIC_FINDSKILLABILITYBYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFA05180)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAZEBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xFA053E0)
#define RPG_GAMECORE_ADVENTURESTATIC_GET2DPOSITIONINMAPBACKGROUND_OFFSET UNITYSDK_OFFSET(0xFA05460)
#define RPG_GAMECORE_ADVENTURESTATIC_CANSTARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFA05650)
#define RPG_GAMECORE_ADVENTURESTATIC_GETRUNTIMEGROUPINFO_OFFSET UNITYSDK_OFFSET(0xFA056C0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONINFO_OFFSET UNITYSDK_OFFSET(0xFA05830)
#define RPG_GAMECORE_ADVENTURESTATIC_WALLDETECT_OFFSET UNITYSDK_OFFSET(0xFA05900)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCOLLIDERHEIGHT_OFFSET UNITYSDK_OFFSET(0xFA06070)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCOLLIDERCENTER_OFFSET UNITYSDK_OFFSET(0xFA06180)
#define RPG_GAMECORE_ADVENTURESTATIC_GETATTACHPOINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFA06340)
#define RPG_GAMECORE_ADVENTURESTATIC_ISTARGETINMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xFA06450)
#define RPG_GAMECORE_ADVENTURESTATIC_CONVERTPLANETYPETOGAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xFA065B0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTGAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xFA06730)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAPNAME_OFFSET UNITYSDK_OFFSET(0xFA06850)
#define RPG_GAMECORE_ADVENTURESTATIC_GETQATESTPLAYERS_OFFSET UNITYSDK_OFFSET(0xFA06A60)
#define RPG_GAMECORE_ADVENTURESTATIC_RANDOMWIGHTEDINDEX_OFFSET UNITYSDK_OFFSET(0xFA06DC0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETAREABYNAVMESHMASK_OFFSET UNITYSDK_OFFSET(0xFA06F00)
#define RPG_GAMECORE_ADVENTURESTATIC_ISPROPSTATIC_OFFSET UNITYSDK_OFFSET(0xFA07360)
#define RPG_GAMECORE_ADVENTURESTATIC_TRYGETFARMELEMENTID_OFFSET UNITYSDK_OFFSET(0xFA073B0)
#define RPG_GAMECORE_ADVENTURESTATIC_TRYGETFARMELEMENTID_OFFSET_2 UNITYSDK_OFFSET(0xFA076B0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISPLAYERMOVING_OFFSET UNITYSDK_OFFSET(0xFA079A0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETPLAYERANIMSTATE_OFFSET UNITYSDK_OFFSET(0xFA07B50)
#define RPG_GAMECORE_ADVENTURESTATIC_ISMISSIONENTITY_OFFSET UNITYSDK_OFFSET(0xFA07CF0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAZEFLOORCOMMENT_OFFSET UNITYSDK_OFFSET(0xFA07D40)
#define RPG_GAMECORE_ADVENTURESTATIC_GETBATTLEAREANAMEBYROWID_OFFSET UNITYSDK_OFFSET(0xFA07E30)
#define RPG_GAMECORE_ADVENTURESTATIC_GETENUMTYPENAMES_OFFSET UNITYSDK_OFFSET(0xFA07E80)
#define RPG_GAMECORE_ADVENTURESTATIC_GETAREAANCHORNAME_OFFSET UNITYSDK_OFFSET(0xFA084C0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETISTEXTPASSEDFILTERKEYWORDS_OFFSET UNITYSDK_OFFSET(0xFA08590)
#define RPG_GAMECORE_ADVENTURESTATIC_GETGROUPIDBYENTITY_OFFSET UNITYSDK_OFFSET(0xFA086B0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETINSTANCEIDBYENTITY_OFFSET UNITYSDK_OFFSET(0xFA087B0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETGROUPIDANDINSTANCEIDBYENTITY_OFFSET UNITYSDK_OFFSET(0xFA088A0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISGROUPATMOSPHERE_OFFSET UNITYSDK_OFFSET(0xFA08B10)
#define RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET UNITYSDK_OFFSET(0xFA08CE0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_2 UNITYSDK_OFFSET(0xFA08EE0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_3 UNITYSDK_OFFSET(0xFA090E0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_4 UNITYSDK_OFFSET(0xFA092C0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISMAINSTORYLINE_OFFSET UNITYSDK_OFFSET(0xFA094A0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISINCONTENTDIMENSION_OFFSET UNITYSDK_OFFSET(0xFA09570)
#define RPG_GAMECORE_ADVENTURESTATIC_GETPOSITIONBYGROUPIDANDINSTANCEID_OFFSET UNITYSDK_OFFSET(0xFA09700)
#define RPG_GAMECORE_ADVENTURESTATIC_GETNAMEBYENTITY_OFFSET UNITYSDK_OFFSET(0xFA09E50)
#define RPG_GAMECORE_ADVENTURESTATIC_GETESPLAYERPOS_OFFSET UNITYSDK_OFFSET(0xFA09FA0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREPHASE_OFFSET UNITYSDK_OFFSET(0xF9F9C20)
#define RPG_GAMECORE_ADVENTURESTATIC_GETRUNTIMEGROUPMANAGER_OFFSET UNITYSDK_OFFSET(0xFA0A250)
#define RPG_GAMECORE_ADVENTURESTATIC_GETFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xFA0A2C0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISRUNTIMEGROUPLOADED_OFFSET UNITYSDK_OFFSET(0xFA0A360)
#define RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREMAPRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFA0A430)
#define RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREMAPDEF_OFFSET UNITYSDK_OFFSET(0xFA09630)
#define RPG_GAMECORE_ADVENTURESTATIC_GETFLOORMISSIONINFO_OFFSET UNITYSDK_OFFSET(0xFA0A510)
#define RPG_GAMECORE_ADVENTURESTATIC_GETFLOORMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xFA0A5C0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERWARNINGRATIO_OFFSET UNITYSDK_OFFSET(0xFA0ABE0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERHARDCONFIG_OFFSET UNITYSDK_OFFSET(0xFA0ACA0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURVERIFYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xFA0AD80)
#define RPG_GAMECORE_ADVENTURESTATIC_GETISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xFA0AE20)
#define RPG_GAMECORE_ADVENTURESTATIC_GETISINPERFORMANCESKIP_OFFSET UNITYSDK_OFFSET(0xFA0AED0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONMANAGER_OFFSET UNITYSDK_OFFSET(0xF9E3620)
#define RPG_GAMECORE_ADVENTURESTATIC_GETERAFLIPPERMANAGER_OFFSET UNITYSDK_OFFSET(0xFA0AF80)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONMAXENERGY_OFFSET UNITYSDK_OFFSET(0xFA0B0B0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONCURRENTENERGY_OFFSET UNITYSDK_OFFSET(0xFA0B140)
#define RPG_GAMECORE_ADVENTURESTATIC_CANPUTMAPPOSESWITCHER_OFFSET UNITYSDK_OFFSET(0xFA0B1D0)
#define RPG_GAMECORE_ADVENTURESTATIC_HASSTATICAIPATHWAY_OFFSET UNITYSDK_OFFSET(0xFA0B300)
#define RPG_GAMECORE_ADVENTURESTATIC_TRYATTACKENTITYBYLEVEL_OFFSET UNITYSDK_OFFSET(0xFA0B390)
#define RPG_GAMECORE_ADVENTURESTATIC_TRIGGERMODIFIERONBEFOREBATTLE_OFFSET UNITYSDK_OFFSET(0xFA0BD20)
#define RPG_GAMECORE_ADVENTURESTATIC_TRIGGERENTITYONBEFOREBATTLE_OFFSET UNITYSDK_OFFSET(0xFA0C5D0)
#define RPG_GAMECORE_ADVENTURESTATIC_CALCTARGETLISTENTERSUMMONUNITTRIGGER_OFFSET UNITYSDK_OFFSET(0xFA0C670)
#define RPG_GAMECORE_ADVENTURESTATIC_CALCTARGETLISTENTERSUMMONUNITTRIGGER_OFFSET_2 UNITYSDK_OFFSET(0xFA0C780)
#define RPG_GAMECORE_ADVENTURESTATIC_CALCEFFECTIVEHITENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFA0C860)
#define RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERSTAGETYPE_OFFSET UNITYSDK_OFFSET(0xFA0D480)
#define RPG_GAMECORE_ADVENTURESTATIC_ISVALIDTRIGGERBATTLEENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xFA0D540)
#define RPG_GAMECORE_ADVENTURESTATIC_PROCESSATTACKRESULTDIRECTKILL_OFFSET UNITYSDK_OFFSET(0xFA0D590)
#define RPG_GAMECORE_ADVENTURESTATIC_ACQUIREADVSKILLSERVERRSPCHECKRECORDS_OFFSET UNITYSDK_OFFSET(0xFA0D8D0)
#define RPG_GAMECORE_ADVENTURESTATIC_ADDADVSKILLSERVERRSPCHECKRECORDS_OFFSET UNITYSDK_OFFSET(0xFA0D9A0)
#define RPG_GAMECORE_ADVENTURESTATIC_FACEHITTARGETTOATTACK_OFFSET UNITYSDK_OFFSET(0xFA0DAA0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETBELONGINGADVSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFA0DD00)
#define RPG_GAMECORE_ADVENTURESTATIC_ISADVENTUREMAZESKILL_OFFSET UNITYSDK_OFFSET(0xFA0DE20)
#define RPG_GAMECORE_ADVENTURESTATIC_PROCESSONHITEFFECT_OFFSET UNITYSDK_OFFSET(0xFA0DEF0)
#define RPG_GAMECORE_ADVENTURESTATIC_PROCESSONHITEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xFA0DFD0)
#define RPG_GAMECORE_ADVENTURESTATIC_NOTIFYENTITYUISCALE_OFFSET UNITYSDK_OFFSET(0xFA0E900)
#define RPG_GAMECORE_ADVENTURESTATIC_PROCESSNPCONHITEFFECT_OFFSET UNITYSDK_OFFSET(0xFA0E980)
#define RPG_GAMECORE_ADVENTURESTATIC_PROCESSHITANIMANDEFFECT_OFFSET UNITYSDK_OFFSET(0xFA0EBE0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFA0F650)
#define RPG_GAMECORE_ADVENTURESTATIC_CALCULATEATTACKRANGEENEMYLIST_OFFSET UNITYSDK_OFFSET(0xFA0F740)
#define RPG_GAMECORE_ADVENTURESTATIC_TRIGGERWATERINTERACTBYATTACK_OFFSET UNITYSDK_OFFSET(0xFA108C0)
#define RPG_GAMECORE_ADVENTURESTATIC_CHECKLOCALPLAYERCANINTERACTOPTION_OFFSET UNITYSDK_OFFSET(0xFA113F0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETENTITYSPAWNCONFIG_OFFSET UNITYSDK_OFFSET(0xFA115A0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETENTITYSPAWNPOSITION_OFFSET UNITYSDK_OFFSET(0xFA119D0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETBEHAVIORCONFIG_OFFSET UNITYSDK_OFFSET(0xFA11AD0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISSAMEFLOOR_OFFSET UNITYSDK_OFFSET(0xFA11BD0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISENTITYINMAP_OFFSET UNITYSDK_OFFSET(0xFA11C60)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTADVENTUREMAPINFO_OFFSET UNITYSDK_OFFSET(0xFA11D80)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTADVENTUREMAPINFO_OFFSET_2 UNITYSDK_OFFSET(0xFA11FC0)
#define RPG_GAMECORE_ADVENTURESTATIC_TASKGETVALIDTARGET_OFFSET UNITYSDK_OFFSET(0xFA12180)
#define RPG_GAMECORE_ADVENTURESTATIC_GETNPCBORNTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFA12580)
#define RPG_GAMECORE_ADVENTURESTATIC_HASUNFINISHEDMAPOBJECTREFRESHTASK_OFFSET UNITYSDK_OFFSET(0xFA12640)
#define RPG_GAMECORE_ADVENTURESTATIC_CANSHOWENTITYICON_OFFSET UNITYSDK_OFFSET(0xFA12790)
#define RPG_GAMECORE_ADVENTURESTATIC_TRYGETSKILLPOINTCOLLIDER_OFFSET UNITYSDK_OFFSET(0xF9F9EF0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xFA12830)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERFOCUSTARGET_OFFSET UNITYSDK_OFFSET(0xFA12890)
#define RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERAIMFINISH_OFFSET UNITYSDK_OFFSET(0xFA12970)
#define RPG_GAMECORE_ADVENTURESTATIC_ISANYFASTDELIVERPUZZLEPLAYING_OFFSET UNITYSDK_OFFSET(0xFA12A50)
#define RPG_GAMECORE_ADVENTURESTATIC_ENTITYLEAVEAVAILABLE_OFFSET UNITYSDK_OFFSET(0xFA12AF0)
#define RPG_GAMECORE_ADVENTURESTATIC_ENTITYENTERAVAILABLE_OFFSET UNITYSDK_OFFSET(0xFA12D70)
#define RPG_GAMECORE_ADVENTURESTATIC_FILTEREDATTACKDETECT_OFFSET UNITYSDK_OFFSET(0xFA12F60)
#define RPG_GAMECORE_ADVENTURESTATIC_COMPARECOLLSIONRESULTCONFLICT_OFFSET UNITYSDK_OFFSET(0xFA14B20)
#define RPG_GAMECORE_ADVENTURESTATIC_GETATTACKDETECTROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFA14BB0)
#define RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYBOXCONFIG_OFFSET UNITYSDK_OFFSET(0xFA0F9B0)
#define RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYSPHERECONFIG_OFFSET UNITYSDK_OFFSET(0xFA0FC40)
#define RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYCIRCLECONFIG_OFFSET UNITYSDK_OFFSET(0xFA0FE70)
#define RPG_GAMECORE_ADVENTURESTATIC_APPENDATTACKOCCLUSIONEXCLUDELIST_OFFSET UNITYSDK_OFFSET(0xFA14C50)
#define RPG_GAMECORE_ADVENTURESTATIC_ATTACKOCCLUSION_OFFSET UNITYSDK_OFFSET(0xFA139D0)
#define RPG_GAMECORE_ADVENTURESTATIC_CHECKISCHILDOFANY_OFFSET UNITYSDK_OFFSET(0xFA14D90)
#define RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREBASICINFO_OFFSET UNITYSDK_OFFSET(0xFA14FA0)
#define RPG_GAMECORE_ADVENTURESTATIC_ISPERFORMANCEREPLAYING_OFFSET UNITYSDK_OFFSET(0xFA153B0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETPERFORMANCEREPLAYINFO_OFFSET UNITYSDK_OFFSET(0xFA15440)
#define RPG_GAMECORE_ADVENTURESTATIC_GENERATEDYNAMICBUFFPARAMS_OFFSET UNITYSDK_OFFSET(0xFA04430)
#define RPG_GAMECORE_ADVENTURESTATIC_GETNPCTAGS_OFFSET UNITYSDK_OFFSET(0xFA15780)
#define RPG_GAMECORE_ADVENTURESTATIC_GETAVATARNAMEINDEXFROMJSONPATH_OFFSET UNITYSDK_OFFSET(0xFA158D0)
#define RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYERNAMEINDEXFROMJSONPATH_OFFSET UNITYSDK_OFFSET(0xFA15980)
#define RPG_GAMECORE_ADVENTURESTATIC_GETMONSTERNAMEINDEXFROMTEMPLATEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xFA15A30)
#define RPG_GAMECORE_ADVENTURESTATIC_ISRESHAMODULEACTIVE_OFFSET UNITYSDK_OFFSET(0xFA15B80)
#define RPG_GAMECORE_ADVENTURESTATIC_CANPLAYIDLESHOW_OFFSET UNITYSDK_OFFSET(0xFA15CF0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61433u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MazeBuffParamPrefix = 0x1F40u;
    static constexpr ::std::uint32_t kStatic_AvatarNameIndexTrimEnd = 0x1F48u;
    static constexpr ::std::uint32_t kStatic_MonsterNameIndexTrimStart = 0x1F50u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerNameIndexTrimEnd = 0x1F58u;
    static constexpr ::std::uint32_t kStatic_AvatarNameIndexTrimStart = 0x1F60u;
    static constexpr ::std::uint32_t kStatic_MonsterNameIndexTrimEnd = 0x1F68u;
    static constexpr ::std::uint32_t kStatic__entitiesCache = 0x1F70u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerNameIndexTrimStart = 0x1F78u;
    static constexpr ::std::uint32_t kStatic_m_CurrentBattleTeamLeaderAvatarID_k_u_BackingField = 0xCD0u;
    static constexpr ::std::uint32_t kStatic_m_CurrentBattlePostureType_k_u_BackingField = 0xCD4u;
    static constexpr ::std::uint32_t kStatic_m_CurrentBattleSkillType_k_u_BackingField = 0xCD8u;
    static constexpr ::std::uint32_t kStatic_EnableNPCDitherDistance = 0xCDCu;
    static constexpr ::std::uint32_t kStatic__bOnEnterAdventurePerformExecuting = 0xCE0u;
    static constexpr ::std::uint32_t kStatic_OpenFollowPlatformMove = 0xCE1u;
    static constexpr ::std::uint32_t kStatic_EnableModelDitherWithPlayer = 0xCE2u;
    static constexpr ::std::uint32_t kStatic_m_CurrentFastDeliverFinish = 0xCE3u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA15F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA15F20u;
    static constexpr ::std::uintptr_t kRva_get_InitAlready = 0xF9FBDC0u;
    static constexpr ::std::uintptr_t kRva_GetAnchorInfoByCustomString = 0xF9FBED0u;
    static constexpr ::std::uintptr_t kRva_GetPropAnchor = 0xF9FC010u;
    static constexpr ::std::uintptr_t kRva_GetMapRotationPropAnchor = 0xF9FC510u;
    static constexpr ::std::uintptr_t kRva_CreateLevelCurve = 0xF9FC820u;
    static constexpr ::std::uintptr_t kRva_FindLevelCurveInfo = 0xF9FC930u;
    static constexpr ::std::uintptr_t kRva_ApplyLevelCurve = 0xF9FCB90u;
    static constexpr ::std::uintptr_t kRva_GetMainWorld = 0xF9FD260u;
    static constexpr ::std::uintptr_t kRva_GetMainWorldTimeScale = 0xF9FD390u;
    static constexpr ::std::uintptr_t kRva_GetMainWorldSimulationTimeScale = 0xF9FD520u;
    static constexpr ::std::uintptr_t kRva_GetEntityManager = 0xF9F24C0u;
    static constexpr ::std::uintptr_t kRva_FindEntityByServerEntityID = 0xF9FD680u;
    static constexpr ::std::uintptr_t kRva_FindEntityByGroupEntityID = 0xF9FD7F0u;
    static constexpr ::std::uintptr_t kRva_FindProp = 0xF9FD8F0u;
    static constexpr ::std::uintptr_t kRva_GetPropManager = 0xF9FDA30u;
    static constexpr ::std::uintptr_t kRva_GetSummonUnitManager = 0xF9DC640u;
    static constexpr ::std::uintptr_t kRva_GetPetManager = 0xF9FDD40u;
    static constexpr ::std::uintptr_t kRva_FindPropEntityByGroupID = 0xF9FDE70u;
    static constexpr ::std::uintptr_t kRva_FindPropByGroupID = 0xF9FDF20u;
    static constexpr ::std::uintptr_t kRva_GetMapNpc = 0xF9FDFB0u;
    static constexpr ::std::uintptr_t kRva_GetEntitiesByGroup = 0xF9FE170u;
    static constexpr ::std::uintptr_t kRva_GetEntityByUniqueName = 0xF9FE4C0u;
    static constexpr ::std::uintptr_t kRva_GetEntityByRuntimeID = 0xF9FE650u;
    static constexpr ::std::uintptr_t kRva_TryGetCameraRoot = 0xF9FE7D0u;
    static constexpr ::std::uintptr_t kRva_GetLevelEntityVCameraConfigFromEntity = 0xF9FE900u;
    static constexpr ::std::uintptr_t kRva_GetEntityGoByGroupEntityID = 0xF9FEA20u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTeamLeaderAvatarID = 0xF9FECF0u;
    static constexpr ::std::uintptr_t kRva_IsLocalPlayer = 0xF9FEE00u;
    static constexpr ::std::uintptr_t kRva_GetLocalPlayer = 0xF9F5C80u;
    static constexpr ::std::uintptr_t kRva_GetRealLocalPlayer = 0xF9FEF60u;
    static constexpr ::std::uintptr_t kRva_OnEnterAdventurePerform = 0xF9F9880u;
    static constexpr ::std::uintptr_t kRva_IsInSwitchTeamLeader = 0xF9FF070u;
    static constexpr ::std::uintptr_t kRva_GetLocalPlayerIncludeStoryPlayer = 0xF9FF190u;
    static constexpr ::std::uintptr_t kRva_FillNpcListByGroup = 0xF9FF380u;
    static constexpr ::std::uintptr_t kRva_ModifyMazeMPValue = 0xF9F8F80u;
    static constexpr ::std::uintptr_t kRva_ModifyMaxMazeMPValue = 0xF9FF4C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentMazeMPValue = 0xF9F6780u;
    static constexpr ::std::uintptr_t kRva_GetCurrentMazeMPValueForDisplay = 0xF9FF6A0u;
    static constexpr ::std::uintptr_t kRva_GetMazeMPMaxValue = 0xF9FF7D0u;
    static constexpr ::std::uintptr_t kRva_TargetAllowInstantKill = 0xF9FF8B0u;
    static constexpr ::std::uintptr_t kRva_GetAbilityTargetServerEntityID = 0xF9FFB60u;
    static constexpr ::std::uintptr_t kRva_GetAbilityTargetServerEntityID_2 = 0xF9FFCB0u;
    static constexpr ::std::uintptr_t kRva_GetBattleAssistMonsterList = 0xF9FFD60u;
    static constexpr ::std::uintptr_t kRva_GetMonsterRankByCharacterID = 0xF9FFAF0u;
    static constexpr ::std::uintptr_t kRva_SafeGetMonsterRankByCharacterID = 0xF9FFF60u;
    static constexpr ::std::uintptr_t kRva_DisableAllMonsterAI = 0xFA00020u;
    static constexpr ::std::uintptr_t kRva_GetSkillUseIdBySkillContext = 0xFA001A0u;
    static constexpr ::std::uintptr_t kRva_IsAdventureWeakTypeActive = 0xFA00320u;
    static constexpr ::std::uintptr_t kRva_IsTargetHolyShield = 0xFA00600u;
    static constexpr ::std::uintptr_t kRva_IsTargetStealth = 0xFA00750u;
    static constexpr ::std::uintptr_t kRva_IsForceEnterBattleAdvantage = 0xFA008A0u;
    static constexpr ::std::uintptr_t kRva_IsEnterBattleBlockPosture = 0xFA00A30u;
    static constexpr ::std::uintptr_t kRva_IsTeamContainModifierBehavior = 0xFA00900u;
    static constexpr ::std::uintptr_t kRva_IsTargetNoTriggerBattle = 0xFA00A90u;
    static constexpr ::std::uintptr_t kRva_IsPropBelongToGroup = 0xFA00AD0u;
    static constexpr ::std::uintptr_t kRva_IsNpcBelongToGroup = 0xFA00BD0u;
    static constexpr ::std::uintptr_t kRva_IsStillNPC = 0xFA00CD0u;
    static constexpr ::std::uintptr_t kRva_ProcessHolyShield = 0xFA00D80u;
    static constexpr ::std::uintptr_t kRva_m_SearchHighestPriorityHolyShield = 0xFA013E0u;
    static constexpr ::std::uintptr_t kRva_CommonProcessBeforeTriggerBattle = 0xFA01670u;
    static constexpr ::std::uintptr_t kRva_SetMonsterAIEnable = 0xFA016D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBattleTeamLeaderAvatarID = 0xFA01860u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBattleTeamLeaderAvatarID = 0xFA01890u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBattlePostureType = 0xFA018C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBattlePostureType = 0xFA018F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBattleSkillType = 0xFA01920u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBattleSkillType = 0xFA01950u;
    static constexpr ::std::uintptr_t kRva_GetPostureTypeTaskConfig = 0xFA01980u;
    static constexpr ::std::uintptr_t kRva_GetPostureTypeTaskConfig_2 = 0xFA01A60u;
    static constexpr ::std::uintptr_t kRva_GetAvatarBattleTransitionConfig = 0xFA01B50u;
    static constexpr ::std::uintptr_t kRva_GetTransitionAvatarEntity = 0xFA024B0u;
    static constexpr ::std::uintptr_t kRva_CheckAvatarTransitionValid = 0xFA02860u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarBattleTransitionConfig = 0xFA022E0u;
    static constexpr ::std::uintptr_t kRva_GetOnLoadBattleSeq = 0xFA02B20u;
    static constexpr ::std::uintptr_t kRva_GetOnEnterBattleSeq = 0xFA030E0u;
    static constexpr ::std::uintptr_t kRva_GetStageIDByEventID = 0xFA03540u;
    static constexpr ::std::uintptr_t kRva_GetStageIDFromNPC = 0xFA03640u;
    static constexpr ::std::uintptr_t kRva_GetLockTargetInCamera = 0xFA036E0u;
    static constexpr ::std::uintptr_t kRva_SetupEntityMovement = 0xFA03930u;
    static constexpr ::std::uintptr_t kRva_TryNotifyUIMazeRefreshBuff = 0xF9EA870u;
    static constexpr ::std::uintptr_t kRva_EvaluateMazeBuffDescParam = 0xFA042E0u;
    static constexpr ::std::uintptr_t kRva_GetMazeSkillRelatedAvatarSkill = 0xFA047A0u;
    static constexpr ::std::uintptr_t kRva_IsPlayingFakeAvatar = 0xFA048A0u;
    static constexpr ::std::uintptr_t kRva_GetActualTeamLeaderServerEntityID = 0xFA04920u;
    static constexpr ::std::uintptr_t kRva_SyncPlayerTeammemberServerEntityInfo = 0xFA04C30u;
    static constexpr ::std::uintptr_t kRva_GetMapCameraConfigPathByType = 0xFA04EA0u;
    static constexpr ::std::uintptr_t kRva_FindMazeSkillAbilityByAvatarID = 0xFA04F40u;
    static constexpr ::std::uintptr_t kRva_FindSkillAbilityByServerEntityID = 0xFA05180u;
    static constexpr ::std::uintptr_t kRva_GetMazeBuffType = 0xFA053E0u;
    static constexpr ::std::uintptr_t kRva_Get2dPositionInMapBackground = 0xFA05460u;
    static constexpr ::std::uintptr_t kRva_CanStartLevelGraph = 0xFA05650u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeGroupInfo = 0xFA056C0u;
    static constexpr ::std::uintptr_t kRva_GetMapRotationInfo = 0xFA05830u;
    static constexpr ::std::uintptr_t kRva_WallDetect = 0xFA05900u;
    static constexpr ::std::uintptr_t kRva_GetColliderHeight = 0xFA06070u;
    static constexpr ::std::uintptr_t kRva_GetColliderCenter = 0xFA06180u;
    static constexpr ::std::uintptr_t kRva_GetAttachPointTransform = 0xFA06340u;
    static constexpr ::std::uintptr_t kRva_IsTargetInMainCamera = 0xFA06450u;
    static constexpr ::std::uintptr_t kRva_ConvertPlaneTypeToGameModeType = 0xFA065B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentGameModeType = 0xFA06730u;
    static constexpr ::std::uintptr_t kRva_GetCurrentMapName = 0xFA06850u;
    static constexpr ::std::uintptr_t kRva_GetQATestPlayers = 0xFA06A60u;
    static constexpr ::std::uintptr_t kRva_RandomWightedIndex = 0xFA06DC0u;
    static constexpr ::std::uintptr_t kRva_GetAreaByNavMeshMask = 0xFA06F00u;
    static constexpr ::std::uintptr_t kRva_IsPropStatic = 0xFA07360u;
    static constexpr ::std::uintptr_t kRva_TryGetFarmElementID = 0xFA073B0u;
    static constexpr ::std::uintptr_t kRva_TryGetFarmElementID_2 = 0xFA076B0u;
    static constexpr ::std::uintptr_t kRva_IsPlayerMoving = 0xFA079A0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerAnimState = 0xFA07B50u;
    static constexpr ::std::uintptr_t kRva_IsMissionEntity = 0xFA07CF0u;
    static constexpr ::std::uintptr_t kRva_GetMazeFloorComment = 0xFA07D40u;
    static constexpr ::std::uintptr_t kRva_GetBattleAreaNameByRowID = 0xFA07E30u;
    static constexpr ::std::uintptr_t kRva_GetEnumTypeNames = 0xFA07E80u;
    static constexpr ::std::uintptr_t kRva_GetAreaAnchorName = 0xFA084C0u;
    static constexpr ::std::uintptr_t kRva_GetIsTextPassedFilterKeywords = 0xFA08590u;
    static constexpr ::std::uintptr_t kRva_GetGroupIDByEntity = 0xFA086B0u;
    static constexpr ::std::uintptr_t kRva_GetInstanceIDByEntity = 0xFA087B0u;
    static constexpr ::std::uintptr_t kRva_GetGroupIDAndInstanceIDByEntity = 0xFA088A0u;
    static constexpr ::std::uintptr_t kRva_IsGroupAtmosphere = 0xFA08B10u;
    static constexpr ::std::uintptr_t kRva_IsEntityAtomosphere = 0xFA08CE0u;
    static constexpr ::std::uintptr_t kRva_IsEntityAtomosphere_2 = 0xFA08EE0u;
    static constexpr ::std::uintptr_t kRva_IsEntityAtomosphere_3 = 0xFA090E0u;
    static constexpr ::std::uintptr_t kRva_IsEntityAtomosphere_4 = 0xFA092C0u;
    static constexpr ::std::uintptr_t kRva_IsMainStoryLine = 0xFA094A0u;
    static constexpr ::std::uintptr_t kRva_IsInContentDimension = 0xFA09570u;
    static constexpr ::std::uintptr_t kRva_GetPositionByGroupIDAndInstanceID = 0xFA09700u;
    static constexpr ::std::uintptr_t kRva_GetNameByEntity = 0xFA09E50u;
    static constexpr ::std::uintptr_t kRva_GetESPlayerPos = 0xFA09FA0u;
    static constexpr ::std::uintptr_t kRva_GetAdventurePhase = 0xF9F9C20u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeGroupManager = 0xFA0A250u;
    static constexpr ::std::uintptr_t kRva_GetFMSystem = 0xFA0A2C0u;
    static constexpr ::std::uintptr_t kRva_IsRuntimeGroupLoaded = 0xFA0A360u;
    static constexpr ::std::uintptr_t kRva_GetAdventureMapRuntimeID = 0xFA0A430u;
    static constexpr ::std::uintptr_t kRva_GetAdventureMapDef = 0xFA09630u;
    static constexpr ::std::uintptr_t kRva_GetFloorMissionInfo = 0xFA0A510u;
    static constexpr ::std::uintptr_t kRva_GetFloorMissionIDs = 0xFA0A5C0u;
    static constexpr ::std::uintptr_t kRva_GetNPCMonsterWarningRatio = 0xFA0ABE0u;
    static constexpr ::std::uintptr_t kRva_GetNPCMonsterHardConfig = 0xFA0ACA0u;
    static constexpr ::std::uintptr_t kRva_GetCurVerifyServerEntityID = 0xFA0AD80u;
    static constexpr ::std::uintptr_t kRva_GetIsInPerformance = 0xFA0AE20u;
    static constexpr ::std::uintptr_t kRva_GetIsInPerformanceSkip = 0xFA0AED0u;
    static constexpr ::std::uintptr_t kRva_GetMapRotationManager = 0xF9E3620u;
    static constexpr ::std::uintptr_t kRva_GetEraFlipperManager = 0xFA0AF80u;
    static constexpr ::std::uintptr_t kRva_GetMapRotationMaxEnergy = 0xFA0B0B0u;
    static constexpr ::std::uintptr_t kRva_GetMapRotationCurrentEnergy = 0xFA0B140u;
    static constexpr ::std::uintptr_t kRva_CanPutMapPoseSwitcher = 0xFA0B1D0u;
    static constexpr ::std::uintptr_t kRva_HasStaticAIPathway = 0xFA0B300u;
    static constexpr ::std::uintptr_t kRva_TryAttackEntityByLevel = 0xFA0B390u;
    static constexpr ::std::uintptr_t kRva_TriggerModifierOnBeforeBattle = 0xFA0BD20u;
    static constexpr ::std::uintptr_t kRva_TriggerEntityOnBeforeBattle = 0xFA0C5D0u;
    static constexpr ::std::uintptr_t kRva_CalcTargetListEnterSummonUnitTrigger = 0xFA0C670u;
    static constexpr ::std::uintptr_t kRva_CalcTargetListEnterSummonUnitTrigger_2 = 0xFA0C780u;
    static constexpr ::std::uintptr_t kRva_CalcEffectiveHitEntityList = 0xFA0C860u;
    static constexpr ::std::uintptr_t kRva_GetNpcMonsterStageType = 0xFA0D480u;
    static constexpr ::std::uintptr_t kRva_IsValidTriggerBattleEntityType = 0xFA0D540u;
    static constexpr ::std::uintptr_t kRva_ProcessAttackResultDirectKill = 0xFA0D590u;
    static constexpr ::std::uintptr_t kRva_AcquireAdvSkillServerRspCheckRecords = 0xFA0D8D0u;
    static constexpr ::std::uintptr_t kRva_AddAdvSkillServerRspCheckRecords = 0xFA0D9A0u;
    static constexpr ::std::uintptr_t kRva_m_FaceHitTargetToAttack = 0xFA0DAA0u;
    static constexpr ::std::uintptr_t kRva_GetBelongingAdvSkillType = 0xFA0DD00u;
    static constexpr ::std::uintptr_t kRva_IsAdventureMazeSkill = 0xFA0DE20u;
    static constexpr ::std::uintptr_t kRva_ProcessOnHitEffect = 0xFA0DEF0u;
    static constexpr ::std::uintptr_t kRva_ProcessOnHitEffect_2 = 0xFA0DFD0u;
    static constexpr ::std::uintptr_t kRva_NotifyEntityUIScale = 0xFA0E900u;
    static constexpr ::std::uintptr_t kRva_ProcessNPCOnHitEffect = 0xFA0E980u;
    static constexpr ::std::uintptr_t kRva_ProcessHitAnimAndEffect = 0xFA0EBE0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSkillIndex = 0xFA0F650u;
    static constexpr ::std::uintptr_t kRva_CalculateAttackRangeEnemyList = 0xFA0F740u;
    static constexpr ::std::uintptr_t kRva_TriggerWaterInteractByAttack = 0xFA108C0u;
    static constexpr ::std::uintptr_t kRva_CheckLocalPlayerCanInteractOption = 0xFA113F0u;
    static constexpr ::std::uintptr_t kRva_GetEntitySpawnConfig = 0xFA115A0u;
    static constexpr ::std::uintptr_t kRva_GetEntitySpawnPosition = 0xFA119D0u;
    static constexpr ::std::uintptr_t kRva_GetBehaviorConfig = 0xFA11AD0u;
    static constexpr ::std::uintptr_t kRva_IsSameFloor = 0xFA11BD0u;
    static constexpr ::std::uintptr_t kRva_IsEntityInMap = 0xFA11C60u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAdventureMapInfo = 0xFA11D80u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAdventureMapInfo_2 = 0xFA11FC0u;
    static constexpr ::std::uintptr_t kRva_TaskGetValidTarget = 0xFA12180u;
    static constexpr ::std::uintptr_t kRva_GetNpcBornTransform = 0xFA12580u;
    static constexpr ::std::uintptr_t kRva_HasUnfinishedMapObjectRefreshTask = 0xFA12640u;
    static constexpr ::std::uintptr_t kRva_CanShowEntityIcon = 0xFA12790u;
    static constexpr ::std::uintptr_t kRva_TryGetSkillPointCollider = 0xF9F9EF0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFastDeliverFinishState = 0xFA12830u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFastDeliverFocusTarget = 0xFA12890u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFastDeliverAimFinish = 0xFA12970u;
    static constexpr ::std::uintptr_t kRva_IsAnyFastDeliverPuzzlePlaying = 0xFA12A50u;
    static constexpr ::std::uintptr_t kRva_EntityLeaveAvailable = 0xFA12AF0u;
    static constexpr ::std::uintptr_t kRva_EntityEnterAvailable = 0xFA12D70u;
    static constexpr ::std::uintptr_t kRva_m_FilteredAttackDetect = 0xFA12F60u;
    static constexpr ::std::uintptr_t kRva_m_CompareCollsionResultConflict = 0xFA14B20u;
    static constexpr ::std::uintptr_t kRva_m_GetAttackDetectRootTransform = 0xFA14BB0u;
    static constexpr ::std::uintptr_t kRva_m_AttackDetectByBoxConfig = 0xFA0F9B0u;
    static constexpr ::std::uintptr_t kRva_m_AttackDetectBySphereConfig = 0xFA0FC40u;
    static constexpr ::std::uintptr_t kRva_m_AttackDetectByCircleConfig = 0xFA0FE70u;
    static constexpr ::std::uintptr_t kRva_m_AppendAttackOcclusionExcludeList = 0xFA14C50u;
    static constexpr ::std::uintptr_t kRva_m_AttackOcclusion = 0xFA139D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsChildOfAny = 0xFA14D90u;
    static constexpr ::std::uintptr_t kRva_GetAdventureBasicInfo = 0xFA14FA0u;
    static constexpr ::std::uintptr_t kRva_IsPerformanceReplaying = 0xFA153B0u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceReplayInfo = 0xFA15440u;
    static constexpr ::std::uintptr_t kRva_GenerateDynamicBuffParams = 0xFA04430u;
    static constexpr ::std::uintptr_t kRva_GetNPCTags = 0xFA15780u;
    static constexpr ::std::uintptr_t kRva_GetAvatarNameIndexFromJsonPath = 0xFA158D0u;
    static constexpr ::std::uintptr_t kRva_GetLocalPlayerNameIndexFromJsonPath = 0xFA15980u;
    static constexpr ::std::uintptr_t kRva_GetMonsterNameIndexFromTemplatePrefabPath = 0xFA15A30u;
    static constexpr ::std::uintptr_t kRva_IsReShaModuleActive = 0xFA15B80u;
    static constexpr ::std::uintptr_t kRva_CanPlayIdleShow = 0xFA15CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureStatic_TypeDefinitionIndex = 61433u;
#pragma pack(push, 1)
class AdventureStatic : public ::Il2CppObject {
public:
    using WallDetectParams = ::RPG::GameCore::AdventureStatic__WallDetectParams;
    using u_u_c_u_DisplayClass110_0 = ::RPG::GameCore::AdventureStatic__u_u_c_u_DisplayClass110_0;
    using u_u_c_u_DisplayClass14_0 = ::RPG::GameCore::AdventureStatic__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::RPG::GameCore::AdventureStatic__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass182_0 = ::RPG::GameCore::AdventureStatic__u_u_c_u_DisplayClass182_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MazeBuffParamPrefix() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0x1F40u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AvatarNameIndexTrimEnd() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0x1F48u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MonsterNameIndexTrimStart() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0x1F50u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LocalPlayerNameIndexTrimEnd() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0x1F58u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AvatarNameIndexTrimStart() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0x1F60u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MonsterNameIndexTrimEnd() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0x1F68u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::GameEntity*>** StaticGet__entitiesCache() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0x1F70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LocalPlayerNameIndexTrimStart() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0x1F78u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_CurrentBattleTeamLeaderAvatarID_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0xCD0u));
    }
    [[nodiscard]] static ::RPG::GameCore::BattlePostureType* StaticGet_m_CurrentBattlePostureType_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::GameCore::BattlePostureType*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0xCD4u));
    }
    [[nodiscard]] static ::RPG::GameCore::AdventureSkillType* StaticGet_m_CurrentBattleSkillType_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::GameCore::AdventureSkillType*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0xCD8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_EnableNPCDitherDistance() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0xCDCu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__bOnEnterAdventurePerformExecuting() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0xCE0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_OpenFollowPlatformMove() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0xCE1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableModelDitherWithPlayer() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0xCE2u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_CurrentFastDeliverFinish() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic_TypeDefinitionIndex, 0xCE3u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA15F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA15F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_InitAlready = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_InitAlready { static constexpr ::std::uintptr_t rva = 0xF9FBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitAlready"; using Fn = Fn_get_InitAlready; };
    static ::System::Boolean get_InitAlready(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GET_INITALREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GET_INITALREADY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAnchorInfoByCustomString = ::RPG::GameCore::AnchorInfo* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*);
    struct Hook_GetAnchorInfoByCustomString { static constexpr ::std::uintptr_t rva = 0xF9FBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorInfoByCustomString"; using Fn = Fn_GetAnchorInfoByCustomString; };
    static ::RPG::GameCore::AnchorInfo* GetAnchorInfoByCustomString(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DynamicString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETANCHORINFOBYCUSTOMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETANCHORINFOBYCUSTOMSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropAnchor = ::RPG::GameCore::AnchorInfo* (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::String*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetPropAnchor { static constexpr ::std::uintptr_t rva = 0xF9FC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropAnchor"; using Fn = Fn_GetPropAnchor; };
    static ::RPG::GameCore::AnchorInfo* GetPropAnchor(::RPG::GameCore::TaskContext* a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETPROPANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::String*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETPROPANCHOR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetMapRotationPropAnchor = ::RPG::GameCore::AnchorInfo* (*)(::System::String*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetMapRotationPropAnchor { static constexpr ::std::uintptr_t rva = 0xF9FC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRotationPropAnchor"; using Fn = Fn_GetMapRotationPropAnchor; };
    static ::RPG::GameCore::AnchorInfo* GetMapRotationPropAnchor(::System::String* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONPROPANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(::System::String*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONPROPANCHOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateLevelCurve = ::RPG::GameCore::LevelCurveInstance* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateLevelCurve { static constexpr ::std::uintptr_t rva = 0xF9FC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLevelCurve"; using Fn = Fn_CreateLevelCurve; };
    static ::RPG::GameCore::LevelCurveInstance* CreateLevelCurve(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CREATELEVELCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelCurveInstance* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CREATELEVELCURVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindLevelCurveInfo = ::RPG::GameCore::LevelCurveInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindLevelCurveInfo { static constexpr ::std::uintptr_t rva = 0xF9FC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindLevelCurveInfo"; using Fn = Fn_FindLevelCurveInfo; };
    static ::RPG::GameCore::LevelCurveInfo* FindLevelCurveInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FINDLEVELCURVEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelCurveInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FINDLEVELCURVEINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyLevelCurve = ::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ApplyLevelCurve { static constexpr ::std::uintptr_t rva = 0xF9FCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLevelCurve"; using Fn = Fn_ApplyLevelCurve; };
    static ::System::Void ApplyLevelCurve(::UnityEngine::GameObject* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_APPLYLEVELCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_APPLYLEVELCURVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMainWorld = ::RPG::GameCore::GameWorld* (*)(const ::MethodInfo*);
    struct Hook_GetMainWorld { static constexpr ::std::uintptr_t rva = 0xF9FD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainWorld"; using Fn = Fn_GetMainWorld; };
    static ::RPG::GameCore::GameWorld* GetMainWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMainWorldTimeScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMainWorldTimeScale { static constexpr ::std::uintptr_t rva = 0xF9FD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainWorldTimeScale"; using Fn = Fn_GetMainWorldTimeScale; };
    static ::System::Single GetMainWorldTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLDTIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLDTIMESCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMainWorldSimulationTimeScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMainWorldSimulationTimeScale { static constexpr ::std::uintptr_t rva = 0xF9FD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainWorldSimulationTimeScale"; using Fn = Fn_GetMainWorldSimulationTimeScale; };
    static ::System::Single GetMainWorldSimulationTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLDSIMULATIONTIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAINWORLDSIMULATIONTIMESCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEntityManager = ::RPG::GameCore::EntityManager* (*)(const ::MethodInfo*);
    struct Hook_GetEntityManager { static constexpr ::std::uintptr_t rva = 0xF9F24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityManager"; using Fn = Fn_GetEntityManager; };
    static ::RPG::GameCore::EntityManager* GetEntityManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETENTITYMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETENTITYMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FindEntityByServerEntityID = ::RPG::GameCore::GameEntity* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FindEntityByServerEntityID { static constexpr ::std::uintptr_t rva = 0xF9FD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEntityByServerEntityID"; using Fn = Fn_FindEntityByServerEntityID; };
    static ::RPG::GameCore::GameEntity* FindEntityByServerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FINDENTITYBYSERVERENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FINDENTITYBYSERVERENTITYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindEntityByGroupEntityID = ::RPG::GameCore::GameEntity* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindEntityByGroupEntityID { static constexpr ::std::uintptr_t rva = 0xF9FD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEntityByGroupEntityID"; using Fn = Fn_FindEntityByGroupEntityID; };
    static ::RPG::GameCore::GameEntity* FindEntityByGroupEntityID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FINDENTITYBYGROUPENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FINDENTITYBYGROUPENTITYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindProp = ::RPG::GameCore::PropComponent* (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindProp { static constexpr ::std::uintptr_t rva = 0xF9FD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindProp"; using Fn = Fn_FindProp; };
    static ::RPG::GameCore::PropComponent* FindProp(::RPG::GameCore::TaskContext* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FINDPROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(::RPG::GameCore::TaskContext*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FINDPROP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPropManager = ::PPLOLCMFFPB* (*)(const ::MethodInfo*);
    struct Hook_GetPropManager { static constexpr ::std::uintptr_t rva = 0xF9FDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropManager"; using Fn = Fn_GetPropManager; };
    static ::PPLOLCMFFPB* GetPropManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETPROPMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PPLOLCMFFPB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETPROPMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSummonUnitManager = ::HHCKNGMIAKL* (*)(const ::MethodInfo*);
    struct Hook_GetSummonUnitManager { static constexpr ::std::uintptr_t rva = 0xF9DC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSummonUnitManager"; using Fn = Fn_GetSummonUnitManager; };
    static ::HHCKNGMIAKL* GetSummonUnitManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETSUMMONUNITMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHCKNGMIAKL* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETSUMMONUNITMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPetManager = ::PJJKDGFODDL* (*)(const ::MethodInfo*);
    struct Hook_GetPetManager { static constexpr ::std::uintptr_t rva = 0xF9FDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetManager"; using Fn = Fn_GetPetManager; };
    static ::PJJKDGFODDL* GetPetManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETPETMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJJKDGFODDL* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETPETMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FindPropEntityByGroupID = ::RPG::GameCore::GameEntity* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindPropEntityByGroupID { static constexpr ::std::uintptr_t rva = 0xF9FDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPropEntityByGroupID"; using Fn = Fn_FindPropEntityByGroupID; };
    static ::RPG::GameCore::GameEntity* FindPropEntityByGroupID(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FINDPROPENTITYBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FINDPROPENTITYBYGROUPID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindPropByGroupID = ::RPG::GameCore::PropComponent* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindPropByGroupID { static constexpr ::std::uintptr_t rva = 0xF9FDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPropByGroupID"; using Fn = Fn_FindPropByGroupID; };
    static ::RPG::GameCore::PropComponent* FindPropByGroupID(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FINDPROPBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FINDPROPBYGROUPID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMapNpc = ::RPG::Client::MapNpc* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapNpc { static constexpr ::std::uintptr_t rva = 0xF9FDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapNpc"; using Fn = Fn_GetMapNpc; };
    static ::RPG::Client::MapNpc* GetMapNpc(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAPNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpc* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAPNPC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEntitiesByGroup = ::RPG::GameCore::GameEntityList* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEntitiesByGroup { static constexpr ::std::uintptr_t rva = 0xF9FE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntitiesByGroup"; using Fn = Fn_GetEntitiesByGroup; };
    static ::RPG::GameCore::GameEntityList* GetEntitiesByGroup(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETENTITIESBYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETENTITIESBYGROUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEntityByUniqueName = ::RPG::GameCore::GameEntity* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEntityByUniqueName { static constexpr ::std::uintptr_t rva = 0xF9FE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityByUniqueName"; using Fn = Fn_GetEntityByUniqueName; };
    static ::RPG::GameCore::GameEntity* GetEntityByUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETENTITYBYUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETENTITYBYUNIQUENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityByRuntimeID = ::RPG::GameCore::GameEntity* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0xF9FE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityByRuntimeID"; using Fn = Fn_GetEntityByRuntimeID; };
    static ::RPG::GameCore::GameEntity* GetEntityByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetCameraRoot = ::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetCameraRoot { static constexpr ::std::uintptr_t rva = 0xF9FE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCameraRoot"; using Fn = Fn_TryGetCameraRoot; };
    static ::UnityEngine::GameObject* TryGetCameraRoot(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRYGETCAMERAROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRYGETCAMERAROOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLevelEntityVCameraConfigFromEntity = ::RPG::GameCore::LevelEntityVCameraConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetLevelEntityVCameraConfigFromEntity { static constexpr ::std::uintptr_t rva = 0xF9FE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelEntityVCameraConfigFromEntity"; using Fn = Fn_GetLevelEntityVCameraConfigFromEntity; };
    static ::RPG::GameCore::LevelEntityVCameraConfig* GetLevelEntityVCameraConfigFromEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETLEVELENTITYVCAMERACONFIGFROMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntityVCameraConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETLEVELENTITYVCAMERACONFIGFROMENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityGoByGroupEntityID = ::UnityEngine::GameObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntityGoByGroupEntityID { static constexpr ::std::uintptr_t rva = 0xF9FEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityGoByGroupEntityID"; using Fn = Fn_GetEntityGoByGroupEntityID; };
    static ::UnityEngine::GameObject* GetEntityGoByGroupEntityID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETENTITYGOBYGROUPENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETENTITYGOBYGROUPENTITYID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentTeamLeaderAvatarID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentTeamLeaderAvatarID { static constexpr ::std::uintptr_t rva = 0xF9FECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTeamLeaderAvatarID"; using Fn = Fn_GetCurrentTeamLeaderAvatarID; };
    static ::System::UInt32 GetCurrentTeamLeaderAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTTEAMLEADERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTTEAMLEADERAVATARID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsLocalPlayer = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsLocalPlayer { static constexpr ::std::uintptr_t rva = 0xF9FEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalPlayer"; using Fn = Fn_IsLocalPlayer; };
    static ::System::Boolean IsLocalPlayer(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISLOCALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISLOCALPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalPlayer = ::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*);
    struct Hook_GetLocalPlayer { static constexpr ::std::uintptr_t rva = 0xF9F5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPlayer"; using Fn = Fn_GetLocalPlayer; };
    static ::RPG::GameCore::GameEntity* GetLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRealLocalPlayer = ::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*);
    struct Hook_GetRealLocalPlayer { static constexpr ::std::uintptr_t rva = 0xF9FEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealLocalPlayer"; using Fn = Fn_GetRealLocalPlayer; };
    static ::RPG::GameCore::GameEntity* GetRealLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETREALLOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETREALLOCALPLAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnterAdventurePerform = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnEnterAdventurePerform { static constexpr ::std::uintptr_t rva = 0xF9F9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterAdventurePerform"; using Fn = Fn_OnEnterAdventurePerform; };
    static ::System::Void OnEnterAdventurePerform(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ONENTERADVENTUREPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ONENTERADVENTUREPERFORM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInSwitchTeamLeader = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInSwitchTeamLeader { static constexpr ::std::uintptr_t rva = 0xF9FF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSwitchTeamLeader"; using Fn = Fn_IsInSwitchTeamLeader; };
    static ::System::Boolean IsInSwitchTeamLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISINSWITCHTEAMLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISINSWITCHTEAMLEADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLocalPlayerIncludeStoryPlayer = ::RPG::GameCore::GameEntity* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetLocalPlayerIncludeStoryPlayer { static constexpr ::std::uintptr_t rva = 0xF9FF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPlayerIncludeStoryPlayer"; using Fn = Fn_GetLocalPlayerIncludeStoryPlayer; };
    static ::RPG::GameCore::GameEntity* GetLocalPlayerIncludeStoryPlayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYERINCLUDESTORYPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYERINCLUDESTORYPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillNpcListByGroup = ::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_FillNpcListByGroup { static constexpr ::std::uintptr_t rva = 0xF9FF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillNpcListByGroup"; using Fn = Fn_FillNpcListByGroup; };
    static ::System::Void FillNpcListByGroup(::System::UInt32 a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FILLNPCLISTBYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FILLNPCLISTBYGROUP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ModifyMazeMPValue = ::System::Void (*)(::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ModifyMazeMPValue { static constexpr ::std::uintptr_t rva = 0xF9F8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyMazeMPValue"; using Fn = Fn_ModifyMazeMPValue; };
    static ::System::Void ModifyMazeMPValue(::RPG::GameCore::PropertyModifyFunction a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_MODIFYMAZEMPVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_MODIFYMAZEMPVALUE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ModifyMaxMazeMPValue = ::System::Void (*)(::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ModifyMaxMazeMPValue { static constexpr ::std::uintptr_t rva = 0xF9FF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyMaxMazeMPValue"; using Fn = Fn_ModifyMaxMazeMPValue; };
    static ::System::Void ModifyMaxMazeMPValue(::RPG::GameCore::PropertyModifyFunction a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_MODIFYMAXMAZEMPVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PropertyModifyFunction, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_MODIFYMAXMAZEMPVALUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentMazeMPValue = ::RPG::GameCore::FixPoint (*)(const ::MethodInfo*);
    struct Hook_GetCurrentMazeMPValue { static constexpr ::std::uintptr_t rva = 0xF9F6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentMazeMPValue"; using Fn = Fn_GetCurrentMazeMPValue; };
    static ::RPG::GameCore::FixPoint GetCurrentMazeMPValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAZEMPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAZEMPVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentMazeMPValueForDisplay = ::RPG::GameCore::FixPoint (*)(const ::MethodInfo*);
    struct Hook_GetCurrentMazeMPValueForDisplay { static constexpr ::std::uintptr_t rva = 0xF9FF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentMazeMPValueForDisplay"; using Fn = Fn_GetCurrentMazeMPValueForDisplay; };
    static ::RPG::GameCore::FixPoint GetCurrentMazeMPValueForDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAZEMPVALUEFORDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAZEMPVALUEFORDISPLAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMazeMPMaxValue = ::RPG::GameCore::FixPoint (*)(const ::MethodInfo*);
    struct Hook_GetMazeMPMaxValue { static constexpr ::std::uintptr_t rva = 0xF9FF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeMPMaxValue"; using Fn = Fn_GetMazeMPMaxValue; };
    static ::RPG::GameCore::FixPoint GetMazeMPMaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAZEMPMAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAZEMPMAXVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TargetAllowInstantKill = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TargetAllowInstantKill { static constexpr ::std::uintptr_t rva = 0xF9FF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TargetAllowInstantKill"; using Fn = Fn_TargetAllowInstantKill; };
    static ::System::Boolean TargetAllowInstantKill(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TARGETALLOWINSTANTKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TARGETALLOWINSTANTKILL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAbilityTargetServerEntityID = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetAbilityTargetServerEntityID { static constexpr ::std::uintptr_t rva = 0xF9FFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityTargetServerEntityID"; using Fn = Fn_GetAbilityTargetServerEntityID; };
    static ::System::Void GetAbilityTargetServerEntityID(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETABILITYTARGETSERVERENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETABILITYTARGETSERVERENTITYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAbilityTargetServerEntityID_2 = ::System::Void (*)(::AEEKMHCMBPL*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetAbilityTargetServerEntityID_2 { static constexpr ::std::uintptr_t rva = 0xF9FFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityTargetServerEntityID"; using Fn = Fn_GetAbilityTargetServerEntityID_2; };
    static ::System::Void GetAbilityTargetServerEntityID_2(::AEEKMHCMBPL* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETABILITYTARGETSERVERENTITYID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AEEKMHCMBPL*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETABILITYTARGETSERVERENTITYID_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBattleAssistMonsterList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBattleAssistMonsterList { static constexpr ::std::uintptr_t rva = 0xF9FFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleAssistMonsterList"; using Fn = Fn_GetBattleAssistMonsterList; };
    static ::Il2CppList<::RPG::GameCore::GameEntity*>* GetBattleAssistMonsterList(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETBATTLEASSISTMONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETBATTLEASSISTMONSTERLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonsterRankByCharacterID = ::RPG::GameCore::MonsterRank (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterRankByCharacterID { static constexpr ::std::uintptr_t rva = 0xF9FFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterRankByCharacterID"; using Fn = Fn_GetMonsterRankByCharacterID; };
    static ::RPG::GameCore::MonsterRank GetMonsterRankByCharacterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMONSTERRANKBYCHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRank (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMONSTERRANKBYCHARACTERID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SafeGetMonsterRankByCharacterID = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::MonsterRank*, const ::MethodInfo*);
    struct Hook_SafeGetMonsterRankByCharacterID { static constexpr ::std::uintptr_t rva = 0xF9FFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeGetMonsterRankByCharacterID"; using Fn = Fn_SafeGetMonsterRankByCharacterID; };
    static ::System::Boolean SafeGetMonsterRankByCharacterID(::System::UInt32 a1, ::RPG::GameCore::MonsterRank* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_SAFEGETMONSTERRANKBYCHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::MonsterRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_SAFEGETMONSTERRANKBYCHARACTERID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DisableAllMonsterAI = ::System::Void (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_DisableAllMonsterAI { static constexpr ::std::uintptr_t rva = 0xFA00020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableAllMonsterAI"; using Fn = Fn_DisableAllMonsterAI; };
    static ::System::Void DisableAllMonsterAI(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_DISABLEALLMONSTERAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_DISABLEALLMONSTERAI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSkillUseIdBySkillContext = ::System::UInt32 (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_GetSkillUseIdBySkillContext { static constexpr ::std::uintptr_t rva = 0xFA001A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillUseIdBySkillContext"; using Fn = Fn_GetSkillUseIdBySkillContext; };
    static ::System::UInt32 GetSkillUseIdBySkillContext(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETSKILLUSEIDBYSKILLCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETSKILLUSEIDBYSKILLCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAdventureWeakTypeActive = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_IsAdventureWeakTypeActive { static constexpr ::std::uintptr_t rva = 0xFA00320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdventureWeakTypeActive"; using Fn = Fn_IsAdventureWeakTypeActive; };
    static ::System::Boolean IsAdventureWeakTypeActive(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISADVENTUREWEAKTYPEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISADVENTUREWEAKTYPEACTIVE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsTargetHolyShield = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTargetHolyShield { static constexpr ::std::uintptr_t rva = 0xFA00600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetHolyShield"; using Fn = Fn_IsTargetHolyShield; };
    static ::System::Boolean IsTargetHolyShield(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISTARGETHOLYSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISTARGETHOLYSHIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTargetStealth = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTargetStealth { static constexpr ::std::uintptr_t rva = 0xFA00750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetStealth"; using Fn = Fn_IsTargetStealth; };
    static ::System::Boolean IsTargetStealth(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISTARGETSTEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISTARGETSTEALTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsForceEnterBattleAdvantage = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsForceEnterBattleAdvantage { static constexpr ::std::uintptr_t rva = 0xFA008A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsForceEnterBattleAdvantage"; using Fn = Fn_IsForceEnterBattleAdvantage; };
    static ::System::Boolean IsForceEnterBattleAdvantage(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISFORCEENTERBATTLEADVANTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISFORCEENTERBATTLEADVANTAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnterBattleBlockPosture = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsEnterBattleBlockPosture { static constexpr ::std::uintptr_t rva = 0xFA00A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnterBattleBlockPosture"; using Fn = Fn_IsEnterBattleBlockPosture; };
    static ::System::Boolean IsEnterBattleBlockPosture(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISENTERBATTLEBLOCKPOSTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISENTERBATTLEBLOCKPOSTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTeamContainModifierBehavior = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_IsTeamContainModifierBehavior { static constexpr ::std::uintptr_t rva = 0xFA00900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTeamContainModifierBehavior"; using Fn = Fn_IsTeamContainModifierBehavior; };
    static ::System::Boolean IsTeamContainModifierBehavior(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureModifierBehaviorFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISTEAMCONTAINMODIFIERBEHAVIOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISTEAMCONTAINMODIFIERBEHAVIOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsTargetNoTriggerBattle = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsTargetNoTriggerBattle { static constexpr ::std::uintptr_t rva = 0xFA00A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetNoTriggerBattle"; using Fn = Fn_IsTargetNoTriggerBattle; };
    static ::System::Boolean IsTargetNoTriggerBattle(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISTARGETNOTRIGGERBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISTARGETNOTRIGGERBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPropBelongToGroup = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsPropBelongToGroup { static constexpr ::std::uintptr_t rva = 0xFA00AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropBelongToGroup"; using Fn = Fn_IsPropBelongToGroup; };
    static ::System::Boolean IsPropBelongToGroup(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISPROPBELONGTOGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISPROPBELONGTOGROUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNpcBelongToGroup = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsNpcBelongToGroup { static constexpr ::std::uintptr_t rva = 0xFA00BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNpcBelongToGroup"; using Fn = Fn_IsNpcBelongToGroup; };
    static ::System::Boolean IsNpcBelongToGroup(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISNPCBELONGTOGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISNPCBELONGTOGROUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsStillNPC = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsStillNPC { static constexpr ::std::uintptr_t rva = 0xFA00CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStillNPC"; using Fn = Fn_IsStillNPC; };
    static ::System::Boolean IsStillNPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISSTILLNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISSTILLNPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProcessHolyShield = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureHitConfig*, const ::MethodInfo*);
    struct Hook_ProcessHolyShield { static constexpr ::std::uintptr_t rva = 0xFA00D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessHolyShield"; using Fn = Fn_ProcessHolyShield; };
    static ::System::Void ProcessHolyShield(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureHitConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_PROCESSHOLYSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureHitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_PROCESSHOLYSHIELD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SearchHighestPriorityHolyShield = ::System::Void (*)(::Il2CppList<::HIOAMIPNLIN*>*, ::RPG::GameCore::AdventureModifierInstance**, const ::MethodInfo*);
    struct Hook_m_SearchHighestPriorityHolyShield { static constexpr ::std::uintptr_t rva = 0xFA013E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SearchHighestPriorityHolyShield"; using Fn = Fn_m_SearchHighestPriorityHolyShield; };
    static ::System::Void m_SearchHighestPriorityHolyShield(::Il2CppList<::HIOAMIPNLIN*>* a1, ::RPG::GameCore::AdventureModifierInstance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_SEARCHHIGHESTPRIORITYHOLYSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::HIOAMIPNLIN*>*, ::RPG::GameCore::AdventureModifierInstance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_SEARCHHIGHESTPRIORITYHOLYSHIELD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CommonProcessBeforeTriggerBattle = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::NAOKFLDEDBJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_CommonProcessBeforeTriggerBattle { static constexpr ::std::uintptr_t rva = 0xFA01670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommonProcessBeforeTriggerBattle"; using Fn = Fn_CommonProcessBeforeTriggerBattle; };
    static ::System::Void CommonProcessBeforeTriggerBattle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::NAOKFLDEDBJ* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_COMMONPROCESSBEFORETRIGGERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::NAOKFLDEDBJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_COMMONPROCESSBEFORETRIGGERBATTLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMonsterAIEnable = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMonsterAIEnable { static constexpr ::std::uintptr_t rva = 0xFA016D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonsterAIEnable"; using Fn = Fn_SetMonsterAIEnable; };
    static ::System::Void SetMonsterAIEnable(::RPG::GameCore::GameWorld* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_SETMONSTERAIENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_SETMONSTERAIENABLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CurrentBattleTeamLeaderAvatarID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_CurrentBattleTeamLeaderAvatarID { static constexpr ::std::uintptr_t rva = 0xFA01860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBattleTeamLeaderAvatarID"; using Fn = Fn_get_CurrentBattleTeamLeaderAvatarID; };
    static ::System::UInt32 get_CurrentBattleTeamLeaderAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLETEAMLEADERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLETEAMLEADERAVATARID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentBattleTeamLeaderAvatarID = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentBattleTeamLeaderAvatarID { static constexpr ::std::uintptr_t rva = 0xFA01890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBattleTeamLeaderAvatarID"; using Fn = Fn_set_CurrentBattleTeamLeaderAvatarID; };
    static ::System::Void set_CurrentBattleTeamLeaderAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLETEAMLEADERAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLETEAMLEADERAVATARID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_CurrentBattlePostureType = ::System::Void (*)(::RPG::GameCore::BattlePostureType, const ::MethodInfo*);
    struct Hook_set_CurrentBattlePostureType { static constexpr ::std::uintptr_t rva = 0xFA018C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBattlePostureType"; using Fn = Fn_set_CurrentBattlePostureType; };
    static ::System::Void set_CurrentBattlePostureType(::RPG::GameCore::BattlePostureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLEPOSTURETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::BattlePostureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLEPOSTURETYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentBattlePostureType = ::RPG::GameCore::BattlePostureType (*)(const ::MethodInfo*);
    struct Hook_get_CurrentBattlePostureType { static constexpr ::std::uintptr_t rva = 0xFA018F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBattlePostureType"; using Fn = Fn_get_CurrentBattlePostureType; };
    static ::RPG::GameCore::BattlePostureType get_CurrentBattlePostureType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLEPOSTURETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattlePostureType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLEPOSTURETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentBattleSkillType = ::System::Void (*)(::RPG::GameCore::AdventureSkillType, const ::MethodInfo*);
    struct Hook_set_CurrentBattleSkillType { static constexpr ::std::uintptr_t rva = 0xFA01920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBattleSkillType"; using Fn = Fn_set_CurrentBattleSkillType; };
    static ::System::Void set_CurrentBattleSkillType(::RPG::GameCore::AdventureSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLESKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AdventureSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_SET_CURRENTBATTLESKILLTYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentBattleSkillType = ::RPG::GameCore::AdventureSkillType (*)(const ::MethodInfo*);
    struct Hook_get_CurrentBattleSkillType { static constexpr ::std::uintptr_t rva = 0xFA01950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBattleSkillType"; using Fn = Fn_get_CurrentBattleSkillType; };
    static ::RPG::GameCore::AdventureSkillType get_CurrentBattleSkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLESKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureSkillType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GET_CURRENTBATTLESKILLTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPostureTypeTaskConfig = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>*, const ::MethodInfo*);
    struct Hook_GetPostureTypeTaskConfig { static constexpr ::std::uintptr_t rva = 0xFA01980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPostureTypeTaskConfig"; using Fn = Fn_GetPostureTypeTaskConfig; };
    static ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GetPostureTypeTaskConfig(::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETPOSTURETYPETASKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETPOSTURETYPETASKCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPostureTypeTaskConfig_2 = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>*, const ::MethodInfo*);
    struct Hook_GetPostureTypeTaskConfig_2 { static constexpr ::std::uintptr_t rva = 0xFA01A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPostureTypeTaskConfig"; using Fn = Fn_GetPostureTypeTaskConfig_2; };
    static ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GetPostureTypeTaskConfig_2(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, ::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETPOSTURETYPETASKCONFIG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::PostureTypeTasksConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETPOSTURETYPETASKCONFIG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAvatarBattleTransitionConfig = ::RPG::GameCore::CustomMazeBattleTransitionConfig* (*)(::RPG::GameCore::GameEntity**, const ::MethodInfo*);
    struct Hook_GetAvatarBattleTransitionConfig { static constexpr ::std::uintptr_t rva = 0xFA01B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarBattleTransitionConfig"; using Fn = Fn_GetAvatarBattleTransitionConfig; };
    static ::RPG::GameCore::CustomMazeBattleTransitionConfig* GetAvatarBattleTransitionConfig(::RPG::GameCore::GameEntity** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETAVATARBATTLETRANSITIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CustomMazeBattleTransitionConfig* (*)(::RPG::GameCore::GameEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETAVATARBATTLETRANSITIONCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTransitionAvatarEntity = ::RPG::GameCore::GameEntity* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTransitionAvatarEntity { static constexpr ::std::uintptr_t rva = 0xFA024B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransitionAvatarEntity"; using Fn = Fn_GetTransitionAvatarEntity; };
    static ::RPG::GameCore::GameEntity* GetTransitionAvatarEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETTRANSITIONAVATARENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETTRANSITIONAVATARENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckAvatarTransitionValid = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::CustomMazeBattleTransitionConfig*, const ::MethodInfo*);
    struct Hook_CheckAvatarTransitionValid { static constexpr ::std::uintptr_t rva = 0xFA02860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAvatarTransitionValid"; using Fn = Fn_CheckAvatarTransitionValid; };
    static ::System::Boolean CheckAvatarTransitionValid(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::CustomMazeBattleTransitionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CHECKAVATARTRANSITIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::CustomMazeBattleTransitionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CHECKAVATARTRANSITIONVALID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetAvatarBattleTransitionConfig = ::RPG::GameCore::CustomMazeBattleTransitionConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetAvatarBattleTransitionConfig { static constexpr ::std::uintptr_t rva = 0xFA022E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarBattleTransitionConfig"; using Fn = Fn_m_GetAvatarBattleTransitionConfig; };
    static ::RPG::GameCore::CustomMazeBattleTransitionConfig* m_GetAvatarBattleTransitionConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETAVATARBATTLETRANSITIONCONFIG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CustomMazeBattleTransitionConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETAVATARBATTLETRANSITIONCONFIG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOnLoadBattleSeq = ::KFELGAIGHAP* (*)(::RPG::Client::TransitionMode, const ::MethodInfo*);
    struct Hook_GetOnLoadBattleSeq { static constexpr ::std::uintptr_t rva = 0xFA02B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnLoadBattleSeq"; using Fn = Fn_GetOnLoadBattleSeq; };
    static ::KFELGAIGHAP* GetOnLoadBattleSeq(::RPG::Client::TransitionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETONLOADBATTLESEQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(::RPG::Client::TransitionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETONLOADBATTLESEQ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOnEnterBattleSeq = ::KFELGAIGHAP* (*)(::RPG::Client::TransitionMode, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOnEnterBattleSeq { static constexpr ::std::uintptr_t rva = 0xFA030E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnEnterBattleSeq"; using Fn = Fn_GetOnEnterBattleSeq; };
    static ::KFELGAIGHAP* GetOnEnterBattleSeq(::RPG::Client::TransitionMode a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETONENTERBATTLESEQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(::RPG::Client::TransitionMode, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETONENTERBATTLESEQ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStageIDByEventID = ::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetStageIDByEventID { static constexpr ::std::uintptr_t rva = 0xFA03540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageIDByEventID"; using Fn = Fn_GetStageIDByEventID; };
    static ::System::UInt32 GetStageIDByEventID(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETSTAGEIDBYEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETSTAGEIDBYEVENTID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStageIDFromNPC = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetStageIDFromNPC { static constexpr ::std::uintptr_t rva = 0xFA03640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageIDFromNPC"; using Fn = Fn_GetStageIDFromNPC; };
    static ::System::UInt32 GetStageIDFromNPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETSTAGEIDFROMNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETSTAGEIDFROMNPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLockTargetInCamera = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::PlayerLockTargetComponent*, const ::MethodInfo*);
    struct Hook_GetLockTargetInCamera { static constexpr ::std::uintptr_t rva = 0xFA036E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockTargetInCamera"; using Fn = Fn_GetLockTargetInCamera; };
    static ::RPG::GameCore::GameEntity* GetLockTargetInCamera(::RPG::GameCore::PlayerLockTargetComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETLOCKTARGETINCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::PlayerLockTargetComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETLOCKTARGETINCAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetupEntityMovement = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::AdventureAnimationMoveRange*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupEntityMovement { static constexpr ::std::uintptr_t rva = 0xFA03930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEntityMovement"; using Fn = Fn_SetupEntityMovement; };
    static ::System::Void SetupEntityMovement(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppArray<::RPG::GameCore::AdventureAnimationMoveRange*>* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_SETUPENTITYMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::AdventureAnimationMoveRange*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_SETUPENTITYMOVEMENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryNotifyUIMazeRefreshBuff = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureBuffEvent*, const ::MethodInfo*);
    struct Hook_TryNotifyUIMazeRefreshBuff { static constexpr ::std::uintptr_t rva = 0xF9EA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryNotifyUIMazeRefreshBuff"; using Fn = Fn_TryNotifyUIMazeRefreshBuff; };
    static ::System::Void TryNotifyUIMazeRefreshBuff(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureBuffEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRYNOTIFYUIMAZEREFRESHBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureBuffEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRYNOTIFYUIMAZEREFRESHBUFF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EvaluateMazeBuffDescParam = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_EvaluateMazeBuffDescParam { static constexpr ::std::uintptr_t rva = 0xFA042E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateMazeBuffDescParam"; using Fn = Fn_EvaluateMazeBuffDescParam; };
    static ::Il2CppArray<::RPG::GameCore::FixPoint>* EvaluateMazeBuffDescParam(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_EVALUATEMAZEBUFFDESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_EVALUATEMAZEBUFFDESCPARAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMazeSkillRelatedAvatarSkill = ::RPG::GameCore::AvatarSkillRow* (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMazeSkillRelatedAvatarSkill { static constexpr ::std::uintptr_t rva = 0xFA047A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeSkillRelatedAvatarSkill"; using Fn = Fn_GetMazeSkillRelatedAvatarSkill; };
    static ::RPG::GameCore::AvatarSkillRow* GetMazeSkillRelatedAvatarSkill(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAZESKILLRELATEDAVATARSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillRow* (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAZESKILLRELATEDAVATARSKILL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPlayingFakeAvatar = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPlayingFakeAvatar { static constexpr ::std::uintptr_t rva = 0xFA048A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayingFakeAvatar"; using Fn = Fn_IsPlayingFakeAvatar; };
    static ::System::Boolean IsPlayingFakeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISPLAYINGFAKEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISPLAYINGFAKEAVATAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActualTeamLeaderServerEntityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActualTeamLeaderServerEntityID { static constexpr ::std::uintptr_t rva = 0xFA04920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActualTeamLeaderServerEntityID"; using Fn = Fn_GetActualTeamLeaderServerEntityID; };
    static ::System::UInt32 GetActualTeamLeaderServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETACTUALTEAMLEADERSERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETACTUALTEAMLEADERSERVERENTITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SyncPlayerTeammemberServerEntityInfo = ::System::Void (*)(::RPG::Client::TeamManager*, ::Proto::SceneEntityInfo*, const ::MethodInfo*);
    struct Hook_SyncPlayerTeammemberServerEntityInfo { static constexpr ::std::uintptr_t rva = 0xFA04C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPlayerTeammemberServerEntityInfo"; using Fn = Fn_SyncPlayerTeammemberServerEntityInfo; };
    static ::System::Void SyncPlayerTeammemberServerEntityInfo(::RPG::Client::TeamManager* a1, ::Proto::SceneEntityInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_SYNCPLAYERTEAMMEMBERSERVERENTITYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TeamManager*, ::Proto::SceneEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_SYNCPLAYERTEAMMEMBERSERVERENTITYINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMapCameraConfigPathByType = ::System::String* (*)(::RPG::GameCore::MapCameraType, const ::MethodInfo*);
    struct Hook_GetMapCameraConfigPathByType { static constexpr ::std::uintptr_t rva = 0xFA04EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapCameraConfigPathByType"; using Fn = Fn_GetMapCameraConfigPathByType; };
    static ::System::String* GetMapCameraConfigPathByType(::RPG::GameCore::MapCameraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAPCAMERACONFIGPATHBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::MapCameraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAPCAMERACONFIGPATHBYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindMazeSkillAbilityByAvatarID = ::AEEKMHCMBPL* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FindMazeSkillAbilityByAvatarID { static constexpr ::std::uintptr_t rva = 0xFA04F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMazeSkillAbilityByAvatarID"; using Fn = Fn_FindMazeSkillAbilityByAvatarID; };
    static ::AEEKMHCMBPL* FindMazeSkillAbilityByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FINDMAZESKILLABILITYBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEEKMHCMBPL* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FINDMAZESKILLABILITYBYAVATARID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindSkillAbilityByServerEntityID = ::AEEKMHCMBPL* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FindSkillAbilityByServerEntityID { static constexpr ::std::uintptr_t rva = 0xFA05180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSkillAbilityByServerEntityID"; using Fn = Fn_FindSkillAbilityByServerEntityID; };
    static ::AEEKMHCMBPL* FindSkillAbilityByServerEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FINDSKILLABILITYBYSERVERENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEEKMHCMBPL* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FINDSKILLABILITYBYSERVERENTITYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMazeBuffType = ::RPG::GameCore::MazeBuffType (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMazeBuffType { static constexpr ::std::uintptr_t rva = 0xFA053E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeBuffType"; using Fn = Fn_GetMazeBuffType; };
    static ::RPG::GameCore::MazeBuffType GetMazeBuffType(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAZEBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffType (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAZEBUFFTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Get2dPositionInMapBackground = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Get2dPositionInMapBackground { static constexpr ::std::uintptr_t rva = 0xFA05460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get2dPositionInMapBackground"; using Fn = Fn_Get2dPositionInMapBackground; };
    static ::UnityEngine::Vector2 Get2dPositionInMapBackground(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GET2DPOSITIONINMAPBACKGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GET2DPOSITIONINMAPBACKGROUND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanStartLevelGraph = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanStartLevelGraph { static constexpr ::std::uintptr_t rva = 0xFA05650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanStartLevelGraph"; using Fn = Fn_CanStartLevelGraph; };
    static ::System::Boolean CanStartLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CANSTARTLEVELGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CANSTARTLEVELGRAPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRuntimeGroupInfo = ::RPG::GameCore::RuntimeGroupInfo* (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_GetRuntimeGroupInfo { static constexpr ::std::uintptr_t rva = 0xFA056C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeGroupInfo"; using Fn = Fn_GetRuntimeGroupInfo; };
    static ::RPG::GameCore::RuntimeGroupInfo* GetRuntimeGroupInfo(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETRUNTIMEGROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RuntimeGroupInfo* (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETRUNTIMEGROUPINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMapRotationInfo = ::RPG::Client::MapRotationInfo* (*)(const ::MethodInfo*);
    struct Hook_GetMapRotationInfo { static constexpr ::std::uintptr_t rva = 0xFA05830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRotationInfo"; using Fn = Fn_GetMapRotationInfo; };
    static ::RPG::Client::MapRotationInfo* GetMapRotationInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapRotationInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WallDetect = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::RPG::GameCore::AdventureStatic__WallDetectParams*, ::UnityEngine::Vector3*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_WallDetect { static constexpr ::std::uintptr_t rva = 0xFA05900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WallDetect"; using Fn = Fn_WallDetect; };
    static ::System::Boolean WallDetect(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::RPG::GameCore::AdventureStatic__WallDetectParams* a4, ::UnityEngine::Vector3* a5, ::System::Boolean* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_WALLDETECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::RPG::GameCore::AdventureStatic__WallDetectParams*, ::UnityEngine::Vector3*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_WALLDETECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetColliderHeight = ::System::Single (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetColliderHeight { static constexpr ::std::uintptr_t rva = 0xFA06070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderHeight"; using Fn = Fn_GetColliderHeight; };
    static ::System::Single GetColliderHeight(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCOLLIDERHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCOLLIDERHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColliderCenter = ::UnityEngine::Vector3 (*)(::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GetColliderCenter { static constexpr ::std::uintptr_t rva = 0xFA06180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColliderCenter"; using Fn = Fn_GetColliderCenter; };
    static ::UnityEngine::Vector3 GetColliderCenter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCOLLIDERCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCOLLIDERCENTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttachPointTransform = ::UnityEngine::Transform* (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttachPointTransform { static constexpr ::std::uintptr_t rva = 0xFA06340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachPointTransform"; using Fn = Fn_GetAttachPointTransform; };
    static ::UnityEngine::Transform* GetAttachPointTransform(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETATTACHPOINTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETATTACHPOINTTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsTargetInMainCamera = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsTargetInMainCamera { static constexpr ::std::uintptr_t rva = 0xFA06450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetInMainCamera"; using Fn = Fn_IsTargetInMainCamera; };
    static ::System::Boolean IsTargetInMainCamera(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISTARGETINMAINCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISTARGETINMAINCAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertPlaneTypeToGameModeType = ::RPG::GameCore::GameModeType (*)(::RPG::GameCore::PlaneType, ::System::UInt32, ::RPG::GameCore::FloorType, const ::MethodInfo*);
    struct Hook_ConvertPlaneTypeToGameModeType { static constexpr ::std::uintptr_t rva = 0xFA065B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertPlaneTypeToGameModeType"; using Fn = Fn_ConvertPlaneTypeToGameModeType; };
    static ::RPG::GameCore::GameModeType ConvertPlaneTypeToGameModeType(::RPG::GameCore::PlaneType a1, ::System::UInt32 a2, ::RPG::GameCore::FloorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CONVERTPLANETYPETOGAMEMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameModeType (*)(::RPG::GameCore::PlaneType, ::System::UInt32, ::RPG::GameCore::FloorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CONVERTPLANETYPETOGAMEMODETYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurrentGameModeType = ::RPG::GameCore::GameModeType (*)(const ::MethodInfo*);
    struct Hook_GetCurrentGameModeType { static constexpr ::std::uintptr_t rva = 0xFA06730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentGameModeType"; using Fn = Fn_GetCurrentGameModeType; };
    static ::RPG::GameCore::GameModeType GetCurrentGameModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTGAMEMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameModeType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTGAMEMODETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentMapName = ::RPG::Client::TextID (*)(const ::MethodInfo*);
    struct Hook_GetCurrentMapName { static constexpr ::std::uintptr_t rva = 0xFA06850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentMapName"; using Fn = Fn_GetCurrentMapName; };
    static ::RPG::Client::TextID GetCurrentMapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTMAPNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetQATestPlayers = ::Il2CppList<::RPG::GameCore::AdventurePlayerRow_AdventurePlayerCommonRowWrap*>* (*)(const ::MethodInfo*);
    struct Hook_GetQATestPlayers { static constexpr ::std::uintptr_t rva = 0xFA06A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQATestPlayers"; using Fn = Fn_GetQATestPlayers; };
    static ::Il2CppList<::RPG::GameCore::AdventurePlayerRow_AdventurePlayerCommonRowWrap*>* GetQATestPlayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETQATESTPLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AdventurePlayerRow_AdventurePlayerCommonRowWrap*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETQATESTPLAYERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RandomWightedIndex = ::System::Int32 (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_RandomWightedIndex { static constexpr ::std::uintptr_t rva = 0xFA06DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomWightedIndex"; using Fn = Fn_RandomWightedIndex; };
    static ::System::Int32 RandomWightedIndex(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_RANDOMWIGHTEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_RANDOMWIGHTEDINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAreaByNavMeshMask = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetAreaByNavMeshMask { static constexpr ::std::uintptr_t rva = 0xFA06F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaByNavMeshMask"; using Fn = Fn_GetAreaByNavMeshMask; };
    static ::System::Int32 GetAreaByNavMeshMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETAREABYNAVMESHMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETAREABYNAVMESHMASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPropStatic = ::System::Boolean (*)(::RPG::GameCore::PropType, const ::MethodInfo*);
    struct Hook_IsPropStatic { static constexpr ::std::uintptr_t rva = 0xFA07360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropStatic"; using Fn = Fn_IsPropStatic; };
    static ::System::Boolean IsPropStatic(::RPG::GameCore::PropType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISPROPSTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PropType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISPROPSTATIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetFarmElementID = ::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetFarmElementID { static constexpr ::std::uintptr_t rva = 0xFA073B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFarmElementID"; using Fn = Fn_TryGetFarmElementID; };
    static ::System::Boolean TryGetFarmElementID(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRYGETFARMELEMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRYGETFARMELEMENTID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetFarmElementID_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetFarmElementID_2 { static constexpr ::std::uintptr_t rva = 0xFA076B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFarmElementID"; using Fn = Fn_TryGetFarmElementID_2; };
    static ::System::Boolean TryGetFarmElementID_2(::RPG::GameCore::GameEntity* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRYGETFARMELEMENTID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRYGETFARMELEMENTID_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPlayerMoving = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPlayerMoving { static constexpr ::std::uintptr_t rva = 0xFA079A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerMoving"; using Fn = Fn_IsPlayerMoving; };
    static ::System::Boolean IsPlayerMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISPLAYERMOVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISPLAYERMOVING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlayerAnimState = ::RPG::GameCore::AdventureAnimStateType (*)(const ::MethodInfo*);
    struct Hook_GetPlayerAnimState { static constexpr ::std::uintptr_t rva = 0xFA07B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerAnimState"; using Fn = Fn_GetPlayerAnimState; };
    static ::RPG::GameCore::AdventureAnimStateType GetPlayerAnimState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETPLAYERANIMSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETPLAYERANIMSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsMissionEntity = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsMissionEntity { static constexpr ::std::uintptr_t rva = 0xFA07CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionEntity"; using Fn = Fn_IsMissionEntity; };
    static ::System::Boolean IsMissionEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISMISSIONENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISMISSIONENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMazeFloorComment = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMazeFloorComment { static constexpr ::std::uintptr_t rva = 0xFA07D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeFloorComment"; using Fn = Fn_GetMazeFloorComment; };
    static ::System::String* GetMazeFloorComment(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAZEFLOORCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAZEFLOORCOMMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBattleAreaNameByRowID = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleAreaNameByRowID { static constexpr ::std::uintptr_t rva = 0xFA07E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleAreaNameByRowID"; using Fn = Fn_GetBattleAreaNameByRowID; };
    static ::System::String* GetBattleAreaNameByRowID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETBATTLEAREANAMEBYROWID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETBATTLEAREANAMEBYROWID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnumTypeNames = ::Il2CppList<::System::String*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetEnumTypeNames { static constexpr ::std::uintptr_t rva = 0xFA07E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumTypeNames"; using Fn = Fn_GetEnumTypeNames; };
    static ::Il2CppList<::System::String*>* GetEnumTypeNames(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETENUMTYPENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETENUMTYPENAMES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAreaAnchorName = ::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaAnchorName { static constexpr ::std::uintptr_t rva = 0xFA084C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaAnchorName"; using Fn = Fn_GetAreaAnchorName; };
    static ::System::String* GetAreaAnchorName(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETAREAANCHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETAREAANCHORNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetIsTextPassedFilterKeywords = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetIsTextPassedFilterKeywords { static constexpr ::std::uintptr_t rva = 0xFA08590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsTextPassedFilterKeywords"; using Fn = Fn_GetIsTextPassedFilterKeywords; };
    static ::System::Boolean GetIsTextPassedFilterKeywords(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETISTEXTPASSEDFILTERKEYWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETISTEXTPASSEDFILTERKEYWORDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGroupIDByEntity = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetGroupIDByEntity { static constexpr ::std::uintptr_t rva = 0xFA086B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupIDByEntity"; using Fn = Fn_GetGroupIDByEntity; };
    static ::System::UInt32 GetGroupIDByEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETGROUPIDBYENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETGROUPIDBYENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInstanceIDByEntity = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetInstanceIDByEntity { static constexpr ::std::uintptr_t rva = 0xFA087B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstanceIDByEntity"; using Fn = Fn_GetInstanceIDByEntity; };
    static ::System::UInt32 GetInstanceIDByEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETINSTANCEIDBYENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETINSTANCEIDBYENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGroupIDAndInstanceIDByEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetGroupIDAndInstanceIDByEntity { static constexpr ::std::uintptr_t rva = 0xFA088A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupIDAndInstanceIDByEntity"; using Fn = Fn_GetGroupIDAndInstanceIDByEntity; };
    static ::System::Void GetGroupIDAndInstanceIDByEntity(::RPG::GameCore::GameEntity* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETGROUPIDANDINSTANCEIDBYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETGROUPIDANDINSTANCEIDBYENTITY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsGroupAtmosphere = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGroupAtmosphere { static constexpr ::std::uintptr_t rva = 0xFA08B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGroupAtmosphere"; using Fn = Fn_IsGroupAtmosphere; };
    static ::System::Boolean IsGroupAtmosphere(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISGROUPATMOSPHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISGROUPATMOSPHERE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEntityAtomosphere = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsEntityAtomosphere { static constexpr ::std::uintptr_t rva = 0xFA08CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityAtomosphere"; using Fn = Fn_IsEntityAtomosphere; };
    static ::System::Boolean IsEntityAtomosphere(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEntityAtomosphere_2 = ::System::Boolean (*)(::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_IsEntityAtomosphere_2 { static constexpr ::std::uintptr_t rva = 0xFA08EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityAtomosphere"; using Fn = Fn_IsEntityAtomosphere_2; };
    static ::System::Boolean IsEntityAtomosphere_2(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEntityAtomosphere_3 = ::System::Boolean (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_IsEntityAtomosphere_3 { static constexpr ::std::uintptr_t rva = 0xFA090E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityAtomosphere"; using Fn = Fn_IsEntityAtomosphere_3; };
    static ::System::Boolean IsEntityAtomosphere_3(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEntityAtomosphere_4 = ::System::Boolean (*)(::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_IsEntityAtomosphere_4 { static constexpr ::std::uintptr_t rva = 0xFA092C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityAtomosphere"; using Fn = Fn_IsEntityAtomosphere_4; };
    static ::System::Boolean IsEntityAtomosphere_4(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISENTITYATOMOSPHERE_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMainStoryLine = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsMainStoryLine { static constexpr ::std::uintptr_t rva = 0xFA094A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainStoryLine"; using Fn = Fn_IsMainStoryLine; };
    static ::System::Boolean IsMainStoryLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISMAINSTORYLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISMAINSTORYLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInContentDimension = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInContentDimension { static constexpr ::std::uintptr_t rva = 0xFA09570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInContentDimension"; using Fn = Fn_IsInContentDimension; };
    static ::System::Boolean IsInContentDimension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISINCONTENTDIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISINCONTENTDIMENSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPositionByGroupIDAndInstanceID = ::UnityEngine::Vector3 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPositionByGroupIDAndInstanceID { static constexpr ::std::uintptr_t rva = 0xFA09700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPositionByGroupIDAndInstanceID"; using Fn = Fn_GetPositionByGroupIDAndInstanceID; };
    static ::UnityEngine::Vector3 GetPositionByGroupIDAndInstanceID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETPOSITIONBYGROUPIDANDINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETPOSITIONBYGROUPIDANDINSTANCEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNameByEntity = ::RPG::Client::TextID (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetNameByEntity { static constexpr ::std::uintptr_t rva = 0xFA09E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameByEntity"; using Fn = Fn_GetNameByEntity; };
    static ::RPG::Client::TextID GetNameByEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETNAMEBYENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETNAMEBYENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetESPlayerPos = ::System::Boolean (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetESPlayerPos { static constexpr ::std::uintptr_t rva = 0xFA09FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetESPlayerPos"; using Fn = Fn_GetESPlayerPos; };
    static ::System::Boolean GetESPlayerPos(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETESPLAYERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETESPLAYERPOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAdventurePhase = ::RPG::Client::AdventurePhase* (*)(const ::MethodInfo*);
    struct Hook_GetAdventurePhase { static constexpr ::std::uintptr_t rva = 0xF9F9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventurePhase"; using Fn = Fn_GetAdventurePhase; };
    static ::RPG::Client::AdventurePhase* GetAdventurePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventurePhase* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREPHASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRuntimeGroupManager = ::RPG::Client::RuntimeGroupManager* (*)(const ::MethodInfo*);
    struct Hook_GetRuntimeGroupManager { static constexpr ::std::uintptr_t rva = 0xFA0A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeGroupManager"; using Fn = Fn_GetRuntimeGroupManager; };
    static ::RPG::Client::RuntimeGroupManager* GetRuntimeGroupManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETRUNTIMEGROUPMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeGroupManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETRUNTIMEGROUPMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFMSystem = ::RPG::Client::FMSystem* (*)(const ::MethodInfo*);
    struct Hook_GetFMSystem { static constexpr ::std::uintptr_t rva = 0xFA0A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFMSystem"; using Fn = Fn_GetFMSystem; };
    static ::RPG::Client::FMSystem* GetFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FMSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETFMSYSTEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRuntimeGroupLoaded = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRuntimeGroupLoaded { static constexpr ::std::uintptr_t rva = 0xFA0A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRuntimeGroupLoaded"; using Fn = Fn_IsRuntimeGroupLoaded; };
    static ::System::Boolean IsRuntimeGroupLoaded(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISRUNTIMEGROUPLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISRUNTIMEGROUPLOADED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAdventureMapRuntimeID = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetAdventureMapRuntimeID { static constexpr ::std::uintptr_t rva = 0xFA0A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventureMapRuntimeID"; using Fn = Fn_GetAdventureMapRuntimeID; };
    static ::System::UInt64 GetAdventureMapRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREMAPRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREMAPRUNTIMEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAdventureMapDef = ::RPG::Client::MapDef* (*)(const ::MethodInfo*);
    struct Hook_GetAdventureMapDef { static constexpr ::std::uintptr_t rva = 0xFA09630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventureMapDef"; using Fn = Fn_GetAdventureMapDef; };
    static ::RPG::Client::MapDef* GetAdventureMapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREMAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREMAPDEF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFloorMissionInfo = ::Il2CppList<::CDNAABEAPDI*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFloorMissionInfo { static constexpr ::std::uintptr_t rva = 0xFA0A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloorMissionInfo"; using Fn = Fn_GetFloorMissionInfo; };
    static ::Il2CppList<::CDNAABEAPDI*>* GetFloorMissionInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETFLOORMISSIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CDNAABEAPDI*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETFLOORMISSIONINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFloorMissionIDs = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFloorMissionIDs { static constexpr ::std::uintptr_t rva = 0xFA0A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloorMissionIDs"; using Fn = Fn_GetFloorMissionIDs; };
    static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* GetFloorMissionIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETFLOORMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETFLOORMISSIONIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNPCMonsterWarningRatio = ::System::Single (*)(::RPG::GameCore::StageRow*, const ::MethodInfo*);
    struct Hook_GetNPCMonsterWarningRatio { static constexpr ::std::uintptr_t rva = 0xFA0ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCMonsterWarningRatio"; using Fn = Fn_GetNPCMonsterWarningRatio; };
    static ::System::Single GetNPCMonsterWarningRatio(::RPG::GameCore::StageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERWARNINGRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::StageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERWARNINGRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNPCMonsterHardConfig = ::System::Void (*)(::RPG::GameCore::NPCComponent*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetNPCMonsterHardConfig { static constexpr ::std::uintptr_t rva = 0xFA0ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCMonsterHardConfig"; using Fn = Fn_GetNPCMonsterHardConfig; };
    static ::System::Void GetNPCMonsterHardConfig(::RPG::GameCore::NPCComponent* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERHARDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::NPCComponent*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERHARDCONFIG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurVerifyServerEntityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurVerifyServerEntityID { static constexpr ::std::uintptr_t rva = 0xFA0AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurVerifyServerEntityID"; using Fn = Fn_GetCurVerifyServerEntityID; };
    static ::System::UInt32 GetCurVerifyServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURVERIFYSERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURVERIFYSERVERENTITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetIsInPerformance = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetIsInPerformance { static constexpr ::std::uintptr_t rva = 0xFA0AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsInPerformance"; using Fn = Fn_GetIsInPerformance; };
    static ::System::Boolean GetIsInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETISINPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETISINPERFORMANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetIsInPerformanceSkip = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetIsInPerformanceSkip { static constexpr ::std::uintptr_t rva = 0xFA0AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsInPerformanceSkip"; using Fn = Fn_GetIsInPerformanceSkip; };
    static ::System::Boolean GetIsInPerformanceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETISINPERFORMANCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETISINPERFORMANCESKIP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMapRotationManager = ::KDFFHMDFALG* (*)(const ::MethodInfo*);
    struct Hook_GetMapRotationManager { static constexpr ::std::uintptr_t rva = 0xF9E3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRotationManager"; using Fn = Fn_GetMapRotationManager; };
    static ::KDFFHMDFALG* GetMapRotationManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDFFHMDFALG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEraFlipperManager = ::RPG::Client::EraFlipperManager* (*)(const ::MethodInfo*);
    struct Hook_GetEraFlipperManager { static constexpr ::std::uintptr_t rva = 0xFA0AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEraFlipperManager"; using Fn = Fn_GetEraFlipperManager; };
    static ::RPG::Client::EraFlipperManager* GetEraFlipperManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETERAFLIPPERMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EraFlipperManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETERAFLIPPERMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMapRotationMaxEnergy = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMapRotationMaxEnergy { static constexpr ::std::uintptr_t rva = 0xFA0B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRotationMaxEnergy"; using Fn = Fn_GetMapRotationMaxEnergy; };
    static ::System::Int32 GetMapRotationMaxEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONMAXENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONMAXENERGY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMapRotationCurrentEnergy = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMapRotationCurrentEnergy { static constexpr ::std::uintptr_t rva = 0xFA0B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapRotationCurrentEnergy"; using Fn = Fn_GetMapRotationCurrentEnergy; };
    static ::System::Int32 GetMapRotationCurrentEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONCURRENTENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMAPROTATIONCURRENTENERGY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CanPutMapPoseSwitcher = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanPutMapPoseSwitcher { static constexpr ::std::uintptr_t rva = 0xFA0B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanPutMapPoseSwitcher"; using Fn = Fn_CanPutMapPoseSwitcher; };
    static ::System::Boolean CanPutMapPoseSwitcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CANPUTMAPPOSESWITCHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CANPUTMAPPOSESWITCHER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasStaticAIPathway = ::System::Boolean (*)(::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_HasStaticAIPathway { static constexpr ::std::uintptr_t rva = 0xFA0B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasStaticAIPathway"; using Fn = Fn_HasStaticAIPathway; };
    static ::System::Boolean HasStaticAIPathway(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_HASSTATICAIPATHWAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_HASSTATICAIPATHWAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryAttackEntityByLevel = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::FDJADOEAOLE, ::System::Int32*, ::System::Int32*, ::RPG::GameCore::AdventureDyingParam*, const ::MethodInfo*);
    struct Hook_TryAttackEntityByLevel { static constexpr ::std::uintptr_t rva = 0xFA0B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAttackEntityByLevel"; using Fn = Fn_TryAttackEntityByLevel; };
    static ::System::Void TryAttackEntityByLevel(::RPG::GameCore::GameEntity* a1, ::Il2CppObject* a2, ::FDJADOEAOLE a3, ::System::Int32* a4, ::System::Int32* a5, ::RPG::GameCore::AdventureDyingParam* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRYATTACKENTITYBYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppObject*, ::FDJADOEAOLE, ::System::Int32*, ::System::Int32*, ::RPG::GameCore::AdventureDyingParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRYATTACKENTITYBYLEVEL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TriggerModifierOnBeforeBattle = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntityList*>*, const ::MethodInfo*);
    struct Hook_TriggerModifierOnBeforeBattle { static constexpr ::std::uintptr_t rva = 0xFA0BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerModifierOnBeforeBattle"; using Fn = Fn_TriggerModifierOnBeforeBattle; };
    static ::System::Void TriggerModifierOnBeforeBattle(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::Il2CppList<::RPG::GameCore::GameEntityList*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRIGGERMODIFIERONBEFOREBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntityList*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRIGGERMODIFIERONBEFOREBATTLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerEntityOnBeforeBattle = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_TriggerEntityOnBeforeBattle { static constexpr ::std::uintptr_t rva = 0xFA0C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEntityOnBeforeBattle"; using Fn = Fn_TriggerEntityOnBeforeBattle; };
    static ::System::Void TriggerEntityOnBeforeBattle(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRIGGERENTITYONBEFOREBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRIGGERENTITYONBEFOREBATTLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalcTargetListEnterSummonUnitTrigger = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectSummonUnitTriggerConfig*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_CalcTargetListEnterSummonUnitTrigger { static constexpr ::std::uintptr_t rva = 0xFA0C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcTargetListEnterSummonUnitTrigger"; using Fn = Fn_CalcTargetListEnterSummonUnitTrigger; };
    static ::System::Void CalcTargetListEnterSummonUnitTrigger(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureAttackDetectSummonUnitTriggerConfig* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CALCTARGETLISTENTERSUMMONUNITTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectSummonUnitTriggerConfig*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CALCTARGETLISTENTERSUMMONUNITTRIGGER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcTargetListEnterSummonUnitTrigger_2 = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_CalcTargetListEnterSummonUnitTrigger_2 { static constexpr ::std::uintptr_t rva = 0xFA0C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcTargetListEnterSummonUnitTrigger"; using Fn = Fn_CalcTargetListEnterSummonUnitTrigger_2; };
    static ::System::Void CalcTargetListEnterSummonUnitTrigger_2(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CALCTARGETLISTENTERSUMMONUNITTRIGGER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CALCTARGETLISTENTERSUMMONUNITTRIGGER_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CalcEffectiveHitEntityList = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureHitConfig*, ::System::Boolean, ::Il2CppList<::PDHLJJCMEDJ>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AdvEnterBattleSelectTargetType, const ::MethodInfo*);
    struct Hook_CalcEffectiveHitEntityList { static constexpr ::std::uintptr_t rva = 0xFA0C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcEffectiveHitEntityList"; using Fn = Fn_CalcEffectiveHitEntityList; };
    static ::System::Void CalcEffectiveHitEntityList(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureHitConfig* a2, ::System::Boolean a3, ::Il2CppList<::PDHLJJCMEDJ>* a4, ::Il2CppList<::RPG::GameCore::GameEntity*>* a5, ::Il2CppList<::RPG::GameCore::GameEntity*>* a6, ::RPG::GameCore::AdvEnterBattleSelectTargetType a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CALCEFFECTIVEHITENTITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureHitConfig*, ::System::Boolean, ::Il2CppList<::PDHLJJCMEDJ>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AdvEnterBattleSelectTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CALCEFFECTIVEHITENTITYLIST_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetNpcMonsterStageType = ::RPG::GameCore::StageType (*)(::RPG::GameCore::NPCComponent*, const ::MethodInfo*);
    struct Hook_GetNpcMonsterStageType { static constexpr ::std::uintptr_t rva = 0xFA0D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcMonsterStageType"; using Fn = Fn_GetNpcMonsterStageType; };
    static ::RPG::GameCore::StageType GetNpcMonsterStageType(::RPG::GameCore::NPCComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERSTAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageType (*)(::RPG::GameCore::NPCComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETNPCMONSTERSTAGETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidTriggerBattleEntityType = ::System::Boolean (*)(::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_IsValidTriggerBattleEntityType { static constexpr ::std::uintptr_t rva = 0xFA0D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidTriggerBattleEntityType"; using Fn = Fn_IsValidTriggerBattleEntityType; };
    static ::System::Boolean IsValidTriggerBattleEntityType(::RPG::GameCore::EntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISVALIDTRIGGERBATTLEENTITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISVALIDTRIGGERBATTLEENTITYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProcessAttackResultDirectKill = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureDyingParam*, const ::MethodInfo*);
    struct Hook_ProcessAttackResultDirectKill { static constexpr ::std::uintptr_t rva = 0xFA0D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessAttackResultDirectKill"; using Fn = Fn_ProcessAttackResultDirectKill; };
    static ::System::Void ProcessAttackResultDirectKill(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureDyingParam* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_PROCESSATTACKRESULTDIRECTKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureDyingParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_PROCESSATTACKRESULTDIRECTKILL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AcquireAdvSkillServerRspCheckRecords = ::PFLOHFIKPPD* (*)(const ::MethodInfo*);
    struct Hook_AcquireAdvSkillServerRspCheckRecords { static constexpr ::std::uintptr_t rva = 0xFA0D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireAdvSkillServerRspCheckRecords"; using Fn = Fn_AcquireAdvSkillServerRspCheckRecords; };
    static ::PFLOHFIKPPD* AcquireAdvSkillServerRspCheckRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ACQUIREADVSKILLSERVERRSPCHECKRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFLOHFIKPPD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ACQUIREADVSKILLSERVERRSPCHECKRECORDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddAdvSkillServerRspCheckRecords = ::System::Void (*)(::System::UInt32, ::PFLOHFIKPPD*, const ::MethodInfo*);
    struct Hook_AddAdvSkillServerRspCheckRecords { static constexpr ::std::uintptr_t rva = 0xFA0D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAdvSkillServerRspCheckRecords"; using Fn = Fn_AddAdvSkillServerRspCheckRecords; };
    static ::System::Void AddAdvSkillServerRspCheckRecords(::System::UInt32 a1, ::PFLOHFIKPPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ADDADVSKILLSERVERRSPCHECKRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::PFLOHFIKPPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ADDADVSKILLSERVERRSPCHECKRECORDS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FaceHitTargetToAttack = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FaceHitTargetToAttack { static constexpr ::std::uintptr_t rva = 0xFA0DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FaceHitTargetToAttack"; using Fn = Fn_m_FaceHitTargetToAttack; };
    static ::System::Void m_FaceHitTargetToAttack(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FACEHITTARGETTOATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FACEHITTARGETTOATTACK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBelongingAdvSkillType = ::RPG::GameCore::AdventureSkillType (*)(::HPICNGFLLCA*, const ::MethodInfo*);
    struct Hook_GetBelongingAdvSkillType { static constexpr ::std::uintptr_t rva = 0xFA0DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBelongingAdvSkillType"; using Fn = Fn_GetBelongingAdvSkillType; };
    static ::RPG::GameCore::AdventureSkillType GetBelongingAdvSkillType(::HPICNGFLLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETBELONGINGADVSKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureSkillType (*)(::HPICNGFLLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETBELONGINGADVSKILLTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAdventureMazeSkill = ::System::Boolean (*)(::HPICNGFLLCA*, const ::MethodInfo*);
    struct Hook_IsAdventureMazeSkill { static constexpr ::std::uintptr_t rva = 0xFA0DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdventureMazeSkill"; using Fn = Fn_IsAdventureMazeSkill; };
    static ::System::Boolean IsAdventureMazeSkill(::HPICNGFLLCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISADVENTUREMAZESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HPICNGFLLCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISADVENTUREMAZESKILL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ProcessOnHitEffect = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AdventureHitConfig*, ::HFBEIAEHLJB*, const ::MethodInfo*);
    struct Hook_ProcessOnHitEffect { static constexpr ::std::uintptr_t rva = 0xFA0DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessOnHitEffect"; using Fn = Fn_ProcessOnHitEffect; };
    static ::System::Void ProcessOnHitEffect(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::AdventureHitConfig* a3, ::HFBEIAEHLJB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_PROCESSONHITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AdventureHitConfig*, ::HFBEIAEHLJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_PROCESSONHITEFFECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProcessOnHitEffect_2 = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureHitConfig*, ::HFBEIAEHLJB*, const ::MethodInfo*);
    struct Hook_ProcessOnHitEffect_2 { static constexpr ::std::uintptr_t rva = 0xFA0DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessOnHitEffect"; using Fn = Fn_ProcessOnHitEffect_2; };
    static ::System::Void ProcessOnHitEffect_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureHitConfig* a3, ::HFBEIAEHLJB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_PROCESSONHITEFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureHitConfig*, ::HFBEIAEHLJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_PROCESSONHITEFFECT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NotifyEntityUIScale = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::CharacterModelScaleEventParam*, const ::MethodInfo*);
    struct Hook_NotifyEntityUIScale { static constexpr ::std::uintptr_t rva = 0xFA0E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyEntityUIScale"; using Fn = Fn_NotifyEntityUIScale; };
    static ::System::Void NotifyEntityUIScale(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::RPG::GameCore::CharacterModelScaleEventParam* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_NOTIFYENTITYUISCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::GameCore::CharacterModelScaleEventParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_NOTIFYENTITYUISCALE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessNPCOnHitEffect = ::System::Void (*)(::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureHitConfig*, ::NAGAOPOFKDI*, const ::MethodInfo*);
    struct Hook_ProcessNPCOnHitEffect { static constexpr ::std::uintptr_t rva = 0xFA0E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessNPCOnHitEffect"; using Fn = Fn_ProcessNPCOnHitEffect; };
    static ::System::Void ProcessNPCOnHitEffect(::UnityEngine::Vector3 a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureHitConfig* a3, ::NAGAOPOFKDI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_PROCESSNPCONHITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureHitConfig*, ::NAGAOPOFKDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_PROCESSNPCONHITEFFECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProcessHitAnimAndEffect = ::System::Void (*)(::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::NAGAOPOFKDI*, const ::MethodInfo*);
    struct Hook_ProcessHitAnimAndEffect { static constexpr ::std::uintptr_t rva = 0xFA0EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessHitAnimAndEffect"; using Fn = Fn_ProcessHitAnimAndEffect; };
    static ::System::Void ProcessHitAnimAndEffect(::UnityEngine::Vector3 a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::System::String* a4, ::System::String* a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::UnityEngine::Vector3* a9, ::NAGAOPOFKDI* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_PROCESSHITANIMANDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, ::NAGAOPOFKDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_PROCESSHITANIMANDEFFECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_GetCurrentSkillIndex = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetCurrentSkillIndex { static constexpr ::std::uintptr_t rva = 0xFA0F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSkillIndex"; using Fn = Fn_GetCurrentSkillIndex; };
    static ::System::Int32 GetCurrentSkillIndex(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTSKILLINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateAttackRangeEnemyList = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateAttackRangeEnemyList { static constexpr ::std::uintptr_t rva = 0xFA0F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateAttackRangeEnemyList"; using Fn = Fn_CalculateAttackRangeEnemyList; };
    static ::Il2CppList<::PDHLJJCMEDJ>* CalculateAttackRangeEnemyList(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Collider* a3, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CALCULATEATTACKRANGEENEMYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CALCULATEATTACKRANGEENEMYLIST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TriggerWaterInteractByAttack = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, const ::MethodInfo*);
    struct Hook_TriggerWaterInteractByAttack { static constexpr ::std::uintptr_t rva = 0xFA108C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerWaterInteractByAttack"; using Fn = Fn_TriggerWaterInteractByAttack; };
    static ::System::Void TriggerWaterInteractByAttack(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRIGGERWATERINTERACTBYATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRIGGERWATERINTERACTBYATTACK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckLocalPlayerCanInteractOption = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckLocalPlayerCanInteractOption { static constexpr ::std::uintptr_t rva = 0xFA113F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLocalPlayerCanInteractOption"; using Fn = Fn_CheckLocalPlayerCanInteractOption; };
    static ::System::Boolean CheckLocalPlayerCanInteractOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CHECKLOCALPLAYERCANINTERACTOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CHECKLOCALPLAYERCANINTERACTOPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEntitySpawnConfig = ::RPG::GameCore::EntitySpawnConfig* (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_GetEntitySpawnConfig { static constexpr ::std::uintptr_t rva = 0xFA115A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntitySpawnConfig"; using Fn = Fn_GetEntitySpawnConfig; };
    static ::RPG::GameCore::EntitySpawnConfig* GetEntitySpawnConfig(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETENTITYSPAWNCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntitySpawnConfig* (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETENTITYSPAWNCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntitySpawnPosition = ::UnityEngine::Vector3 (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_GetEntitySpawnPosition { static constexpr ::std::uintptr_t rva = 0xFA119D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntitySpawnPosition"; using Fn = Fn_GetEntitySpawnPosition; };
    static ::UnityEngine::Vector3 GetEntitySpawnPosition(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETENTITYSPAWNPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETENTITYSPAWNPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBehaviorConfig = ::RPG::GameCore::AdventureBehaviorConfig* (*)(::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_GetBehaviorConfig { static constexpr ::std::uintptr_t rva = 0xFA11AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBehaviorConfig"; using Fn = Fn_GetBehaviorConfig; };
    static ::RPG::GameCore::AdventureBehaviorConfig* GetBehaviorConfig(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETBEHAVIORCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureBehaviorConfig* (*)(::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETBEHAVIORCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSameFloor = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSameFloor { static constexpr ::std::uintptr_t rva = 0xFA11BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameFloor"; using Fn = Fn_IsSameFloor; };
    static ::System::Boolean IsSameFloor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISSAMEFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISSAMEFLOOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsEntityInMap = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntityInMap { static constexpr ::std::uintptr_t rva = 0xFA11C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityInMap"; using Fn = Fn_IsEntityInMap; };
    static ::System::Boolean IsEntityInMap(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISENTITYINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISENTITYINMAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentAdventureMapInfo = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentAdventureMapInfo { static constexpr ::std::uintptr_t rva = 0xFA11D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAdventureMapInfo"; using Fn = Fn_GetCurrentAdventureMapInfo; };
    static ::System::String* GetCurrentAdventureMapInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTADVENTUREMAPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTADVENTUREMAPINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentAdventureMapInfo_2 = ::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetCurrentAdventureMapInfo_2 { static constexpr ::std::uintptr_t rva = 0xFA11FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAdventureMapInfo"; using Fn = Fn_GetCurrentAdventureMapInfo_2; };
    static ::System::Boolean GetCurrentAdventureMapInfo_2(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTADVENTUREMAPINFO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTADVENTUREMAPINFO_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TaskGetValidTarget = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::TargetEvaluator*, const ::MethodInfo*);
    struct Hook_TaskGetValidTarget { static constexpr ::std::uintptr_t rva = 0xFA12180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TaskGetValidTarget"; using Fn = Fn_TaskGetValidTarget; };
    static ::RPG::GameCore::GameEntity* TaskGetValidTarget(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TargetEvaluator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TASKGETVALIDTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::TargetEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TASKGETVALIDTARGET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNpcBornTransform = ::System::Void (*)(::RPG::Client::MapNpcDef*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetNpcBornTransform { static constexpr ::std::uintptr_t rva = 0xFA12580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcBornTransform"; using Fn = Fn_GetNpcBornTransform; };
    static ::System::Void GetNpcBornTransform(::RPG::Client::MapNpcDef* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETNPCBORNTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MapNpcDef*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETNPCBORNTRANSFORM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasUnfinishedMapObjectRefreshTask = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasUnfinishedMapObjectRefreshTask { static constexpr ::std::uintptr_t rva = 0xFA12640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnfinishedMapObjectRefreshTask"; using Fn = Fn_HasUnfinishedMapObjectRefreshTask; };
    static ::System::Boolean HasUnfinishedMapObjectRefreshTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_HASUNFINISHEDMAPOBJECTREFRESHTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_HASUNFINISHEDMAPOBJECTREFRESHTASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CanShowEntityIcon = ::System::Boolean (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_CanShowEntityIcon { static constexpr ::std::uintptr_t rva = 0xFA12790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShowEntityIcon"; using Fn = Fn_CanShowEntityIcon; };
    static ::System::Boolean CanShowEntityIcon(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CANSHOWENTITYICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CANSHOWENTITYICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetSkillPointCollider = ::UnityEngine::Collider* (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_TryGetSkillPointCollider { static constexpr ::std::uintptr_t rva = 0xF9F9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillPointCollider"; using Fn = Fn_TryGetSkillPointCollider; };
    static ::UnityEngine::Collider* TryGetSkillPointCollider(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_TRYGETSKILLPOINTCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_TRYGETSKILLPOINTCOLLIDER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentFastDeliverFinishState = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetCurrentFastDeliverFinishState { static constexpr ::std::uintptr_t rva = 0xFA12830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFastDeliverFinishState"; using Fn = Fn_GetCurrentFastDeliverFinishState; };
    static ::System::Boolean GetCurrentFastDeliverFinishState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERFINISHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERFINISHSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentFastDeliverFocusTarget = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetCurrentFastDeliverFocusTarget { static constexpr ::std::uintptr_t rva = 0xFA12890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFastDeliverFocusTarget"; using Fn = Fn_GetCurrentFastDeliverFocusTarget; };
    static ::System::Boolean GetCurrentFastDeliverFocusTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERFOCUSTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERFOCUSTARGET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentFastDeliverAimFinish = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetCurrentFastDeliverAimFinish { static constexpr ::std::uintptr_t rva = 0xFA12970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFastDeliverAimFinish"; using Fn = Fn_GetCurrentFastDeliverAimFinish; };
    static ::System::Boolean GetCurrentFastDeliverAimFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERAIMFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETCURRENTFASTDELIVERAIMFINISH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAnyFastDeliverPuzzlePlaying = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAnyFastDeliverPuzzlePlaying { static constexpr ::std::uintptr_t rva = 0xFA12A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyFastDeliverPuzzlePlaying"; using Fn = Fn_IsAnyFastDeliverPuzzlePlaying; };
    static ::System::Boolean IsAnyFastDeliverPuzzlePlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISANYFASTDELIVERPUZZLEPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISANYFASTDELIVERPUZZLEPLAYING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EntityLeaveAvailable = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EntityLeaveAvailable { static constexpr ::std::uintptr_t rva = 0xFA12AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EntityLeaveAvailable"; using Fn = Fn_EntityLeaveAvailable; };
    static ::System::Void EntityLeaveAvailable(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ENTITYLEAVEAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ENTITYLEAVEAVAILABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EntityEnterAvailable = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EntityEnterAvailable { static constexpr ::std::uintptr_t rva = 0xFA12D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EntityEnterAvailable"; using Fn = Fn_EntityEnterAvailable; };
    static ::System::Void EntityEnterAvailable(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ENTITYENTERAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ENTITYENTERAVAILABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FilteredAttackDetect = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::Il2CppList<::PDHLJJCMEDJ>*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FilteredAttackDetect { static constexpr ::std::uintptr_t rva = 0xFA12F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilteredAttackDetect"; using Fn = Fn_m_FilteredAttackDetect; };
    static ::Il2CppList<::PDHLJJCMEDJ>* m_FilteredAttackDetect(::Il2CppList<::PDHLJJCMEDJ>* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::UnityEngine::Collider* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_FILTEREDATTACKDETECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::Il2CppList<::PDHLJJCMEDJ>*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_FILTEREDATTACKDETECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CompareCollsionResultConflict = ::System::Boolean (*)(::PDHLJJCMEDJ*, ::PDHLJJCMEDJ*, const ::MethodInfo*);
    struct Hook_m_CompareCollsionResultConflict { static constexpr ::std::uintptr_t rva = 0xFA14B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareCollsionResultConflict"; using Fn = Fn_m_CompareCollsionResultConflict; };
    static ::System::Boolean m_CompareCollsionResultConflict(::PDHLJJCMEDJ* a1, ::PDHLJJCMEDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_COMPARECOLLSIONRESULTCONFLICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PDHLJJCMEDJ*, ::PDHLJJCMEDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_COMPARECOLLSIONRESULTCONFLICT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetAttackDetectRootTransform = ::UnityEngine::Transform* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetAttackDetectRootTransform { static constexpr ::std::uintptr_t rva = 0xFA14BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAttackDetectRootTransform"; using Fn = Fn_m_GetAttackDetectRootTransform; };
    static ::UnityEngine::Transform* m_GetAttackDetectRootTransform(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETATTACKDETECTROOTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETATTACKDETECTROOTTRANSFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AttackDetectByBoxConfig = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AttackDetectByBoxConfig { static constexpr ::std::uintptr_t rva = 0xFA0F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttackDetectByBoxConfig"; using Fn = Fn_m_AttackDetectByBoxConfig; };
    static ::Il2CppList<::PDHLJJCMEDJ>* m_AttackDetectByBoxConfig(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Collider* a3, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYBOXCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYBOXCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_AttackDetectBySphereConfig = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AttackDetectBySphereConfig { static constexpr ::std::uintptr_t rva = 0xFA0FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttackDetectBySphereConfig"; using Fn = Fn_m_AttackDetectBySphereConfig; };
    static ::Il2CppList<::PDHLJJCMEDJ>* m_AttackDetectBySphereConfig(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Collider* a3, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYSPHERECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYSPHERECONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_AttackDetectByCircleConfig = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AttackDetectByCircleConfig { static constexpr ::std::uintptr_t rva = 0xFA0FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttackDetectByCircleConfig"; using Fn = Fn_m_AttackDetectByCircleConfig; };
    static ::Il2CppList<::PDHLJJCMEDJ>* m_AttackDetectByCircleConfig(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Collider* a3, ::RPG::GameCore::AdventureAttackDetectShapeConfig* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYCIRCLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::RPG::GameCore::AdventureAttackDetectShapeConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ATTACKDETECTBYCIRCLECONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_AppendAttackOcclusionExcludeList = ::System::Void (*)(::Il2CppList<::UnityEngine::Transform*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_AppendAttackOcclusionExcludeList { static constexpr ::std::uintptr_t rva = 0xFA14C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendAttackOcclusionExcludeList"; using Fn = Fn_m_AppendAttackOcclusionExcludeList; };
    static ::System::Void m_AppendAttackOcclusionExcludeList(::Il2CppList<::UnityEngine::Transform*>* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_APPENDATTACKOCCLUSIONEXCLUDELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Transform*>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_APPENDATTACKOCCLUSIONEXCLUDELIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AttackOcclusion = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::PDHLJJCMEDJ, ::Il2CppList<::PDHLJJCMEDJ>*, const ::MethodInfo*);
    struct Hook_m_AttackOcclusion { static constexpr ::std::uintptr_t rva = 0xFA139D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AttackOcclusion"; using Fn = Fn_m_AttackOcclusion; };
    static ::System::Boolean m_AttackOcclusion(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::PDHLJJCMEDJ a3, ::Il2CppList<::PDHLJJCMEDJ>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ATTACKOCCLUSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::PDHLJJCMEDJ, ::Il2CppList<::PDHLJJCMEDJ>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ATTACKOCCLUSION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CheckIsChildOfAny = ::System::Boolean (*)(::UnityEngine::Transform*, ::Il2CppList<::PDHLJJCMEDJ>*, const ::MethodInfo*);
    struct Hook_m_CheckIsChildOfAny { static constexpr ::std::uintptr_t rva = 0xFA14D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsChildOfAny"; using Fn = Fn_m_CheckIsChildOfAny; };
    static ::System::Boolean m_CheckIsChildOfAny(::UnityEngine::Transform* a1, ::Il2CppList<::PDHLJJCMEDJ>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CHECKISCHILDOFANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::Il2CppList<::PDHLJJCMEDJ>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CHECKISCHILDOFANY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAdventureBasicInfo = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetAdventureBasicInfo { static constexpr ::std::uintptr_t rva = 0xFA14FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventureBasicInfo"; using Fn = Fn_GetAdventureBasicInfo; };
    static ::Il2CppDictionary<::System::String*, ::System::String*>* GetAdventureBasicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREBASICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETADVENTUREBASICINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPerformanceReplaying = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPerformanceReplaying { static constexpr ::std::uintptr_t rva = 0xFA153B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPerformanceReplaying"; using Fn = Fn_IsPerformanceReplaying; };
    static ::System::Boolean IsPerformanceReplaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISPERFORMANCEREPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISPERFORMANCEREPLAYING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPerformanceReplayInfo = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetPerformanceReplayInfo { static constexpr ::std::uintptr_t rva = 0xFA15440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceReplayInfo"; using Fn = Fn_GetPerformanceReplayInfo; };
    static ::Il2CppDictionary<::System::String*, ::System::String*>* GetPerformanceReplayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETPERFORMANCEREPLAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETPERFORMANCEREPLAYINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GenerateDynamicBuffParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::RPG::GameCore::AdventureModifierInstance*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_GenerateDynamicBuffParams { static constexpr ::std::uintptr_t rva = 0xFA04430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateDynamicBuffParams"; using Fn = Fn_GenerateDynamicBuffParams; };
    static ::Il2CppArray<::RPG::GameCore::FixPoint>* GenerateDynamicBuffParams(::RPG::GameCore::AdventureModifierInstance* a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GENERATEDYNAMICBUFFPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::RPG::GameCore::AdventureModifierInstance*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GENERATEDYNAMICBUFFPARAMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNPCTags = ::RPG::GameCore::HoyoTagContainer* (*)(::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*);
    struct Hook_GetNPCTags { static constexpr ::std::uintptr_t rva = 0xFA15780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCTags"; using Fn = Fn_GetNPCTags; };
    static ::RPG::GameCore::HoyoTagContainer* GetNPCTags(::RPG::GameCore::LevelNPCInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETNPCTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETNPCTAGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarNameIndexFromJsonPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAvatarNameIndexFromJsonPath { static constexpr ::std::uintptr_t rva = 0xFA158D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarNameIndexFromJsonPath"; using Fn = Fn_GetAvatarNameIndexFromJsonPath; };
    static ::System::String* GetAvatarNameIndexFromJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETAVATARNAMEINDEXFROMJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETAVATARNAMEINDEXFROMJSONPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalPlayerNameIndexFromJsonPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLocalPlayerNameIndexFromJsonPath { static constexpr ::std::uintptr_t rva = 0xFA15980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPlayerNameIndexFromJsonPath"; using Fn = Fn_GetLocalPlayerNameIndexFromJsonPath; };
    static ::System::String* GetLocalPlayerNameIndexFromJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYERNAMEINDEXFROMJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETLOCALPLAYERNAMEINDEXFROMJSONPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonsterNameIndexFromTemplatePrefabPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetMonsterNameIndexFromTemplatePrefabPath { static constexpr ::std::uintptr_t rva = 0xFA15A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterNameIndexFromTemplatePrefabPath"; using Fn = Fn_GetMonsterNameIndexFromTemplatePrefabPath; };
    static ::System::String* GetMonsterNameIndexFromTemplatePrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_GETMONSTERNAMEINDEXFROMTEMPLATEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_GETMONSTERNAMEINDEXFROMTEMPLATEPREFABPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsReShaModuleActive = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsReShaModuleActive { static constexpr ::std::uintptr_t rva = 0xFA15B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReShaModuleActive"; using Fn = Fn_IsReShaModuleActive; };
    static ::System::Boolean IsReShaModuleActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_ISRESHAMODULEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_ISRESHAMODULEACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CanPlayIdleShow = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanPlayIdleShow { static constexpr ::std::uintptr_t rva = 0xFA15CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanPlayIdleShow"; using Fn = Fn_CanPlayIdleShow; };
    static ::System::Boolean CanPlayIdleShow(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_CANPLAYIDLESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_CANPLAYIDLESHOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureStatic) == 0x10, "AdventureStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
