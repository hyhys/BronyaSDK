#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEABFKCFPNC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TeamFormationComponent__DataViewRestoreData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/no/NormalTeamFormationServantState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamFormationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mq/MQuaternion.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFC58250)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PREPAREMULTIROWSELECTOR_OFFSET UNITYSDK_OFFSET(0xFC55530)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PRECOMPUTEROWWIDTHSHRINKRATIO_OFFSET UNITYSDK_OFFSET(0xFC55C40)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FILTERDARKFORMATIONIGNORE_OFFSET UNITYSDK_OFFSET(0xFC55FA0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DARKTEAMREFRESHLOCATIONLIST_ONEROW_OFFSET UNITYSDK_OFFSET(0xFC56050)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_APPLYBACKROWOFFSET_OFFSET UNITYSDK_OFFSET(0xFC57950)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHBACKROWFORMATIONOFFSET_OFFSET UNITYSDK_OFFSET(0xFC57F30)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETMULTIROWCOMFORTZONEWIDTH_OFFSET UNITYSDK_OFFSET(0xFC57F70)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISACTIVEMULTIROW_OFFSET UNITYSDK_OFFSET(0xFC58130)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FINDBIGBOSSINDEXINDARKTEAM_OFFSET UNITYSDK_OFFSET(0xFC57180)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BEGINTRACKDARKTEAMFORMATIONCHANGE_OFFSET UNITYSDK_OFFSET(0xFC581D0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ENDTRACKDARKTEAMFORMATIONCHANGE_OFFSET UNITYSDK_OFFSET(0xFC58210)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC58690)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFC58D50)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xFC58FA0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_UNREGISTEREVENTS_OFFSET UNITYSDK_OFFSET(0xFC58A60)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONCHARACTERDIE_OFFSET UNITYSDK_OFFSET(0xFC59290)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEEVENTDIE_OFFSET UNITYSDK_OFFSET(0xFC593F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CACHELASTDIETEAMMATE_OFFSET UNITYSDK_OFFSET(0xFC59370)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONVCAMERASTATECHANGE_OFFSET UNITYSDK_OFFSET(0xFC596B0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBEFORELEVELTURNSTATECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFC59AB0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONENTITYUSESKILL_OFFSET UNITYSDK_OFFSET(0xFC59B40)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEACTIVEENTITYCHANGE_OFFSET UNITYSDK_OFFSET(0xFC59BA0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEONSETCURRENTSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFC59C00)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEGAMEPAGEONFRAMECAPTUREDONE_OFFSET UNITYSDK_OFFSET(0xFC59C60)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLECAMERAMODECHANGE_OFFSET UNITYSDK_OFFSET(0xFC59CC0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONFORVIEWMODE_OFFSET UNITYSDK_OFFSET(0xFC59D20)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_TRIGGERFORMATIONREFRESHWITHREASON_OFFSET UNITYSDK_OFFSET(0xFC59710)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETMAXSOMATOINFORMATION_OFFSET UNITYSDK_OFFSET(0xFC5A6A0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETVALIDROWCOUNT_OFFSET UNITYSDK_OFFSET(0xFC5A800)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONDATACOUNT_OFFSET UNITYSDK_OFFSET(0xFC5A8F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONINDEXRANGE_OFFSET UNITYSDK_OFFSET(0xFC5AB50)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONDATAS_OFFSET UNITYSDK_OFFSET(0xFC5A970)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONDATAS_OFFSET UNITYSDK_OFFSET(0xFC5AF80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0xFC542B0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETPUPPETENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0xFC5B560)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFC5B140)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISMATCHTEAMMEMBERCOUNTINGOPTION_OFFSET UNITYSDK_OFFSET(0xFC5AC70)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFULL_OFFSET UNITYSDK_OFFSET(0xFC5B7B0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFULLFORPUPPET_OFFSET UNITYSDK_OFFSET(0xFC5B890)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISREMOVINGTEAMMATE_OFFSET UNITYSDK_OFFSET(0xFC5B6A0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_IGNOREAROUNDCASTERCALCULATION_OFFSET UNITYSDK_OFFSET(0xFC5B8F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_HASSPARETEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xFC5B9A0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEPOS_OFFSET UNITYSDK_OFFSET(0xFC5BA80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEPOS_OFFSET_2 UNITYSDK_OFFSET(0xFC5CAC0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ADDTEAMMATEENTITY_OFFSET UNITYSDK_OFFSET(0xFC5D890)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETENTITYFORMATIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC5E460)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PREREMOVETEAMMATEENTITY_OFFSET UNITYSDK_OFFSET(0xFC5E6A0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REMOVETEAMMATEENTITY_OFFSET UNITYSDK_OFFSET(0xFC5E710)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ADDCUSTOMUPDATEFORMATION_OFFSET UNITYSDK_OFFSET(0xFC5E920)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REMOVECUSTOMUPDATEFORMATION_OFFSET UNITYSDK_OFFSET(0xFC5EAA0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SORTENTITYBYFORMATIONINDEXINCLUDEREMOVED_OFFSET UNITYSDK_OFFSET(0xFC5EB10)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKTEAMMATEDIRTY_OFFSET UNITYSDK_OFFSET(0xFC5EE90)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_INVERSEFORMATIONENTITYLIST_OFFSET UNITYSDK_OFFSET(0xFC5EEE0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEENTITYWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC5EF80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFORMATIONEDGEENTITY_OFFSET UNITYSDK_OFFSET(0xFC54A90)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMADJOINENTITY_OFFSET UNITYSDK_OFFSET(0xFC5F2D0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONPOS_OFFSET UNITYSDK_OFFSET(0xFC5F420)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC54350)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYWIDTHBYFORMATIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC5F4D0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYBYFORMATIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC5F5B0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONINCAMERASPACE_OFFSET UNITYSDK_OFFSET(0xFC5F650)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONENTITYINCAMERASPACE_OFFSET UNITYSDK_OFFSET(0xFC600E0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETROOTWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC60190)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETROOTWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC606F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETLOCATION_OFFSET UNITYSDK_OFFSET(0xFC608E0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCULATEENEMYBACKROWOFFSET_OFFSET UNITYSDK_OFFSET(0xFC60A10)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETFACEDIR_OFFSET UNITYSDK_OFFSET(0xFC610F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTFACEDIR_OFFSET UNITYSDK_OFFSET(0xFC615E0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_USECUSTOMFORMATION_OFFSET UNITYSDK_OFFSET(0xFC61890)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARUSECUSTOMTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xFC61B00)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKMEMBERUSECUSTOMPOSTION_OFFSET UNITYSDK_OFFSET(0xFC62180)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISMEMBERUSECUSTOMPOSTION_OFFSET UNITYSDK_OFFSET(0xFC62230)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLOCATIONLISTUSECURRENTCONFIG_OFFSET UNITYSDK_OFFSET(0xFC62300)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLOCATIONLIST_OFFSET UNITYSDK_OFFSET(0xFC5A220)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKLOCATIONDIRTY_OFFSET UNITYSDK_OFFSET(0xFC667E0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHCUSTOMTEAMFORMATIONINFOS_OFFSET UNITYSDK_OFFSET(0xFC5D2F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONCENTER_OFFSET UNITYSDK_OFFSET(0xFC5F050)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETLEVELAREAROOTASBATTLECENTER_OFFSET UNITYSDK_OFFSET(0xFC66C80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETCURRENTTEMPLATECONFIGNAME_OFFSET UNITYSDK_OFFSET(0xFC58F10)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETCURRENTTEMPLATECONFIGNAME_OFFSET UNITYSDK_OFFSET(0xFC5A020)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTLIGHTTEAMFIGHTFORMATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFC66F50)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTDARKTEAMFIGHTFORMATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFC57EE0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTLIGHTTEAMFIGHTFORMATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFC66F90)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTDARKTEAMFIGHTFORMATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFC66FF0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTLETEMPORARYLOCATION_OFFSET UNITYSDK_OFFSET(0xFC67050)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC67CC0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTCUSTOMFORMATIONCENTER_OFFSET UNITYSDK_OFFSET(0xFC67E70)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONCENTERWORLDPOSWITHENTITYFILTER_OFFSET UNITYSDK_OFFSET(0xFC66830)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONCENTERWORLDPOSWITHENTITYFILTERINTERNAL_OFFSET UNITYSDK_OFFSET(0xFC68120)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MODIFYDEFAULTTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xFC68C10)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETDEFAULTTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xFC68CF0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCEDGEFORMATIONENTITYCOUNT_OFFSET UNITYSDK_OFFSET(0xFC68D70)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCNEWENTITYTEAMFORMATIONPOS_OFFSET UNITYSDK_OFFSET(0xFC5BC10)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CONTAINSMONSTERRANKSCOREKEY_OFFSET UNITYSDK_OFFSET(0xFC693F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RECORDENTITYFORMATIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC69550)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARRECORDENTITYFORMATION_OFFSET UNITYSDK_OFFSET(0xFC69630)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CREATEFORMATIONSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xFC69690)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARFORMATIONSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xFC69920)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONBYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xFC69A80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEDATAVIEW_OFFSET UNITYSDK_OFFSET(0xFC69E40)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_LOCKFORMATIONREFRESH_OFFSET UNITYSDK_OFFSET(0xFC69EB0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_LOCKFORMATIONREFRESH_OFFSET UNITYSDK_OFFSET(0xFC69EC0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONWIDTH_OFFSET UNITYSDK_OFFSET(0xFC69ED0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONWIDTH_OFFSET UNITYSDK_OFFSET(0xFC69EE0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_LOCATIONROOTWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC69EF0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_LOCATIONROOTWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC69F10)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_TEAMROTATION_OFFSET UNITYSDK_OFFSET(0xFC69F30)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMROTATION_OFFSET UNITYSDK_OFFSET(0xFC69F40)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_TEAMFACEDIR_OFFSET UNITYSDK_OFFSET(0xFC69F50)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMFACEDIR_OFFSET UNITYSDK_OFFSET(0xFC69F60)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMFORWARD_OFFSET UNITYSDK_OFFSET(0xFC69F70)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMLEFT_OFFSET UNITYSDK_OFFSET(0xFC6A160)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONCENTERWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC6A2A0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONCENTERWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC6A2C0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET UNITYSDK_OFFSET(0xFC6A2E0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET UNITYSDK_OFFSET(0xFC6A300)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ALIVEENTITIESFORMATIONCENTERWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC6A320)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_ALIVEENTITIESFORMATIONCENTERWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC6A340)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_WAVEOFMONSTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFC6A360)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_WAVEOFMONSTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFC6A370)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMMATEINDEX_OFFSET UNITYSDK_OFFSET(0xFC5CD10)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORCEREFRESHINVERSEDACTIVEROWINDEX_OFFSET UNITYSDK_OFFSET(0xFC6A380)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RECORDENTITYINITIALPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC5E3C0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETINSERTENTITYINDEX_OFFSET UNITYSDK_OFFSET(0xFC5DDA0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFOLLOWTEAMFOLLOWFORMATIONS_OFFSET UNITYSDK_OFFSET(0xFC61D10)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTFORMATIONSWITHCUSTOMTEAMFORMATIONTYPE_OFFSET UNITYSDK_OFFSET(0xFC6A610)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMCENTERFOLLOW_OFFSET UNITYSDK_OFFSET(0xFC6B030)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTFORMATIONBOUNDS_OFFSET UNITYSDK_OFFSET(0xFC6AA80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_AFTERFORMATIONREFRESH_OFFSET UNITYSDK_OFFSET(0xFC59D70)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SORTTEAMCENTERFOLLOWFORMATION_OFFSET UNITYSDK_OFFSET(0xFC6BB00)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMNORMALCALCULATOR_OFFSET UNITYSDK_OFFSET(0xFC62430)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RANDOMLOCALZOFFSET_OFFSET UNITYSDK_OFFSET(0xFC56FB0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETSERVANTFORCEFOLLOWPOS_OFFSET UNITYSDK_OFFSET(0xFC66260)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMSELECTTARGETCALCULATOR_OFFSET UNITYSDK_OFFSET(0xFC63820)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMCUSTOMZOFFSETCALCULATOR_OFFSET UNITYSDK_OFFSET(0xFC65A40)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEFORMATION_OFFSET UNITYSDK_OFFSET(0xFC5D020)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEEDGEFORMATION_OFFSET UNITYSDK_OFFSET(0xFC6CBB0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEDEFAULTFORMATION_OFFSET UNITYSDK_OFFSET(0xFC6DAA0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCPUPPETAROUNDCASTERINSERTINDEX_OFFSET UNITYSDK_OFFSET(0xFC6EF30)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MOVEPUPPETTOROWINDEX_OFFSET UNITYSDK_OFFSET(0xFC6F070)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REARRANGEPUPPETCHARACTERS_OFFSET UNITYSDK_OFFSET(0xFC6E470)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORMATIONINDEXTOPOS_OFFSET UNITYSDK_OFFSET(0xFC594D0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORMATIONPOSTOINDEX_OFFSET UNITYSDK_OFFSET(0xFC6F1A0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CONVERTFORMATIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC69270)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTNEXTROWDATAS_OFFSET UNITYSDK_OFFSET(0xFC6C970)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DARKTEAMREFRESHLOCATIONLIST_OFFSET UNITYSDK_OFFSET(0xFC651B0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHMODELFLIP_OFFSET UNITYSDK_OFFSET(0xFC6F300)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETLIGHTTEAMFIGHTFORMATIONPARAMS_OFFSET UNITYSDK_OFFSET(0xFC67C40)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDARKTEAMFIGHTFORMATIONPARAMS_OFFSET UNITYSDK_OFFSET(0xFC55EC0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMZOFFSET_OFFSET UNITYSDK_OFFSET(0xFC6C120)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEENTITYWORLDPOS_OFFSET_2 UNITYSDK_OFFSET(0xFC57530)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLEVELENTITYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFC668D0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_APPLYLOCATIONPOSLISTCENTRALOFFSET_OFFSET UNITYSDK_OFFSET(0xFC57320)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCOMFORTZONEOFFSET_OFFSET UNITYSDK_OFFSET(0xFC6C710)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTWORLDROOTPOS_OFFSET UNITYSDK_OFFSET(0xFC60410)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTWORLDROOTROT_OFFSET UNITYSDK_OFFSET(0xFC67AF0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMROTATION_OFFSET UNITYSDK_OFFSET(0xFC6BEA0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONINCAMERASPACE_OFFSET UNITYSDK_OFFSET(0xFC5F6D0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCULATETEAMDISTANCE_OFFSET UNITYSDK_OFFSET(0xFC6FB80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ENEMYFORMATION_OFFSET UNITYSDK_OFFSET(0xFC70550)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_DEFAULTFORMATIONCENTERENTITY_OFFSET UNITYSDK_OFFSET(0xFC705F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_REMOVEVERSIONCOUNTER_OFFSET UNITYSDK_OFFSET(0xFC70650)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CURRENTFORMATIONTYPE_OFFSET UNITYSDK_OFFSET(0xFC70660)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_SERVANTFORMATIONSTATE_OFFSET UNITYSDK_OFFSET(0xFC70670)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ISINCUSTOMFORMATION_OFFSET UNITYSDK_OFFSET(0xFC59F60)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CURRENTCUSTOMFORMATIONNAME_OFFSET UNITYSDK_OFFSET(0xFC70680)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ANYMEMBERUSECUSTOMPOSTION_OFFSET UNITYSDK_OFFSET(0xFC59FC0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CUSTOMFORMATIONCENTERWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC70690)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CUSTOMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET UNITYSDK_OFFSET(0xFC70700)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMZOFFSET_OFFSET UNITYSDK_OFFSET(0xFC70770)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_INVERSEFLAG_OFFSET UNITYSDK_OFFSET(0xFC70780)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_COMFORTZONEWIDTH_OFFSET UNITYSDK_OFFSET(0xFC70450)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_COMFORTZONEWIDTHOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFC70790)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_COMFORTZONEWIDTHOVERRIDE_OFFSET UNITYSDK_OFFSET(0xFC707A0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_AUTOBALANCEDEFAULTFORMATION_OFFSET UNITYSDK_OFFSET(0xFC707B0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_HASCUSTOMTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xFC707C0)

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60066u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecordFormationIndices = 0x18u;
    static constexpr ::std::size_t kField_m_WaveOfMonsterRuntimeID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DefaultFormationCenter = 0x28u;
    static constexpr ::std::size_t kField_m_CustomUpdateFormationDatas = 0x30u;
    static constexpr ::std::size_t kField__multiRowTargetSelector = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentUseTemplateConfigName = 0x40u;
    static constexpr ::std::size_t kField_m_TeamRefreshLocationContext = 0x48u;
    static constexpr ::std::size_t kField_m_Random = 0x50u;
    static constexpr ::std::size_t kField_m_AllTeammateCopy = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentCustomFormationName = 0x60u;
    static constexpr ::std::size_t kField_m_FormationSnapshots = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentLightTeamFightFormationConfig = 0x70u;
    static constexpr ::std::size_t kField_m_UseCustomFormationMembers = 0x78u;
    static constexpr ::std::size_t kField_m_DefaultLocationExtCfgs = 0x80u;
    static constexpr ::std::size_t kField_m_TeamFormationDatas = 0x88u;
    static constexpr ::std::size_t kField_m_DefaultLocationExtCfgs2 = 0x90u;
    static constexpr ::std::size_t kField_m_AllTeammate = 0x98u;
    static constexpr ::std::size_t kField_m_FormationInCameraSpace = 0xA0u;
    static constexpr ::std::size_t kField_m_LastRefreshLocationTemplateConfigName = 0xA8u;
    static constexpr ::std::size_t kField_m_CurrentDarkTeamFightFormationConfig = 0xB0u;
    static constexpr ::std::size_t kField_m_FormationDatasNormal = 0xB8u;
    static constexpr ::std::size_t kField_m_ComfortZoneWidthOverride_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_FormationWidth_k_u_BackingField = 0xC4u;
    static constexpr ::std::size_t kField_m_AllowPuppetMaxCount = 0xC8u;
    static constexpr ::std::size_t kField_m_FormationCenterWorldPos_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_m_MaxLocationCount = 0xD8u;
    static constexpr ::std::size_t kField_m_TeamDistanceCache = 0xDCu;
    static constexpr ::std::size_t kField_m_Team = 0xE0u;
    static constexpr ::std::size_t kField_m_LastDieTeammatePos = 0xE4u;
    static constexpr ::std::size_t kField_m_ServantFormationState = 0xECu;
    static constexpr ::std::size_t kField_m_TeamFaceDir_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_HasCustomTeamFormation = 0xF4u;
    static constexpr ::std::size_t kField_m_CustomFormationCenterDirty = 0xF5u;
    static constexpr ::std::size_t kField_m_IsLocationDirty = 0xF6u;
    static constexpr ::std::size_t kField_m_IsInited = 0xF7u;
    static constexpr ::std::size_t kField__dataViewRestoreData = 0xF8u;
    static constexpr ::std::size_t kField_m_CurrentFormationType = 0x104u;
    static constexpr ::std::size_t kField_m_TeamRotation_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_FormationForceWidthMin = 0x118u;
    static constexpr ::std::size_t kField_m_FormationCenterWorldPosFromBoundBox_k_u_BackingField = 0x11Cu;
    static constexpr ::std::size_t kField_m_LocationRootWorldPos_k_u_BackingField = 0x128u;
    static constexpr ::std::size_t kField_RecordLastMoveTeamOffset = 0x134u;
    static constexpr ::std::size_t kField_m_TeamZOffset = 0x140u;
    static constexpr ::std::size_t kField_m_AliveEntitiesFormationCenterWorldPos_k_u_BackingField = 0x144u;
    static constexpr ::std::size_t kField_m_RemoveVersionCounter = 0x150u;
    static constexpr ::std::size_t kField_m_CustomFormationCenter = 0x154u;
    static constexpr ::std::size_t kField_m_FormationForceWidthMax = 0x160u;
    static constexpr ::std::size_t kField_m_InverseFlag = 0x164u;
    static constexpr ::std::size_t kField_m_LockFormationRefresh_k_u_BackingField = 0x165u;
    static constexpr ::std::size_t kField_m_TeamActiveRowAliveStateFilter = 0x166u;
    static constexpr ::std::size_t kField_m_AutoBalanceDefaultFormation = 0x168u;
    static constexpr ::std::size_t kField_m_IsTeammateDirty = 0x169u;
    static constexpr ::std::size_t kField_m_CustomFormationCenterFromBoundBox = 0x16Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC58250u;
    static constexpr ::std::uintptr_t kRva_PrepareMultiRowSelector = 0xFC55530u;
    static constexpr ::std::uintptr_t kRva_m_PrecomputeRowWidthShrinkRatio = 0xFC55C40u;
    static constexpr ::std::uintptr_t kRva_m_FilterDarkFormationIgnore = 0xFC55FA0u;
    static constexpr ::std::uintptr_t kRva_m_DarkTeamRefreshLocationList_OneRow = 0xFC56050u;
    static constexpr ::std::uintptr_t kRva_m_ApplyBackRowOffset = 0xFC57950u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBackRowFormationOffset = 0xFC57F30u;
    static constexpr ::std::uintptr_t kRva_m_GetMultiRowComfortZoneWidth = 0xFC57F70u;
    static constexpr ::std::uintptr_t kRva_IsActiveMultiRow = 0xFC58130u;
    static constexpr ::std::uintptr_t kRva_m_FindBigBossIndexInDarkTeam = 0xFC57180u;
    static constexpr ::std::uintptr_t kRva_m_BeginTrackDarkTeamFormationChange = 0xFC581D0u;
    static constexpr ::std::uintptr_t kRva_m_EndTrackDarkTeamFormationChange = 0xFC58210u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC58690u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFC58D50u;
    static constexpr ::std::uintptr_t kRva_RegisterEvents = 0xFC58FA0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterEvents = 0xFC58A60u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterDie = 0xFC59290u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEventDie = 0xFC593F0u;
    static constexpr ::std::uintptr_t kRva_m_CacheLastDieTeammate = 0xFC59370u;
    static constexpr ::std::uintptr_t kRva_m_OnVCameraStateChange = 0xFC596B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBeforeLevelTurnStateChangeEvent = 0xFC59AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityUseSkill = 0xFC59B40u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleActiveEntityChange = 0xFC59BA0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnSetCurrentSkillIndex = 0xFC59C00u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePageOnFrameCaptureDone = 0xFC59C60u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCameraModeChange = 0xFC59CC0u;
    static constexpr ::std::uintptr_t kRva_RefreshFormationForViewMode = 0xFC59D20u;
    static constexpr ::std::uintptr_t kRva_m_TriggerFormationRefreshWithReason = 0xFC59710u;
    static constexpr ::std::uintptr_t kRva_GetMaxSomatoInFormation = 0xFC5A6A0u;
    static constexpr ::std::uintptr_t kRva_GetValidRowCount = 0xFC5A800u;
    static constexpr ::std::uintptr_t kRva_GetRowFormationDataCount = 0xFC5A8F0u;
    static constexpr ::std::uintptr_t kRva_GetRowFormationIndexRange = 0xFC5AB50u;
    static constexpr ::std::uintptr_t kRva_GetRowFormationDatas = 0xFC5A970u;
    static constexpr ::std::uintptr_t kRva_GetFormationDatas = 0xFC5AF80u;
    static constexpr ::std::uintptr_t kRva_GetTeamEntityCount = 0xFC542B0u;
    static constexpr ::std::uintptr_t kRva_GetPuppetEntityCount = 0xFC5B560u;
    static constexpr ::std::uintptr_t kRva_GetTeamEntityList = 0xFC5B140u;
    static constexpr ::std::uintptr_t kRva_m_IsMatchTeamMemberCountingOption = 0xFC5AC70u;
    static constexpr ::std::uintptr_t kRva_IsFull = 0xFC5B7B0u;
    static constexpr ::std::uintptr_t kRva_IsFullForPuppet = 0xFC5B890u;
    static constexpr ::std::uintptr_t kRva_IsRemovingTeammate = 0xFC5B6A0u;
    static constexpr ::std::uintptr_t kRva_IgnoreAroundCasterCalculation = 0xFC5B8F0u;
    static constexpr ::std::uintptr_t kRva_HasSpareTeamFormation = 0xFC5B9A0u;
    static constexpr ::std::uintptr_t kRva_SetTeammatePos = 0xFC5BA80u;
    static constexpr ::std::uintptr_t kRva_SetTeammatePos_2 = 0xFC5CAC0u;
    static constexpr ::std::uintptr_t kRva_AddTeammateEntity = 0xFC5D890u;
    static constexpr ::std::uintptr_t kRva_SetEntityFormationIndex = 0xFC5E460u;
    static constexpr ::std::uintptr_t kRva_PreRemoveTeammateEntity = 0xFC5E6A0u;
    static constexpr ::std::uintptr_t kRva_RemoveTeammateEntity = 0xFC5E710u;
    static constexpr ::std::uintptr_t kRva_AddCustomUpdateFormation = 0xFC5E920u;
    static constexpr ::std::uintptr_t kRva_RemoveCustomUpdateFormation = 0xFC5EAA0u;
    static constexpr ::std::uintptr_t kRva_SortEntityByFormationIndexIncludeRemoved = 0xFC5EB10u;
    static constexpr ::std::uintptr_t kRva_MarkTeammateDirty = 0xFC5EE90u;
    static constexpr ::std::uintptr_t kRva_InverseFormationEntityList = 0xFC5EEE0u;
    static constexpr ::std::uintptr_t kRva_SetTeammateEntityWorldPos = 0xFC5EF80u;
    static constexpr ::std::uintptr_t kRva_IsFormationEdgeEntity = 0xFC54A90u;
    static constexpr ::std::uintptr_t kRva_GetTeamAdjoinEntity = 0xFC5F2D0u;
    static constexpr ::std::uintptr_t kRva_GetEntityFormationPos = 0xFC5F420u;
    static constexpr ::std::uintptr_t kRva_GetEntityFormationIndex = 0xFC54350u;
    static constexpr ::std::uintptr_t kRva_GetEntityWidthByFormationIndex = 0xFC5F4D0u;
    static constexpr ::std::uintptr_t kRva_GetEntityByFormationIndex = 0xFC5F5B0u;
    static constexpr ::std::uintptr_t kRva_GetEntityFormationInCameraSpace = 0xFC5F650u;
    static constexpr ::std::uintptr_t kRva_GetFormationEntityInCameraSpace = 0xFC600E0u;
    static constexpr ::std::uintptr_t kRva_ResetRootWorldPos = 0xFC60190u;
    static constexpr ::std::uintptr_t kRva_SetRootWorldPos = 0xFC606F0u;
    static constexpr ::std::uintptr_t kRva_ResetLocation = 0xFC608E0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateEnemyBackRowOffset = 0xFC60A10u;
    static constexpr ::std::uintptr_t kRva_ResetFaceDir = 0xFC610F0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultFaceDir = 0xFC615E0u;
    static constexpr ::std::uintptr_t kRva_UseCustomFormation = 0xFC61890u;
    static constexpr ::std::uintptr_t kRva_ClearUseCustomTeamFormation = 0xFC61B00u;
    static constexpr ::std::uintptr_t kRva_MarkMemberUseCustomPostion = 0xFC62180u;
    static constexpr ::std::uintptr_t kRva_IsMemberUseCustomPostion = 0xFC62230u;
    static constexpr ::std::uintptr_t kRva_RefreshLocationListUseCurrentConfig = 0xFC62300u;
    static constexpr ::std::uintptr_t kRva_RefreshLocationList = 0xFC5A220u;
    static constexpr ::std::uintptr_t kRva_MarkLocationDirty = 0xFC667E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCustomTeamFormationInfos = 0xFC5D2F0u;
    static constexpr ::std::uintptr_t kRva_RefreshFormationCenter = 0xFC5F050u;
    static constexpr ::std::uintptr_t kRva_ResetLevelAreaRootAsBattleCenter = 0xFC66C80u;
    static constexpr ::std::uintptr_t kRva_ResetCurrentTemplateConfigName = 0xFC58F10u;
    static constexpr ::std::uintptr_t kRva_SetCurrentTemplateConfigName = 0xFC5A020u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLightTeamFightFormationConfig = 0xFC66F50u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDarkTeamFightFormationConfig = 0xFC57EE0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultLightTeamFightFormationConfig = 0xFC66F90u;
    static constexpr ::std::uintptr_t kRva_GetDefaultDarkTeamFightFormationConfig = 0xFC66FF0u;
    static constexpr ::std::uintptr_t kRva_SettleTemporaryLocation = 0xFC67050u;
    static constexpr ::std::uintptr_t kRva_GetFormationIndex = 0xFC67CC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentCustomFormationCenter = 0xFC67E70u;
    static constexpr ::std::uintptr_t kRva_GetFormationCenterWorldPosWithEntityFilter = 0xFC66830u;
    static constexpr ::std::uintptr_t kRva_m_GetFormationCenterWorldPosWithEntityFilterInternal = 0xFC68120u;
    static constexpr ::std::uintptr_t kRva_ModifyDefaultTeamFormation = 0xFC68C10u;
    static constexpr ::std::uintptr_t kRva_ResetDefaultTeamFormation = 0xFC68CF0u;
    static constexpr ::std::uintptr_t kRva_m_CalcEdgeFormationEntityCount = 0xFC68D70u;
    static constexpr ::std::uintptr_t kRva_CalcNewEntityTeamFormationPos = 0xFC5BC10u;
    static constexpr ::std::uintptr_t kRva_ContainsMonsterRankScoreKey = 0xFC693F0u;
    static constexpr ::std::uintptr_t kRva_RecordEntityFormationIndex = 0xFC69550u;
    static constexpr ::std::uintptr_t kRva_ClearRecordEntityFormation = 0xFC69630u;
    static constexpr ::std::uintptr_t kRva_CreateFormationSnapshot = 0xFC69690u;
    static constexpr ::std::uintptr_t kRva_ClearFormationSnapshot = 0xFC69920u;
    static constexpr ::std::uintptr_t kRva_RefreshFormationBySnapshot = 0xFC69A80u;
    static constexpr ::std::uintptr_t kRva_OnBattleDataView = 0xFC69E40u;
    static constexpr ::std::uintptr_t kRva_get_LockFormationRefresh = 0xFC69EB0u;
    static constexpr ::std::uintptr_t kRva_set_LockFormationRefresh = 0xFC69EC0u;
    static constexpr ::std::uintptr_t kRva_set_FormationWidth = 0xFC69ED0u;
    static constexpr ::std::uintptr_t kRva_get_FormationWidth = 0xFC69EE0u;
    static constexpr ::std::uintptr_t kRva_set_LocationRootWorldPos = 0xFC69EF0u;
    static constexpr ::std::uintptr_t kRva_get_LocationRootWorldPos = 0xFC69F10u;
    static constexpr ::std::uintptr_t kRva_set_TeamRotation = 0xFC69F30u;
    static constexpr ::std::uintptr_t kRva_get_TeamRotation = 0xFC69F40u;
    static constexpr ::std::uintptr_t kRva_set_TeamFaceDir = 0xFC69F50u;
    static constexpr ::std::uintptr_t kRva_get_TeamFaceDir = 0xFC69F60u;
    static constexpr ::std::uintptr_t kRva_get_TeamForward = 0xFC69F70u;
    static constexpr ::std::uintptr_t kRva_get_TeamLeft = 0xFC6A160u;
    static constexpr ::std::uintptr_t kRva_get_FormationCenterWorldPos = 0xFC6A2A0u;
    static constexpr ::std::uintptr_t kRva_set_FormationCenterWorldPos = 0xFC6A2C0u;
    static constexpr ::std::uintptr_t kRva_get_FormationCenterWorldPosFromBoundBox = 0xFC6A2E0u;
    static constexpr ::std::uintptr_t kRva_set_FormationCenterWorldPosFromBoundBox = 0xFC6A300u;
    static constexpr ::std::uintptr_t kRva_get_AliveEntitiesFormationCenterWorldPos = 0xFC6A320u;
    static constexpr ::std::uintptr_t kRva_set_AliveEntitiesFormationCenterWorldPos = 0xFC6A340u;
    static constexpr ::std::uintptr_t kRva_get_WaveOfMonsterRuntimeID = 0xFC6A360u;
    static constexpr ::std::uintptr_t kRva_set_WaveOfMonsterRuntimeID = 0xFC6A370u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTeammateIndex = 0xFC5CD10u;
    static constexpr ::std::uintptr_t kRva_m_ForceRefreshInversedActiveRowIndex = 0xFC6A380u;
    static constexpr ::std::uintptr_t kRva_m_RecordEntityInitialProperty = 0xFC5E3C0u;
    static constexpr ::std::uintptr_t kRva_m_GetInsertEntityIndex = 0xFC5DDA0u;
    static constexpr ::std::uintptr_t kRva_RefreshFollowTeamFollowFormations = 0xFC61D10u;
    static constexpr ::std::uintptr_t kRva_m_CollectFormationsWithCustomTeamFormationType = 0xFC6A610u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTeamCenterFollow = 0xFC6B030u;
    static constexpr ::std::uintptr_t kRva_m_CollectFormationBounds = 0xFC6AA80u;
    static constexpr ::std::uintptr_t kRva_m_AfterFormationRefresh = 0xFC59D70u;
    static constexpr ::std::uintptr_t kRva_m_SortTeamCenterFollowFormation = 0xFC6BB00u;
    static constexpr ::std::uintptr_t kRva_m_LightTeamNormalCalculator = 0xFC62430u;
    static constexpr ::std::uintptr_t kRva_m_RandomLocalZOffset = 0xFC56FB0u;
    static constexpr ::std::uintptr_t kRva_SetServantForceFollowPos = 0xFC66260u;
    static constexpr ::std::uintptr_t kRva_m_LightTeamSelectTargetCalculator = 0xFC63820u;
    static constexpr ::std::uintptr_t kRva_m_LightTeamCustomZOffsetCalculator = 0xFC65A40u;
    static constexpr ::std::uintptr_t kRva_m_BalanceFormation = 0xFC5D020u;
    static constexpr ::std::uintptr_t kRva_m_BalanceEdgeFormation = 0xFC6CBB0u;
    static constexpr ::std::uintptr_t kRva_m_BalanceDefaultFormation = 0xFC6DAA0u;
    static constexpr ::std::uintptr_t kRva_m_CalcPuppetAroundCasterInsertIndex = 0xFC6EF30u;
    static constexpr ::std::uintptr_t kRva_m_MovePuppetToRowIndex = 0xFC6F070u;
    static constexpr ::std::uintptr_t kRva_m_RearrangePuppetCharacters = 0xFC6E470u;
    static constexpr ::std::uintptr_t kRva_m_FormationIndexToPos = 0xFC594D0u;
    static constexpr ::std::uintptr_t kRva_m_FormationPosToIndex = 0xFC6F1A0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertFormationIndex = 0xFC69270u;
    static constexpr ::std::uintptr_t kRva_m_CollectNextRowDatas = 0xFC6C970u;
    static constexpr ::std::uintptr_t kRva_m_DarkTeamRefreshLocationList = 0xFC651B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshModelFlip = 0xFC6F300u;
    static constexpr ::std::uintptr_t kRva_m_GetLightTeamFightFormationParams = 0xFC67C40u;
    static constexpr ::std::uintptr_t kRva_m_GetDarkTeamFightFormationParams = 0xFC55EC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTeamZOffset = 0xFC6C120u;
    static constexpr ::std::uintptr_t kRva_m_SetTeammateEntityWorldPos = 0xFC57530u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLevelEntityTransform = 0xFC668D0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyLocationPosListCentralOffset = 0xFC57320u;
    static constexpr ::std::uintptr_t kRva_m_GetComfortZoneOffset = 0xFC6C710u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultWorldRootPos = 0xFC60410u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultWorldRootRot = 0xFC67AF0u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamRotation = 0xFC6BEA0u;
    static constexpr ::std::uintptr_t kRva_RefreshFormationInCameraSpace = 0xFC5F6D0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateTeamDistance = 0xFC6FB80u;
    static constexpr ::std::uintptr_t kRva_get_EnemyFormation = 0xFC70550u;
    static constexpr ::std::uintptr_t kRva_get_DefaultFormationCenterEntity = 0xFC705F0u;
    static constexpr ::std::uintptr_t kRva_get_RemoveVersionCounter = 0xFC70650u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFormationType = 0xFC70660u;
    static constexpr ::std::uintptr_t kRva_get_ServantFormationState = 0xFC70670u;
    static constexpr ::std::uintptr_t kRva_get_IsInCustomFormation = 0xFC59F60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCustomFormationName = 0xFC70680u;
    static constexpr ::std::uintptr_t kRva_get_AnyMemberUseCustomPostion = 0xFC59FC0u;
    static constexpr ::std::uintptr_t kRva_get_CustomFormationCenterWorldPos = 0xFC70690u;
    static constexpr ::std::uintptr_t kRva_get_CustomFormationCenterWorldPosFromBoundBox = 0xFC70700u;
    static constexpr ::std::uintptr_t kRva_get_TeamZOffset = 0xFC70770u;
    static constexpr ::std::uintptr_t kRva_get_InverseFlag = 0xFC70780u;
    static constexpr ::std::uintptr_t kRva_get_ComfortZoneWidth = 0xFC70450u;
    static constexpr ::std::uintptr_t kRva_get_ComfortZoneWidthOverride = 0xFC70790u;
    static constexpr ::std::uintptr_t kRva_set_ComfortZoneWidthOverride = 0xFC707A0u;
    static constexpr ::std::uintptr_t kRva_get_AutoBalanceDefaultFormation = 0xFC707B0u;
    static constexpr ::std::uintptr_t kRva_get_HasCustomTeamFormation = 0xFC707C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationComponent_TypeDefinitionIndex = 60066u;
#pragma pack(push, 1)
class TeamFormationComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using MultiRowTargetSelector = ::RPG::GameCore::TeamFormationComponent__MultiRowTargetSelector;
    using RowFormationLocationData = ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData;
    using RowFormationRefreshGroup = ::RPG::GameCore::TeamFormationComponent__RowFormationRefreshGroup;
    using MultiRowLocationContext = ::RPG::GameCore::TeamFormationComponent__MultiRowLocationContext;
    using EntityFormationSortData = ::RPG::GameCore::TeamFormationComponent__EntityFormationSortData;
    using DataViewRestoreData = ::RPG::GameCore::TeamFormationComponent__DataViewRestoreData;
    using u_u_c = ::RPG::GameCore::TeamFormationComponent__u_u_c;
    using u_u_c_u_DisplayClass171_0 = ::RPG::GameCore::TeamFormationComponent__u_u_c_u_DisplayClass171_0;
    ::Il2CppObject* m_RecordFormationIndices; // 0x18
    ::Il2CppList<::System::UInt32>* m_WaveOfMonsterRuntimeID_k_u_BackingField; // 0x20
    ::CJEEJFDPPNG* m_DefaultFormationCenter; // 0x28
    ::Il2CppList<::CJEEJFDPPNG*>* m_CustomUpdateFormationDatas; // 0x30
    ::RPG::GameCore::TeamFormationComponent__MultiRowTargetSelector* _multiRowTargetSelector; // 0x38
    ::System::String* m_CurrentUseTemplateConfigName; // 0x40
    ::RPG::GameCore::TeamFormationComponent__MultiRowLocationContext* m_TeamRefreshLocationContext; // 0x48
    ::NEFDNOMJMNF* m_Random; // 0x50
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_AllTeammateCopy; // 0x58
    ::System::String* m_CurrentCustomFormationName; // 0x60
    ::Il2CppDictionary<::System::String*, ::JOKOBANBMCF*>* m_FormationSnapshots; // 0x68
    ::RPG::GameCore::LightTeamFightFormationConfig* m_CurrentLightTeamFightFormationConfig; // 0x70
    ::Il2CppDictionary<::CJEEJFDPPNG*, ::System::Boolean>* m_UseCustomFormationMembers; // 0x78
    ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>* m_DefaultLocationExtCfgs; // 0x80
    ::Il2CppList<::CJEEJFDPPNG*>* m_TeamFormationDatas; // 0x88
    ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>* m_DefaultLocationExtCfgs2; // 0x90
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_AllTeammate; // 0x98
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_FormationInCameraSpace; // 0xA0
    ::System::String* m_LastRefreshLocationTemplateConfigName; // 0xA8
    ::RPG::GameCore::DarkTeamFightFormationConfig* m_CurrentDarkTeamFightFormationConfig; // 0xB0
    ::Il2CppList<::CJEEJFDPPNG*>* m_FormationDatasNormal; // 0xB8
    ::System::Single m_ComfortZoneWidthOverride_k_u_BackingField; // 0xC0
    ::System::Single m_FormationWidth_k_u_BackingField; // 0xC4
    ::System::UInt32 m_AllowPuppetMaxCount; // 0xC8
    ::RPG::MVector3 m_FormationCenterWorldPos_k_u_BackingField; // 0xCC
    ::System::Int32 m_MaxLocationCount; // 0xD8
    ::System::Single m_TeamDistanceCache; // 0xDC
    ::RPG::GameCore::TeamType m_Team; // 0xE0
    ::BEABFKCFPNC m_LastDieTeammatePos; // 0xE4
    ::RPG::GameCore::NormalTeamFormationServantState m_ServantFormationState; // 0xEC
    ::System::Single m_TeamFaceDir_k_u_BackingField; // 0xF0
    ::System::Boolean m_HasCustomTeamFormation; // 0xF4
    ::System::Boolean m_CustomFormationCenterDirty; // 0xF5
    ::System::Boolean m_IsLocationDirty; // 0xF6
    ::System::Boolean m_IsInited; // 0xF7
    ::RPG::GameCore::TeamFormationComponent__DataViewRestoreData _dataViewRestoreData; // 0xF8
    ::RPG::GameCore::TeamFormationType m_CurrentFormationType; // 0x104
    ::RPG::MQuaternion m_TeamRotation_k_u_BackingField; // 0x108
    ::System::Single m_FormationForceWidthMin; // 0x118
    ::RPG::MVector3 m_FormationCenterWorldPosFromBoundBox_k_u_BackingField; // 0x11C
    ::RPG::MVector3 m_LocationRootWorldPos_k_u_BackingField; // 0x128
    ::RPG::MVector3 RecordLastMoveTeamOffset; // 0x134
    ::System::Single m_TeamZOffset; // 0x140
    ::RPG::MVector3 m_AliveEntitiesFormationCenterWorldPos_k_u_BackingField; // 0x144
    ::System::UInt32 m_RemoveVersionCounter; // 0x150
    ::RPG::MVector3 m_CustomFormationCenter; // 0x154
    ::System::Single m_FormationForceWidthMax; // 0x160
    ::System::Boolean m_InverseFlag; // 0x164
    ::System::Boolean m_LockFormationRefresh_k_u_BackingField; // 0x165
    ::RPG::GameCore::AliveStateMask m_TeamActiveRowAliveStateFilter; // 0x166
    ::System::Boolean m_AutoBalanceDefaultFormation; // 0x168
    ::System::Boolean m_IsTeammateDirty; // 0x169
    ::std::uint8_t _pad_0x16A[0x2];
    ::RPG::MVector3 m_CustomFormationCenterFromBoundBox; // 0x16C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC58250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareMultiRowSelector = ::FMJICMKBGMK* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PrepareMultiRowSelector { static constexpr ::std::uintptr_t rva = 0xFC55530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareMultiRowSelector"; using Fn = Fn_PrepareMultiRowSelector; };
    ::FMJICMKBGMK* PrepareMultiRowSelector(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PREPAREMULTIROWSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMJICMKBGMK* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PREPAREMULTIROWSELECTOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_PrecomputeRowWidthShrinkRatio = ::System::Single (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_PrecomputeRowWidthShrinkRatio { static constexpr ::std::uintptr_t rva = 0xFC55C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrecomputeRowWidthShrinkRatio"; using Fn = Fn_m_PrecomputeRowWidthShrinkRatio; };
    ::System::Single m_PrecomputeRowWidthShrinkRatio(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PRECOMPUTEROWWIDTHSHRINKRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PRECOMPUTEROWWIDTHSHRINKRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FilterDarkFormationIgnore = ::System::Boolean (*)(void*, ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*, const ::MethodInfo*);
    struct Hook_m_FilterDarkFormationIgnore { static constexpr ::std::uintptr_t rva = 0xFC55FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterDarkFormationIgnore"; using Fn = Fn_m_FilterDarkFormationIgnore; };
    ::System::Boolean m_FilterDarkFormationIgnore(::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FILTERDARKFORMATIONIGNORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FILTERDARKFORMATIONIGNORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DarkTeamRefreshLocationList_OneRow = ::System::Void (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_DarkTeamRefreshLocationList_OneRow { static constexpr ::std::uintptr_t rva = 0xFC56050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DarkTeamRefreshLocationList_OneRow"; using Fn = Fn_m_DarkTeamRefreshLocationList_OneRow; };
    ::System::Void m_DarkTeamRefreshLocationList_OneRow(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DARKTEAMREFRESHLOCATIONLIST_ONEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DARKTEAMREFRESHLOCATIONLIST_ONEROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyBackRowOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ApplyBackRowOffset { static constexpr ::std::uintptr_t rva = 0xFC57950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyBackRowOffset"; using Fn = Fn_m_ApplyBackRowOffset; };
    ::System::Void m_ApplyBackRowOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_APPLYBACKROWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_APPLYBACKROWOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBackRowFormationOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBackRowFormationOffset { static constexpr ::std::uintptr_t rva = 0xFC57F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBackRowFormationOffset"; using Fn = Fn_m_RefreshBackRowFormationOffset; };
    ::System::Void m_RefreshBackRowFormationOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHBACKROWFORMATIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHBACKROWFORMATIONOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMultiRowComfortZoneWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMultiRowComfortZoneWidth { static constexpr ::std::uintptr_t rva = 0xFC57F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMultiRowComfortZoneWidth"; using Fn = Fn_m_GetMultiRowComfortZoneWidth; };
    ::System::Single m_GetMultiRowComfortZoneWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETMULTIROWCOMFORTZONEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETMULTIROWCOMFORTZONEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveMultiRow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveMultiRow { static constexpr ::std::uintptr_t rva = 0xFC58130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActiveMultiRow"; using Fn = Fn_IsActiveMultiRow; };
    ::System::Boolean IsActiveMultiRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISACTIVEMULTIROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISACTIVEMULTIROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindBigBossIndexInDarkTeam = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindBigBossIndexInDarkTeam { static constexpr ::std::uintptr_t rva = 0xFC57180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindBigBossIndexInDarkTeam"; using Fn = Fn_m_FindBigBossIndexInDarkTeam; };
    ::System::Int32 m_FindBigBossIndexInDarkTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FINDBIGBOSSINDEXINDARKTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FINDBIGBOSSINDEXINDARKTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeginTrackDarkTeamFormationChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeginTrackDarkTeamFormationChange { static constexpr ::std::uintptr_t rva = 0xFC581D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginTrackDarkTeamFormationChange"; using Fn = Fn_m_BeginTrackDarkTeamFormationChange; };
    ::System::Void m_BeginTrackDarkTeamFormationChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BEGINTRACKDARKTEAMFORMATIONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BEGINTRACKDARKTEAMFORMATIONCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndTrackDarkTeamFormationChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndTrackDarkTeamFormationChange { static constexpr ::std::uintptr_t rva = 0xFC58210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndTrackDarkTeamFormationChange"; using Fn = Fn_m_EndTrackDarkTeamFormationChange; };
    ::System::Void m_EndTrackDarkTeamFormationChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ENDTRACKDARKTEAMFORMATIONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ENDTRACKDARKTEAMFORMATIONCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC58690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, ::System::Int32, ::RPG::GameCore::AliveStateMask, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFC58D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::TeamType a1, ::System::Int32 a2, ::RPG::GameCore::AliveStateMask a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, ::System::Int32, ::RPG::GameCore::AliveStateMask, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterEvents { static constexpr ::std::uintptr_t rva = 0xFC58FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEvents"; using Fn = Fn_RegisterEvents; };
    ::System::Void RegisterEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REGISTEREVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REGISTEREVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterEvents { static constexpr ::std::uintptr_t rva = 0xFC58A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterEvents"; using Fn = Fn_UnRegisterEvents; };
    ::System::Void UnRegisterEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_UNREGISTEREVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_UNREGISTEREVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCharacterDie = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCharacterDie { static constexpr ::std::uintptr_t rva = 0xFC59290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterDie"; using Fn = Fn_m_OnCharacterDie; };
    ::System::Void m_OnCharacterDie(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONCHARACTERDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONCHARACTERDIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEventDie = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnBattleEventDie { static constexpr ::std::uintptr_t rva = 0xFC593F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEventDie"; using Fn = Fn_m_OnBattleEventDie; };
    ::System::Void m_OnBattleEventDie(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEEVENTDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEEVENTDIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CacheLastDieTeammate = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CacheLastDieTeammate { static constexpr ::std::uintptr_t rva = 0xFC59370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheLastDieTeammate"; using Fn = Fn_m_CacheLastDieTeammate; };
    ::System::Void m_CacheLastDieTeammate(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CACHELASTDIETEAMMATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CACHELASTDIETEAMMATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnVCameraStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnVCameraStateChange { static constexpr ::std::uintptr_t rva = 0xFC596B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnVCameraStateChange"; using Fn = Fn_m_OnVCameraStateChange; };
    ::System::Void m_OnVCameraStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONVCAMERASTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONVCAMERASTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBeforeLevelTurnStateChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnBeforeLevelTurnStateChangeEvent { static constexpr ::std::uintptr_t rva = 0xFC59AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeforeLevelTurnStateChangeEvent"; using Fn = Fn_m_OnBeforeLevelTurnStateChangeEvent; };
    ::System::Void m_OnBeforeLevelTurnStateChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBEFORELEVELTURNSTATECHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBEFORELEVELTURNSTATECHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityUseSkill = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEntityUseSkill { static constexpr ::std::uintptr_t rva = 0xFC59B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityUseSkill"; using Fn = Fn_m_OnEntityUseSkill; };
    ::System::Void m_OnEntityUseSkill(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONENTITYUSESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONENTITYUSESKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleActiveEntityChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleActiveEntityChange { static constexpr ::std::uintptr_t rva = 0xFC59BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleActiveEntityChange"; using Fn = Fn_m_OnBattleActiveEntityChange; };
    ::System::Void m_OnBattleActiveEntityChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEACTIVEENTITYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEACTIVEENTITYCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnSetCurrentSkillIndex = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnSetCurrentSkillIndex { static constexpr ::std::uintptr_t rva = 0xFC59C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnSetCurrentSkillIndex"; using Fn = Fn_m_OnBattleOnSetCurrentSkillIndex; };
    ::System::Void m_OnBattleOnSetCurrentSkillIndex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEONSETCURRENTSKILLINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEONSETCURRENTSKILLINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGamePageOnFrameCaptureDone = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePageOnFrameCaptureDone { static constexpr ::std::uintptr_t rva = 0xFC59C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePageOnFrameCaptureDone"; using Fn = Fn_m_OnBattleGamePageOnFrameCaptureDone; };
    ::System::Void m_OnBattleGamePageOnFrameCaptureDone(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEGAMEPAGEONFRAMECAPTUREDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEGAMEPAGEONFRAMECAPTUREDONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCameraModeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCameraModeChange { static constexpr ::std::uintptr_t rva = 0xFC59CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCameraModeChange"; using Fn = Fn_m_OnBattleCameraModeChange; };
    ::System::Void m_OnBattleCameraModeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLECAMERAMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLECAMERAMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshFormationForViewMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFormationForViewMode { static constexpr ::std::uintptr_t rva = 0xFC59D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFormationForViewMode"; using Fn = Fn_RefreshFormationForViewMode; };
    ::System::Void RefreshFormationForViewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONFORVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONFORVIEWMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerFormationRefreshWithReason = ::System::Void (*)(void*, ::RPG::GameCore::CustomTeamFormationRefreshReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TriggerFormationRefreshWithReason { static constexpr ::std::uintptr_t rva = 0xFC59710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerFormationRefreshWithReason"; using Fn = Fn_m_TriggerFormationRefreshWithReason; };
    ::System::Void m_TriggerFormationRefreshWithReason(::RPG::GameCore::CustomTeamFormationRefreshReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_TRIGGERFORMATIONREFRESHWITHREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CustomTeamFormationRefreshReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_TRIGGERFORMATIONREFRESHWITHREASON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaxSomatoInFormation = ::RPG::GameCore::CharacterSomatoType (*)(void*, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*);
    struct Hook_GetMaxSomatoInFormation { static constexpr ::std::uintptr_t rva = 0xFC5A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxSomatoInFormation"; using Fn = Fn_GetMaxSomatoInFormation; };
    ::RPG::GameCore::CharacterSomatoType GetMaxSomatoInFormation(::RPG::GameCore::EntityTypeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETMAXSOMATOINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterSomatoType (*)(void*, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETMAXSOMATOINFORMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValidRowCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetValidRowCount { static constexpr ::std::uintptr_t rva = 0xFC5A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidRowCount"; using Fn = Fn_GetValidRowCount; };
    ::System::Int32 GetValidRowCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETVALIDROWCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETVALIDROWCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRowFormationDataCount = ::System::Int32 (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetRowFormationDataCount { static constexpr ::std::uintptr_t rva = 0xFC5A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowFormationDataCount"; using Fn = Fn_GetRowFormationDataCount; };
    ::System::Int32 GetRowFormationDataCount(::System::Int32 a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONDATACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONDATACOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRowFormationIndexRange = ::System::Void (*)(void*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetRowFormationIndexRange { static constexpr ::std::uintptr_t rva = 0xFC5AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowFormationIndexRange"; using Fn = Fn_GetRowFormationIndexRange; };
    ::System::Void GetRowFormationIndexRange(::System::Int32 a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONINDEXRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONINDEXRANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRowFormationDatas = ::Il2CppObject* (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetRowFormationDatas { static constexpr ::std::uintptr_t rva = 0xFC5A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowFormationDatas"; using Fn = Fn_GetRowFormationDatas; };
    ::Il2CppObject* GetRowFormationDatas(::System::Int32 a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETROWFORMATIONDATAS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFormationDatas = ::Il2CppObject* (*)(void*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetFormationDatas { static constexpr ::std::uintptr_t rva = 0xFC5AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationDatas"; using Fn = Fn_GetFormationDatas; };
    ::Il2CppObject* GetFormationDatas(::RPG::GameCore::TeamMemberCountingOption a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONDATAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTeamEntityCount = ::System::Int32 (*)(void*, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*);
    struct Hook_GetTeamEntityCount { static constexpr ::std::uintptr_t rva = 0xFC542B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamEntityCount"; using Fn = Fn_GetTeamEntityCount; };
    ::System::Int32 GetTeamEntityCount(::RPG::GameCore::TeamMemberCountingOption a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMENTITYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMENTITYCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPuppetEntityCount = ::System::UInt32 (*)(void*, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*);
    struct Hook_GetPuppetEntityCount { static constexpr ::std::uintptr_t rva = 0xFC5B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuppetEntityCount"; using Fn = Fn_GetPuppetEntityCount; };
    ::System::UInt32 GetPuppetEntityCount(::RPG::GameCore::TeamMemberCountingOption a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETPUPPETENTITYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETPUPPETENTITYCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamEntityList = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetTeamEntityList { static constexpr ::std::uintptr_t rva = 0xFC5B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamEntityList"; using Fn = Fn_GetTeamEntityList; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GetTeamEntityList(::RPG::GameCore::TeamMemberCountingOption a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMENTITYLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsMatchTeamMemberCountingOption = ::System::Boolean (*)(void*, ::CJEEJFDPPNG*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsMatchTeamMemberCountingOption { static constexpr ::std::uintptr_t rva = 0xFC5AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMatchTeamMemberCountingOption"; using Fn = Fn_m_IsMatchTeamMemberCountingOption; };
    ::System::Boolean m_IsMatchTeamMemberCountingOption(::CJEEJFDPPNG* a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISMATCHTEAMMEMBERCOUNTINGOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJEEJFDPPNG*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISMATCHTEAMMEMBERCOUNTINGOPTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsFull = ::System::Boolean (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_IsFull { static constexpr ::std::uintptr_t rva = 0xFC5B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFull"; using Fn = Fn_IsFull; };
    ::System::Boolean IsFull(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFullForPuppet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFullForPuppet { static constexpr ::std::uintptr_t rva = 0xFC5B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFullForPuppet"; using Fn = Fn_IsFullForPuppet; };
    ::System::Boolean IsFullForPuppet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFULLFORPUPPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFULLFORPUPPET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRemovingTeammate = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsRemovingTeammate { static constexpr ::std::uintptr_t rva = 0xFC5B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRemovingTeammate"; using Fn = Fn_IsRemovingTeammate; };
    ::System::Boolean IsRemovingTeammate(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISREMOVINGTEAMMATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISREMOVINGTEAMMATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IgnoreAroundCasterCalculation = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IgnoreAroundCasterCalculation { static constexpr ::std::uintptr_t rva = 0xFC5B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IgnoreAroundCasterCalculation"; using Fn = Fn_IgnoreAroundCasterCalculation; };
    ::System::Boolean IgnoreAroundCasterCalculation(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_IGNOREAROUNDCASTERCALCULATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_IGNOREAROUNDCASTERCALCULATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSpareTeamFormation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSpareTeamFormation { static constexpr ::std::uintptr_t rva = 0xFC5B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSpareTeamFormation"; using Fn = Fn_HasSpareTeamFormation; };
    ::System::Boolean HasSpareTeamFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_HASSPARETEAMFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_HASSPARETEAMFORMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTeammatePos = ::System::Void (*)(void*, ::CJEEJFDPPNG*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamLocationType, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTeammatePos { static constexpr ::std::uintptr_t rva = 0xFC5BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeammatePos"; using Fn = Fn_SetTeammatePos; };
    ::System::Void SetTeammatePos(::CJEEJFDPPNG* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TeamLocationType a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamLocationType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTeammatePos_2 = ::System::Void (*)(void*, ::CJEEJFDPPNG*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTeammatePos_2 { static constexpr ::std::uintptr_t rva = 0xFC5CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeammatePos"; using Fn = Fn_SetTeammatePos_2; };
    ::System::Void SetTeammatePos_2(::CJEEJFDPPNG* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEPOS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEPOS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTeammateEntity = ::System::Boolean (*)(void*, ::CJEEJFDPPNG*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddTeammateEntity { static constexpr ::std::uintptr_t rva = 0xFC5D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTeammateEntity"; using Fn = Fn_AddTeammateEntity; };
    ::System::Boolean AddTeammateEntity(::CJEEJFDPPNG* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ADDTEAMMATEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJEEJFDPPNG*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ADDTEAMMATEENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetEntityFormationIndex = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetEntityFormationIndex { static constexpr ::std::uintptr_t rva = 0xFC5E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntityFormationIndex"; using Fn = Fn_SetEntityFormationIndex; };
    ::System::Void SetEntityFormationIndex(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETENTITYFORMATIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETENTITYFORMATIONINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PreRemoveTeammateEntity = ::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_PreRemoveTeammateEntity { static constexpr ::std::uintptr_t rva = 0xFC5E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreRemoveTeammateEntity"; using Fn = Fn_PreRemoveTeammateEntity; };
    ::System::Void PreRemoveTeammateEntity(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PREREMOVETEAMMATEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_PREREMOVETEAMMATEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTeammateEntity = ::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_RemoveTeammateEntity { static constexpr ::std::uintptr_t rva = 0xFC5E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTeammateEntity"; using Fn = Fn_RemoveTeammateEntity; };
    ::System::Void RemoveTeammateEntity(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REMOVETEAMMATEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REMOVETEAMMATEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCustomUpdateFormation = ::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_AddCustomUpdateFormation { static constexpr ::std::uintptr_t rva = 0xFC5E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCustomUpdateFormation"; using Fn = Fn_AddCustomUpdateFormation; };
    ::System::Void AddCustomUpdateFormation(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ADDCUSTOMUPDATEFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ADDCUSTOMUPDATEFORMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveCustomUpdateFormation = ::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_RemoveCustomUpdateFormation { static constexpr ::std::uintptr_t rva = 0xFC5EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCustomUpdateFormation"; using Fn = Fn_RemoveCustomUpdateFormation; };
    ::System::Void RemoveCustomUpdateFormation(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REMOVECUSTOMUPDATEFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REMOVECUSTOMUPDATEFORMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortEntityByFormationIndexIncludeRemoved = ::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_SortEntityByFormationIndexIncludeRemoved { static constexpr ::std::uintptr_t rva = 0xFC5EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortEntityByFormationIndexIncludeRemoved"; using Fn = Fn_SortEntityByFormationIndexIncludeRemoved; };
    static ::System::Void SortEntityByFormationIndexIncludeRemoved(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SORTENTITYBYFORMATIONINDEXINCLUDEREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SORTENTITYBYFORMATIONINDEXINCLUDEREMOVED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarkTeammateDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkTeammateDirty { static constexpr ::std::uintptr_t rva = 0xFC5EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkTeammateDirty"; using Fn = Fn_MarkTeammateDirty; };
    ::System::Void MarkTeammateDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKTEAMMATEDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKTEAMMATEDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InverseFormationEntityList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InverseFormationEntityList { static constexpr ::std::uintptr_t rva = 0xFC5EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseFormationEntityList"; using Fn = Fn_InverseFormationEntityList; };
    ::System::Void InverseFormationEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_INVERSEFORMATIONENTITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_INVERSEFORMATIONENTITYLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTeammateEntityWorldPos = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTeammateEntityWorldPos { static constexpr ::std::uintptr_t rva = 0xFC5EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTeammateEntityWorldPos"; using Fn = Fn_SetTeammateEntityWorldPos; };
    ::System::Void SetTeammateEntityWorldPos(::RPG::GameCore::GameEntity* a1, ::RPG::MVector3 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEENTITYWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEENTITYWORLDPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsFormationEdgeEntity = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsFormationEdgeEntity { static constexpr ::std::uintptr_t rva = 0xFC54A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFormationEdgeEntity"; using Fn = Fn_IsFormationEdgeEntity; };
    ::System::Boolean IsFormationEdgeEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFORMATIONEDGEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISFORMATIONEDGEENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamAdjoinEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*);
    struct Hook_GetTeamAdjoinEntity { static constexpr ::std::uintptr_t rva = 0xFC5F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamAdjoinEntity"; using Fn = Fn_GetTeamAdjoinEntity; };
    ::RPG::GameCore::GameEntity* GetTeamAdjoinEntity(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamMemberCountingOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMADJOINENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMADJOINENTITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEntityFormationPos = ::BEABFKCFPNC (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetEntityFormationPos { static constexpr ::std::uintptr_t rva = 0xFC5F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityFormationPos"; using Fn = Fn_GetEntityFormationPos; };
    ::BEABFKCFPNC GetEntityFormationPos(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BEABFKCFPNC (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEntityFormationIndex = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEntityFormationIndex { static constexpr ::std::uintptr_t rva = 0xFC54350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityFormationIndex"; using Fn = Fn_GetEntityFormationIndex; };
    ::System::Int32 GetEntityFormationIndex(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEntityWidthByFormationIndex = ::System::Single (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*);
    struct Hook_GetEntityWidthByFormationIndex { static constexpr ::std::uintptr_t rva = 0xFC5F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityWidthByFormationIndex"; using Fn = Fn_GetEntityWidthByFormationIndex; };
    ::System::Single GetEntityWidthByFormationIndex(::System::Int32 a1, ::RPG::GameCore::TeamMemberCountingOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYWIDTHBYFORMATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYWIDTHBYFORMATIONINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEntityByFormationIndex = ::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*);
    struct Hook_GetEntityByFormationIndex { static constexpr ::std::uintptr_t rva = 0xFC5F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityByFormationIndex"; using Fn = Fn_GetEntityByFormationIndex; };
    ::RPG::GameCore::GameEntity* GetEntityByFormationIndex(::System::Int32 a1, ::RPG::GameCore::TeamMemberCountingOption a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYBYFORMATIONINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYBYFORMATIONINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEntityFormationInCameraSpace = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::UnityEngine::Camera*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEntityFormationInCameraSpace { static constexpr ::std::uintptr_t rva = 0xFC5F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityFormationInCameraSpace"; using Fn = Fn_GetEntityFormationInCameraSpace; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GetEntityFormationInCameraSpace(::UnityEngine::Camera* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONINCAMERASPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::UnityEngine::Camera*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETENTITYFORMATIONINCAMERASPACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFormationEntityInCameraSpace = ::RPG::GameCore::GameEntity* (*)(void*, ::UnityEngine::Camera*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFormationEntityInCameraSpace { static constexpr ::std::uintptr_t rva = 0xFC600E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationEntityInCameraSpace"; using Fn = Fn_GetFormationEntityInCameraSpace; };
    ::RPG::GameCore::GameEntity* GetFormationEntityInCameraSpace(::UnityEngine::Camera* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONENTITYINCAMERASPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::UnityEngine::Camera*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONENTITYINCAMERASPACE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetRootWorldPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetRootWorldPos { static constexpr ::std::uintptr_t rva = 0xFC60190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetRootWorldPos"; using Fn = Fn_ResetRootWorldPos; };
    ::System::Void ResetRootWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETROOTWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETROOTWORLDPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRootWorldPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_SetRootWorldPos { static constexpr ::std::uintptr_t rva = 0xFC606F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRootWorldPos"; using Fn = Fn_SetRootWorldPos; };
    ::System::Void SetRootWorldPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETROOTWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETROOTWORLDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetLocation = ::System::Void (*)(void*, ::Il2CppList<::RPG::MVector3>*, const ::MethodInfo*);
    struct Hook_ResetLocation { static constexpr ::std::uintptr_t rva = 0xFC608E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLocation"; using Fn = Fn_ResetLocation; };
    ::System::Void ResetLocation(::Il2CppList<::RPG::MVector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::MVector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETLOCATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateEnemyBackRowOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CalculateEnemyBackRowOffset { static constexpr ::std::uintptr_t rva = 0xFC60A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateEnemyBackRowOffset"; using Fn = Fn_m_CalculateEnemyBackRowOffset; };
    ::System::Void m_CalculateEnemyBackRowOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCULATEENEMYBACKROWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCULATEENEMYBACKROWOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetFaceDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFaceDir { static constexpr ::std::uintptr_t rva = 0xFC610F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFaceDir"; using Fn = Fn_ResetFaceDir; };
    ::System::Void ResetFaceDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETFACEDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETFACEDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultFaceDir = ::System::Single (*)(void*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::TeamFormationComponent*, const ::MethodInfo*);
    struct Hook_GetDefaultFaceDir { static constexpr ::std::uintptr_t rva = 0xFC615E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultFaceDir"; using Fn = Fn_GetDefaultFaceDir; };
    ::System::Single GetDefaultFaceDir(::RPG::GameCore::TransformComponent* a1, ::RPG::GameCore::TeamFormationComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTFACEDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::TeamFormationComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTFACEDIR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UseCustomFormation = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_UseCustomFormation { static constexpr ::std::uintptr_t rva = 0xFC61890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseCustomFormation"; using Fn = Fn_UseCustomFormation; };
    ::System::Void UseCustomFormation(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_USECUSTOMFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_USECUSTOMFORMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearUseCustomTeamFormation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUseCustomTeamFormation { static constexpr ::std::uintptr_t rva = 0xFC61B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUseCustomTeamFormation"; using Fn = Fn_ClearUseCustomTeamFormation; };
    ::System::Void ClearUseCustomTeamFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARUSECUSTOMTEAMFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARUSECUSTOMTEAMFORMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkMemberUseCustomPostion = ::System::Void (*)(void*, ::CJEEJFDPPNG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkMemberUseCustomPostion { static constexpr ::std::uintptr_t rva = 0xFC62180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkMemberUseCustomPostion"; using Fn = Fn_MarkMemberUseCustomPostion; };
    ::System::Void MarkMemberUseCustomPostion(::CJEEJFDPPNG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKMEMBERUSECUSTOMPOSTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKMEMBERUSECUSTOMPOSTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsMemberUseCustomPostion = ::System::Boolean (*)(void*, ::CJEEJFDPPNG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsMemberUseCustomPostion { static constexpr ::std::uintptr_t rva = 0xFC62230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMemberUseCustomPostion"; using Fn = Fn_IsMemberUseCustomPostion; };
    ::System::Boolean IsMemberUseCustomPostion(::CJEEJFDPPNG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISMEMBERUSECUSTOMPOSTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJEEJFDPPNG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ISMEMBERUSECUSTOMPOSTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshLocationListUseCurrentConfig = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshLocationListUseCurrentConfig { static constexpr ::std::uintptr_t rva = 0xFC62300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLocationListUseCurrentConfig"; using Fn = Fn_RefreshLocationListUseCurrentConfig; };
    ::System::Void RefreshLocationListUseCurrentConfig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLOCATIONLISTUSECURRENTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLOCATIONLISTUSECURRENTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshLocationList = ::System::Void (*)(void*, ::RPG::GameCore::TeamFormationType, ::System::Boolean, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::NormalTeamFormationServantState, const ::MethodInfo*);
    struct Hook_RefreshLocationList { static constexpr ::std::uintptr_t rva = 0xFC5A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLocationList"; using Fn = Fn_RefreshLocationList; };
    ::System::Void RefreshLocationList(::RPG::GameCore::TeamFormationType a1, ::System::Boolean a2, ::RPG::GameCore::GameEntity* a3, ::System::Boolean a4, ::System::Boolean a5, ::RPG::GameCore::NormalTeamFormationServantState a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLOCATIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamFormationType, ::System::Boolean, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::NormalTeamFormationServantState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLOCATIONLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MarkLocationDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkLocationDirty { static constexpr ::std::uintptr_t rva = 0xFC667E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkLocationDirty"; using Fn = Fn_MarkLocationDirty; };
    ::System::Void MarkLocationDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKLOCATIONDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MARKLOCATIONDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCustomTeamFormationInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshCustomTeamFormationInfos { static constexpr ::std::uintptr_t rva = 0xFC5D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCustomTeamFormationInfos"; using Fn = Fn_m_RefreshCustomTeamFormationInfos; };
    ::System::Void m_RefreshCustomTeamFormationInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHCUSTOMTEAMFORMATIONINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHCUSTOMTEAMFORMATIONINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshFormationCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFormationCenter { static constexpr ::std::uintptr_t rva = 0xFC5F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFormationCenter"; using Fn = Fn_RefreshFormationCenter; };
    ::System::Void RefreshFormationCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetLevelAreaRootAsBattleCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLevelAreaRootAsBattleCenter { static constexpr ::std::uintptr_t rva = 0xFC66C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLevelAreaRootAsBattleCenter"; using Fn = Fn_ResetLevelAreaRootAsBattleCenter; };
    ::System::Void ResetLevelAreaRootAsBattleCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETLEVELAREAROOTASBATTLECENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETLEVELAREAROOTASBATTLECENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCurrentTemplateConfigName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCurrentTemplateConfigName { static constexpr ::std::uintptr_t rva = 0xFC58F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCurrentTemplateConfigName"; using Fn = Fn_ResetCurrentTemplateConfigName; };
    ::System::Void ResetCurrentTemplateConfigName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETCURRENTTEMPLATECONFIGNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETCURRENTTEMPLATECONFIGNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentTemplateConfigName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCurrentTemplateConfigName { static constexpr ::std::uintptr_t rva = 0xFC5A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentTemplateConfigName"; using Fn = Fn_SetCurrentTemplateConfigName; };
    ::System::Void SetCurrentTemplateConfigName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETCURRENTTEMPLATECONFIGNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETCURRENTTEMPLATECONFIGNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentLightTeamFightFormationConfig = ::RPG::GameCore::LightTeamFightFormationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentLightTeamFightFormationConfig { static constexpr ::std::uintptr_t rva = 0xFC66F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLightTeamFightFormationConfig"; using Fn = Fn_GetCurrentLightTeamFightFormationConfig; };
    ::RPG::GameCore::LightTeamFightFormationConfig* GetCurrentLightTeamFightFormationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTLIGHTTEAMFIGHTFORMATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LightTeamFightFormationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTLIGHTTEAMFIGHTFORMATIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDarkTeamFightFormationConfig = ::RPG::GameCore::DarkTeamFightFormationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDarkTeamFightFormationConfig { static constexpr ::std::uintptr_t rva = 0xFC57EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDarkTeamFightFormationConfig"; using Fn = Fn_GetCurrentDarkTeamFightFormationConfig; };
    ::RPG::GameCore::DarkTeamFightFormationConfig* GetCurrentDarkTeamFightFormationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTDARKTEAMFIGHTFORMATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DarkTeamFightFormationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTDARKTEAMFIGHTFORMATIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultLightTeamFightFormationConfig = ::RPG::GameCore::LightTeamFightFormationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultLightTeamFightFormationConfig { static constexpr ::std::uintptr_t rva = 0xFC66F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultLightTeamFightFormationConfig"; using Fn = Fn_GetDefaultLightTeamFightFormationConfig; };
    ::RPG::GameCore::LightTeamFightFormationConfig* GetDefaultLightTeamFightFormationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTLIGHTTEAMFIGHTFORMATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LightTeamFightFormationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTLIGHTTEAMFIGHTFORMATIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultDarkTeamFightFormationConfig = ::RPG::GameCore::DarkTeamFightFormationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultDarkTeamFightFormationConfig { static constexpr ::std::uintptr_t rva = 0xFC66FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultDarkTeamFightFormationConfig"; using Fn = Fn_GetDefaultDarkTeamFightFormationConfig; };
    ::RPG::GameCore::DarkTeamFightFormationConfig* GetDefaultDarkTeamFightFormationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTDARKTEAMFIGHTFORMATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DarkTeamFightFormationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTDARKTEAMFIGHTFORMATIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SettleTemporaryLocation = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SettleTemporaryLocation { static constexpr ::std::uintptr_t rva = 0xFC67050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SettleTemporaryLocation"; using Fn = Fn_SettleTemporaryLocation; };
    ::System::Void SettleTemporaryLocation(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTLETEMPORARYLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTLETEMPORARYLOCATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormationIndex = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetFormationIndex { static constexpr ::std::uintptr_t rva = 0xFC67CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationIndex"; using Fn = Fn_GetFormationIndex; };
    ::System::Int32 GetFormationIndex(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetCurrentCustomFormationCenter = ::RPG::MVector3 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetCurrentCustomFormationCenter { static constexpr ::std::uintptr_t rva = 0xFC67E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentCustomFormationCenter"; using Fn = Fn_m_GetCurrentCustomFormationCenter; };
    ::RPG::MVector3 m_GetCurrentCustomFormationCenter(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTCUSTOMFORMATIONCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCURRENTCUSTOMFORMATIONCENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormationCenterWorldPosWithEntityFilter = ::RPG::MVector3 (*)(void*, ::RPG::GameCore::AliveStateMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFormationCenterWorldPosWithEntityFilter { static constexpr ::std::uintptr_t rva = 0xFC66830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationCenterWorldPosWithEntityFilter"; using Fn = Fn_GetFormationCenterWorldPosWithEntityFilter; };
    ::RPG::MVector3 GetFormationCenterWorldPosWithEntityFilter(::RPG::GameCore::AliveStateMask a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONCENTERWORLDPOSWITHENTITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::GameCore::AliveStateMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONCENTERWORLDPOSWITHENTITYFILTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetFormationCenterWorldPosWithEntityFilterInternal = ::RPG::MVector3 (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::GameCore::AliveStateMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetFormationCenterWorldPosWithEntityFilterInternal { static constexpr ::std::uintptr_t rva = 0xFC68120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFormationCenterWorldPosWithEntityFilterInternal"; using Fn = Fn_m_GetFormationCenterWorldPosWithEntityFilterInternal; };
    ::RPG::MVector3 m_GetFormationCenterWorldPosWithEntityFilterInternal(::Il2CppList<::CJEEJFDPPNG*>* a1, ::RPG::GameCore::AliveStateMask a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONCENTERWORLDPOSWITHENTITYFILTERINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::GameCore::AliveStateMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETFORMATIONCENTERWORLDPOSWITHENTITYFILTERINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ModifyDefaultTeamFormation = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>*, ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>*, const ::MethodInfo*);
    struct Hook_ModifyDefaultTeamFormation { static constexpr ::std::uintptr_t rva = 0xFC68C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyDefaultTeamFormation"; using Fn = Fn_ModifyDefaultTeamFormation; };
    ::System::Void ModifyDefaultTeamFormation(::System::Single a1, ::System::Single a2, ::RPG::GameCore::GameEntity* a3, ::System::Boolean a4, ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>* a5, ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MODIFYDEFAULTTEAMFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>*, ::Il2CppArray<::RPG::GameCore::LocationExtraConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MODIFYDEFAULTTEAMFORMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ResetDefaultTeamFormation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDefaultTeamFormation { static constexpr ::std::uintptr_t rva = 0xFC68CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDefaultTeamFormation"; using Fn = Fn_ResetDefaultTeamFormation; };
    ::System::Void ResetDefaultTeamFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETDEFAULTTEAMFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RESETDEFAULTTEAMFORMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalcEdgeFormationEntityCount = ::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CalcEdgeFormationEntityCount { static constexpr ::std::uintptr_t rva = 0xFC68D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcEdgeFormationEntityCount"; using Fn = Fn_m_CalcEdgeFormationEntityCount; };
    ::System::Void m_CalcEdgeFormationEntityCount(::Il2CppList<::CJEEJFDPPNG*>* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCEDGEFORMATIONENTITYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCEDGEFORMATIONENTITYCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CalcNewEntityTeamFormationPos = ::BEABFKCFPNC (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamLocationType, ::System::Int32, ::Il2CppObject*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_CalcNewEntityTeamFormationPos { static constexpr ::std::uintptr_t rva = 0xFC5BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcNewEntityTeamFormationPos"; using Fn = Fn_CalcNewEntityTeamFormationPos; };
    ::BEABFKCFPNC CalcNewEntityTeamFormationPos(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TeamLocationType a2, ::System::Int32 a3, ::Il2CppObject* a4, ::CJEEJFDPPNG* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCNEWENTITYTEAMFORMATIONPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BEABFKCFPNC (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamLocationType, ::System::Int32, ::Il2CppObject*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCNEWENTITYTEAMFORMATIONPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ContainsMonsterRankScoreKey = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsMonsterRankScoreKey { static constexpr ::std::uintptr_t rva = 0xFC693F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsMonsterRankScoreKey"; using Fn = Fn_ContainsMonsterRankScoreKey; };
    ::System::Boolean ContainsMonsterRankScoreKey(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CONTAINSMONSTERRANKSCOREKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CONTAINSMONSTERRANKSCOREKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordEntityFormationIndex = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RecordEntityFormationIndex { static constexpr ::std::uintptr_t rva = 0xFC69550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordEntityFormationIndex"; using Fn = Fn_RecordEntityFormationIndex; };
    ::System::Void RecordEntityFormationIndex(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RECORDENTITYFORMATIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RECORDENTITYFORMATIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRecordEntityFormation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRecordEntityFormation { static constexpr ::std::uintptr_t rva = 0xFC69630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRecordEntityFormation"; using Fn = Fn_ClearRecordEntityFormation; };
    ::System::Void ClearRecordEntityFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARRECORDENTITYFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARRECORDENTITYFORMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFormationSnapshot = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateFormationSnapshot { static constexpr ::std::uintptr_t rva = 0xFC69690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFormationSnapshot"; using Fn = Fn_CreateFormationSnapshot; };
    ::System::Void CreateFormationSnapshot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CREATEFORMATIONSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CREATEFORMATIONSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearFormationSnapshot = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearFormationSnapshot { static constexpr ::std::uintptr_t rva = 0xFC69920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFormationSnapshot"; using Fn = Fn_ClearFormationSnapshot; };
    ::System::Void ClearFormationSnapshot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARFORMATIONSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CLEARFORMATIONSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshFormationBySnapshot = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RefreshFormationBySnapshot { static constexpr ::std::uintptr_t rva = 0xFC69A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFormationBySnapshot"; using Fn = Fn_RefreshFormationBySnapshot; };
    ::System::Void RefreshFormationBySnapshot(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONBYSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONBYSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBattleDataView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnBattleDataView { static constexpr ::std::uintptr_t rva = 0xFC69E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleDataView"; using Fn = Fn_OnBattleDataView; };
    ::System::Void OnBattleDataView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEDATAVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ONBATTLEDATAVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockFormationRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockFormationRefresh { static constexpr ::std::uintptr_t rva = 0xFC69EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockFormationRefresh"; using Fn = Fn_get_LockFormationRefresh; };
    ::System::Boolean get_LockFormationRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_LOCKFORMATIONREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_LOCKFORMATIONREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockFormationRefresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LockFormationRefresh { static constexpr ::std::uintptr_t rva = 0xFC69EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockFormationRefresh"; using Fn = Fn_set_LockFormationRefresh; };
    ::System::Void set_LockFormationRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_LOCKFORMATIONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_LOCKFORMATIONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_FormationWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FormationWidth { static constexpr ::std::uintptr_t rva = 0xFC69ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FormationWidth"; using Fn = Fn_set_FormationWidth; };
    ::System::Void set_FormationWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FormationWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormationWidth { static constexpr ::std::uintptr_t rva = 0xFC69EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormationWidth"; using Fn = Fn_get_FormationWidth; };
    ::System::Single get_FormationWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocationRootWorldPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_LocationRootWorldPos { static constexpr ::std::uintptr_t rva = 0xFC69EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocationRootWorldPos"; using Fn = Fn_set_LocationRootWorldPos; };
    ::System::Void set_LocationRootWorldPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_LOCATIONROOTWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_LOCATIONROOTWORLDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocationRootWorldPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocationRootWorldPos { static constexpr ::std::uintptr_t rva = 0xFC69F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocationRootWorldPos"; using Fn = Fn_get_LocationRootWorldPos; };
    ::RPG::MVector3 get_LocationRootWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_LOCATIONROOTWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_LOCATIONROOTWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamRotation = ::System::Void (*)(void*, ::RPG::MQuaternion, const ::MethodInfo*);
    struct Hook_set_TeamRotation { static constexpr ::std::uintptr_t rva = 0xFC69F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamRotation"; using Fn = Fn_set_TeamRotation; };
    ::System::Void set_TeamRotation(::RPG::MQuaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_TEAMROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MQuaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_TEAMROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamRotation = ::RPG::MQuaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamRotation { static constexpr ::std::uintptr_t rva = 0xFC69F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamRotation"; using Fn = Fn_get_TeamRotation; };
    ::RPG::MQuaternion get_TeamRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamFaceDir = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TeamFaceDir { static constexpr ::std::uintptr_t rva = 0xFC69F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamFaceDir"; using Fn = Fn_set_TeamFaceDir; };
    ::System::Void set_TeamFaceDir(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_TEAMFACEDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_TEAMFACEDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamFaceDir = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamFaceDir { static constexpr ::std::uintptr_t rva = 0xFC69F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamFaceDir"; using Fn = Fn_get_TeamFaceDir; };
    ::System::Single get_TeamFaceDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMFACEDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMFACEDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamForward = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamForward { static constexpr ::std::uintptr_t rva = 0xFC69F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamForward"; using Fn = Fn_get_TeamForward; };
    ::RPG::MVector3 get_TeamForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamLeft = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamLeft { static constexpr ::std::uintptr_t rva = 0xFC6A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamLeft"; using Fn = Fn_get_TeamLeft; };
    ::RPG::MVector3 get_TeamLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormationCenterWorldPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormationCenterWorldPos { static constexpr ::std::uintptr_t rva = 0xFC6A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormationCenterWorldPos"; using Fn = Fn_get_FormationCenterWorldPos; };
    ::RPG::MVector3 get_FormationCenterWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONCENTERWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONCENTERWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FormationCenterWorldPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_FormationCenterWorldPos { static constexpr ::std::uintptr_t rva = 0xFC6A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FormationCenterWorldPos"; using Fn = Fn_set_FormationCenterWorldPos; };
    ::System::Void set_FormationCenterWorldPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONCENTERWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONCENTERWORLDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FormationCenterWorldPosFromBoundBox = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormationCenterWorldPosFromBoundBox { static constexpr ::std::uintptr_t rva = 0xFC6A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormationCenterWorldPosFromBoundBox"; using Fn = Fn_get_FormationCenterWorldPosFromBoundBox; };
    ::RPG::MVector3 get_FormationCenterWorldPosFromBoundBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_FORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FormationCenterWorldPosFromBoundBox = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_FormationCenterWorldPosFromBoundBox { static constexpr ::std::uintptr_t rva = 0xFC6A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FormationCenterWorldPosFromBoundBox"; using Fn = Fn_set_FormationCenterWorldPosFromBoundBox; };
    ::System::Void set_FormationCenterWorldPosFromBoundBox(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_FORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AliveEntitiesFormationCenterWorldPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AliveEntitiesFormationCenterWorldPos { static constexpr ::std::uintptr_t rva = 0xFC6A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AliveEntitiesFormationCenterWorldPos"; using Fn = Fn_get_AliveEntitiesFormationCenterWorldPos; };
    ::RPG::MVector3 get_AliveEntitiesFormationCenterWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ALIVEENTITIESFORMATIONCENTERWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ALIVEENTITIESFORMATIONCENTERWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AliveEntitiesFormationCenterWorldPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_AliveEntitiesFormationCenterWorldPos { static constexpr ::std::uintptr_t rva = 0xFC6A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AliveEntitiesFormationCenterWorldPos"; using Fn = Fn_set_AliveEntitiesFormationCenterWorldPos; };
    ::System::Void set_AliveEntitiesFormationCenterWorldPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_ALIVEENTITIESFORMATIONCENTERWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_ALIVEENTITIESFORMATIONCENTERWORLDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaveOfMonsterRuntimeID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveOfMonsterRuntimeID { static constexpr ::std::uintptr_t rva = 0xFC6A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveOfMonsterRuntimeID"; using Fn = Fn_get_WaveOfMonsterRuntimeID; };
    ::Il2CppList<::System::UInt32>* get_WaveOfMonsterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_WAVEOFMONSTERRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_WAVEOFMONSTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaveOfMonsterRuntimeID = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_WaveOfMonsterRuntimeID { static constexpr ::std::uintptr_t rva = 0xFC6A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaveOfMonsterRuntimeID"; using Fn = Fn_set_WaveOfMonsterRuntimeID; };
    ::System::Void set_WaveOfMonsterRuntimeID(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_WAVEOFMONSTERRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_WAVEOFMONSTERRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTeammateIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTeammateIndex { static constexpr ::std::uintptr_t rva = 0xFC5CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTeammateIndex"; using Fn = Fn_m_RefreshTeammateIndex; };
    ::System::Void m_RefreshTeammateIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMMATEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMMATEINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForceRefreshInversedActiveRowIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ForceRefreshInversedActiveRowIndex { static constexpr ::std::uintptr_t rva = 0xFC6A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceRefreshInversedActiveRowIndex"; using Fn = Fn_m_ForceRefreshInversedActiveRowIndex; };
    ::System::Void m_ForceRefreshInversedActiveRowIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORCEREFRESHINVERSEDACTIVEROWINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORCEREFRESHINVERSEDACTIVEROWINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordEntityInitialProperty = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_RecordEntityInitialProperty { static constexpr ::std::uintptr_t rva = 0xFC5E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordEntityInitialProperty"; using Fn = Fn_m_RecordEntityInitialProperty; };
    ::System::Void m_RecordEntityInitialProperty(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RECORDENTITYINITIALPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RECORDENTITYINITIALPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInsertEntityIndex = ::System::Int32 (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetInsertEntityIndex { static constexpr ::std::uintptr_t rva = 0xFC5DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInsertEntityIndex"; using Fn = Fn_m_GetInsertEntityIndex; };
    ::System::Int32 m_GetInsertEntityIndex(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETINSERTENTITYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETINSERTENTITYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshFollowTeamFollowFormations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFollowTeamFollowFormations { static constexpr ::std::uintptr_t rva = 0xFC61D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFollowTeamFollowFormations"; using Fn = Fn_RefreshFollowTeamFollowFormations; };
    ::System::Void RefreshFollowTeamFollowFormations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFOLLOWTEAMFOLLOWFORMATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFOLLOWTEAMFOLLOWFORMATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectFormationsWithCustomTeamFormationType = ::System::Int32 (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::GameCore::CharacterFormationType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CollectFormationsWithCustomTeamFormationType { static constexpr ::std::uintptr_t rva = 0xFC6A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectFormationsWithCustomTeamFormationType"; using Fn = Fn_m_CollectFormationsWithCustomTeamFormationType; };
    ::System::Int32 m_CollectFormationsWithCustomTeamFormationType(::Il2CppList<::CJEEJFDPPNG*>* a1, ::RPG::GameCore::CharacterFormationType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTFORMATIONSWITHCUSTOMTEAMFORMATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::GameCore::CharacterFormationType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTFORMATIONSWITHCUSTOMTEAMFORMATIONTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshTeamCenterFollow = ::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RefreshTeamCenterFollow { static constexpr ::std::uintptr_t rva = 0xFC6B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTeamCenterFollow"; using Fn = Fn_m_RefreshTeamCenterFollow; };
    ::System::Void m_RefreshTeamCenterFollow(::Il2CppList<::CJEEJFDPPNG*>* a1, ::RPG::MVector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMCENTERFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMCENTERFOLLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CollectFormationBounds = ::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_m_CollectFormationBounds { static constexpr ::std::uintptr_t rva = 0xFC6AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectFormationBounds"; using Fn = Fn_m_CollectFormationBounds; };
    ::System::Void m_CollectFormationBounds(::Il2CppList<::CJEEJFDPPNG*>* a1, ::RPG::MVector3* a2, ::RPG::MVector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTFORMATIONBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::MVector3*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTFORMATIONBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AfterFormationRefresh = ::System::Void (*)(void*, ::CJEEJFDPPNG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AfterFormationRefresh { static constexpr ::std::uintptr_t rva = 0xFC59D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AfterFormationRefresh"; using Fn = Fn_m_AfterFormationRefresh; };
    ::System::Void m_AfterFormationRefresh(::CJEEJFDPPNG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_AFTERFORMATIONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_AFTERFORMATIONREFRESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortTeamCenterFollowFormation = ::System::Int32 (*)(void*, ::CJEEJFDPPNG*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_m_SortTeamCenterFollowFormation { static constexpr ::std::uintptr_t rva = 0xFC6BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortTeamCenterFollowFormation"; using Fn = Fn_m_SortTeamCenterFollowFormation; };
    ::System::Int32 m_SortTeamCenterFollowFormation(::CJEEJFDPPNG* a1, ::CJEEJFDPPNG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SORTTEAMCENTERFOLLOWFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CJEEJFDPPNG*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SORTTEAMCENTERFOLLOWFORMATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LightTeamNormalCalculator = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LightTeamNormalCalculator { static constexpr ::std::uintptr_t rva = 0xFC62430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LightTeamNormalCalculator"; using Fn = Fn_m_LightTeamNormalCalculator; };
    ::System::Void m_LightTeamNormalCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMNORMALCALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMNORMALCALCULATOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RandomLocalZOffset = ::System::Single (*)(void*, ::RPG::GameCore::LocationConfig*, const ::MethodInfo*);
    struct Hook_m_RandomLocalZOffset { static constexpr ::std::uintptr_t rva = 0xFC56FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RandomLocalZOffset"; using Fn = Fn_m_RandomLocalZOffset; };
    ::System::Single m_RandomLocalZOffset(::RPG::GameCore::LocationConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RANDOMLOCALZOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::LocationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_RANDOMLOCALZOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetServantForceFollowPos = ::System::Void (*)(void*, ::RPG::GameCore::NormalTeamFormationServantState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetServantForceFollowPos { static constexpr ::std::uintptr_t rva = 0xFC66260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServantForceFollowPos"; using Fn = Fn_SetServantForceFollowPos; };
    ::System::Void SetServantForceFollowPos(::RPG::GameCore::NormalTeamFormationServantState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETSERVANTFORCEFOLLOWPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NormalTeamFormationServantState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETSERVANTFORCEFOLLOWPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LightTeamSelectTargetCalculator = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_LightTeamSelectTargetCalculator { static constexpr ::std::uintptr_t rva = 0xFC63820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LightTeamSelectTargetCalculator"; using Fn = Fn_m_LightTeamSelectTargetCalculator; };
    ::System::Void m_LightTeamSelectTargetCalculator(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMSELECTTARGETCALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMSELECTTARGETCALCULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LightTeamCustomZOffsetCalculator = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_LightTeamCustomZOffsetCalculator { static constexpr ::std::uintptr_t rva = 0xFC65A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LightTeamCustomZOffsetCalculator"; using Fn = Fn_m_LightTeamCustomZOffsetCalculator; };
    ::System::Void m_LightTeamCustomZOffsetCalculator(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMCUSTOMZOFFSETCALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_LIGHTTEAMCUSTOMZOFFSETCALCULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BalanceFormation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_BalanceFormation { static constexpr ::std::uintptr_t rva = 0xFC5D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BalanceFormation"; using Fn = Fn_m_BalanceFormation; };
    ::System::Boolean m_BalanceFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEFORMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BalanceEdgeFormation = ::System::Boolean (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*);
    struct Hook_m_BalanceEdgeFormation { static constexpr ::std::uintptr_t rva = 0xFC6CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BalanceEdgeFormation"; using Fn = Fn_m_BalanceEdgeFormation; };
    ::System::Boolean m_BalanceEdgeFormation(::Il2CppList<::CJEEJFDPPNG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEEDGEFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEEDGEFORMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BalanceDefaultFormation = ::System::Boolean (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*);
    struct Hook_m_BalanceDefaultFormation { static constexpr ::std::uintptr_t rva = 0xFC6DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BalanceDefaultFormation"; using Fn = Fn_m_BalanceDefaultFormation; };
    ::System::Boolean m_BalanceDefaultFormation(::Il2CppList<::CJEEJFDPPNG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEDEFAULTFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_BALANCEDEFAULTFORMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcPuppetAroundCasterInsertIndex = ::System::Int32 (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::CJEEJFDPPNG*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CalcPuppetAroundCasterInsertIndex { static constexpr ::std::uintptr_t rva = 0xFC6EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcPuppetAroundCasterInsertIndex"; using Fn = Fn_m_CalcPuppetAroundCasterInsertIndex; };
    ::System::Int32 m_CalcPuppetAroundCasterInsertIndex(::Il2CppList<::CJEEJFDPPNG*>* a1, ::CJEEJFDPPNG* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCPUPPETAROUNDCASTERINSERTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::CJEEJFDPPNG*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCPUPPETAROUNDCASTERINSERTINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_MovePuppetToRowIndex = ::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::CJEEJFDPPNG*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_MovePuppetToRowIndex { static constexpr ::std::uintptr_t rva = 0xFC6F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MovePuppetToRowIndex"; using Fn = Fn_m_MovePuppetToRowIndex; };
    ::System::Void m_MovePuppetToRowIndex(::Il2CppList<::CJEEJFDPPNG*>* a1, ::CJEEJFDPPNG* a2, ::System::Int32 a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MOVEPUPPETTOROWINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::CJEEJFDPPNG*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MOVEPUPPETTOROWINDEX_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RearrangePuppetCharacters = ::System::Boolean (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*);
    struct Hook_m_RearrangePuppetCharacters { static constexpr ::std::uintptr_t rva = 0xFC6E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RearrangePuppetCharacters"; using Fn = Fn_m_RearrangePuppetCharacters; };
    ::System::Boolean m_RearrangePuppetCharacters(::Il2CppList<::CJEEJFDPPNG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REARRANGEPUPPETCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REARRANGEPUPPETCHARACTERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FormationIndexToPos = ::BEABFKCFPNC (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_FormationIndexToPos { static constexpr ::std::uintptr_t rva = 0xFC594D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FormationIndexToPos"; using Fn = Fn_m_FormationIndexToPos; };
    ::BEABFKCFPNC m_FormationIndexToPos(::System::Int32 a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::RPG::GameCore::TeamMemberCountingOption a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORMATIONINDEXTOPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BEABFKCFPNC (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORMATIONINDEXTOPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_FormationPosToIndex = ::System::Int32 (*)(void*, ::BEABFKCFPNC, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_FormationPosToIndex { static constexpr ::std::uintptr_t rva = 0xFC6F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FormationPosToIndex"; using Fn = Fn_m_FormationPosToIndex; };
    ::System::Int32 m_FormationPosToIndex(::BEABFKCFPNC a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::RPG::GameCore::TeamMemberCountingOption a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORMATIONPOSTOINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BEABFKCFPNC, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_FORMATIONPOSTOINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ConvertFormationIndex = ::System::Int32 (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*);
    struct Hook_m_ConvertFormationIndex { static constexpr ::std::uintptr_t rva = 0xFC69270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertFormationIndex"; using Fn = Fn_m_ConvertFormationIndex; };
    ::System::Int32 m_ConvertFormationIndex(::System::Int32 a1, ::RPG::GameCore::TeamMemberCountingOption a2, ::RPG::GameCore::TeamMemberCountingOption a3, ::RPG::GameCore::GameEntity* a4, ::Il2CppList<::CJEEJFDPPNG*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CONVERTFORMATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::TeamMemberCountingOption, ::RPG::GameCore::GameEntity*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CONVERTFORMATIONINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CollectNextRowDatas = ::System::Boolean (*)(::Il2CppList<::CJEEJFDPPNG*>*, ::System::Int32, ::System::Int32*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*);
    struct Hook_m_CollectNextRowDatas { static constexpr ::std::uintptr_t rva = 0xFC6C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectNextRowDatas"; using Fn = Fn_m_CollectNextRowDatas; };
    static ::System::Boolean m_CollectNextRowDatas(::Il2CppList<::CJEEJFDPPNG*>* a1, ::System::Int32 a2, ::System::Int32* a3, ::Il2CppList<::CJEEJFDPPNG*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTNEXTROWDATAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::CJEEJFDPPNG*>*, ::System::Int32, ::System::Int32*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_COLLECTNEXTROWDATAS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_DarkTeamRefreshLocationList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DarkTeamRefreshLocationList { static constexpr ::std::uintptr_t rva = 0xFC651B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DarkTeamRefreshLocationList"; using Fn = Fn_m_DarkTeamRefreshLocationList; };
    ::System::Void m_DarkTeamRefreshLocationList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DARKTEAMREFRESHLOCATIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_DARKTEAMREFRESHLOCATIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshModelFlip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshModelFlip { static constexpr ::std::uintptr_t rva = 0xFC6F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshModelFlip"; using Fn = Fn_m_RefreshModelFlip; };
    ::System::Void m_RefreshModelFlip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHMODELFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHMODELFLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLightTeamFightFormationParams = ::RPG::GameCore::LightTeamFightFormationParams* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLightTeamFightFormationParams { static constexpr ::std::uintptr_t rva = 0xFC67C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLightTeamFightFormationParams"; using Fn = Fn_m_GetLightTeamFightFormationParams; };
    ::RPG::GameCore::LightTeamFightFormationParams* m_GetLightTeamFightFormationParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETLIGHTTEAMFIGHTFORMATIONPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LightTeamFightFormationParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETLIGHTTEAMFIGHTFORMATIONPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDarkTeamFightFormationParams = ::RPG::GameCore::DarkTeamFightFormationParams* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDarkTeamFightFormationParams { static constexpr ::std::uintptr_t rva = 0xFC55EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDarkTeamFightFormationParams"; using Fn = Fn_m_GetDarkTeamFightFormationParams; };
    ::RPG::GameCore::DarkTeamFightFormationParams* m_GetDarkTeamFightFormationParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDARKTEAMFIGHTFORMATIONPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DarkTeamFightFormationParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDARKTEAMFIGHTFORMATIONPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTeamZOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTeamZOffset { static constexpr ::std::uintptr_t rva = 0xFC6C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTeamZOffset"; using Fn = Fn_m_RefreshTeamZOffset; };
    ::System::Void m_RefreshTeamZOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMZOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHTEAMZOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTeammateEntityWorldPos = ::System::Void (*)(void*, ::CJEEJFDPPNG*, ::RPG::MVector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetTeammateEntityWorldPos { static constexpr ::std::uintptr_t rva = 0xFC57530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTeammateEntityWorldPos"; using Fn = Fn_m_SetTeammateEntityWorldPos; };
    ::System::Void m_SetTeammateEntityWorldPos(::CJEEJFDPPNG* a1, ::RPG::MVector3 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEENTITYWORLDPOS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, ::RPG::MVector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SETTEAMMATEENTITYWORLDPOS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RefreshLevelEntityTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLevelEntityTransform { static constexpr ::std::uintptr_t rva = 0xFC668D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLevelEntityTransform"; using Fn = Fn_m_RefreshLevelEntityTransform; };
    ::System::Void m_RefreshLevelEntityTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLEVELENTITYTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHLEVELENTITYTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyLocationPosListCentralOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyLocationPosListCentralOffset { static constexpr ::std::uintptr_t rva = 0xFC57320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyLocationPosListCentralOffset"; using Fn = Fn_m_ApplyLocationPosListCentralOffset; };
    ::System::Void m_ApplyLocationPosListCentralOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_APPLYLOCATIONPOSLISTCENTRALOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_APPLYLOCATIONPOSLISTCENTRALOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetComfortZoneOffset = ::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetComfortZoneOffset { static constexpr ::std::uintptr_t rva = 0xFC6C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetComfortZoneOffset"; using Fn = Fn_m_GetComfortZoneOffset; };
    ::RPG::MVector3 m_GetComfortZoneOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCOMFORTZONEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETCOMFORTZONEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDefaultWorldRootPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultWorldRootPos { static constexpr ::std::uintptr_t rva = 0xFC60410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultWorldRootPos"; using Fn = Fn_m_GetDefaultWorldRootPos; };
    ::RPG::MVector3 m_GetDefaultWorldRootPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTWORLDROOTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTWORLDROOTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultWorldRootRot = ::RPG::MQuaternion (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultWorldRootRot { static constexpr ::std::uintptr_t rva = 0xFC67AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultWorldRootRot"; using Fn = Fn_m_GetDefaultWorldRootRot; };
    ::RPG::MQuaternion m_GetDefaultWorldRootRot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTWORLDROOTROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETDEFAULTWORLDROOTROT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTeamRotation = ::RPG::MQuaternion (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_m_GetTeamRotation { static constexpr ::std::uintptr_t rva = 0xFC6BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTeamRotation"; using Fn = Fn_m_GetTeamRotation; };
    ::RPG::MQuaternion m_GetTeamRotation(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GETTEAMROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshFormationInCameraSpace = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::String*, const ::MethodInfo*);
    struct Hook_RefreshFormationInCameraSpace { static constexpr ::std::uintptr_t rva = 0xFC5F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFormationInCameraSpace"; using Fn = Fn_RefreshFormationInCameraSpace; };
    ::System::Void RefreshFormationInCameraSpace(::UnityEngine::Camera* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONINCAMERASPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_REFRESHFORMATIONINCAMERASPACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateTeamDistance = ::System::Single (*)(::FODPNNIJCJI*, ::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::DarkTeamFightFormationParams*, const ::MethodInfo*);
    struct Hook_m_CalculateTeamDistance { static constexpr ::std::uintptr_t rva = 0xFC6FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateTeamDistance"; using Fn = Fn_m_CalculateTeamDistance; };
    static ::System::Single m_CalculateTeamDistance(::FODPNNIJCJI* a1, ::RPG::GameCore::TeamFormationComponent* a2, ::RPG::GameCore::TeamFormationComponent* a3, ::RPG::GameCore::DarkTeamFightFormationParams* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCULATETEAMDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::FODPNNIJCJI*, ::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::DarkTeamFightFormationParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_CALCULATETEAMDISTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_EnemyFormation = ::RPG::GameCore::TeamFormationComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyFormation { static constexpr ::std::uintptr_t rva = 0xFC70550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyFormation"; using Fn = Fn_get_EnemyFormation; };
    ::RPG::GameCore::TeamFormationComponent* get_EnemyFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ENEMYFORMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamFormationComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ENEMYFORMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultFormationCenterEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultFormationCenterEntity { static constexpr ::std::uintptr_t rva = 0xFC705F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultFormationCenterEntity"; using Fn = Fn_get_DefaultFormationCenterEntity; };
    ::RPG::GameCore::GameEntity* get_DefaultFormationCenterEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_DEFAULTFORMATIONCENTERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_DEFAULTFORMATIONCENTERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemoveVersionCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoveVersionCounter { static constexpr ::std::uintptr_t rva = 0xFC70650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoveVersionCounter"; using Fn = Fn_get_RemoveVersionCounter; };
    ::System::UInt32 get_RemoveVersionCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_REMOVEVERSIONCOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_REMOVEVERSIONCOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentFormationType = ::RPG::GameCore::TeamFormationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFormationType { static constexpr ::std::uintptr_t rva = 0xFC70660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFormationType"; using Fn = Fn_get_CurrentFormationType; };
    ::RPG::GameCore::TeamFormationType get_CurrentFormationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CURRENTFORMATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamFormationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CURRENTFORMATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServantFormationState = ::RPG::GameCore::NormalTeamFormationServantState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantFormationState { static constexpr ::std::uintptr_t rva = 0xFC70670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantFormationState"; using Fn = Fn_get_ServantFormationState; };
    ::RPG::GameCore::NormalTeamFormationServantState get_ServantFormationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_SERVANTFORMATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NormalTeamFormationServantState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_SERVANTFORMATIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInCustomFormation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInCustomFormation { static constexpr ::std::uintptr_t rva = 0xFC59F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInCustomFormation"; using Fn = Fn_get_IsInCustomFormation; };
    ::System::Boolean get_IsInCustomFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ISINCUSTOMFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ISINCUSTOMFORMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentCustomFormationName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCustomFormationName { static constexpr ::std::uintptr_t rva = 0xFC70680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCustomFormationName"; using Fn = Fn_get_CurrentCustomFormationName; };
    ::System::String* get_CurrentCustomFormationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CURRENTCUSTOMFORMATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CURRENTCUSTOMFORMATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyMemberUseCustomPostion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyMemberUseCustomPostion { static constexpr ::std::uintptr_t rva = 0xFC59FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyMemberUseCustomPostion"; using Fn = Fn_get_AnyMemberUseCustomPostion; };
    ::System::Boolean get_AnyMemberUseCustomPostion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ANYMEMBERUSECUSTOMPOSTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_ANYMEMBERUSECUSTOMPOSTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomFormationCenterWorldPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomFormationCenterWorldPos { static constexpr ::std::uintptr_t rva = 0xFC70690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomFormationCenterWorldPos"; using Fn = Fn_get_CustomFormationCenterWorldPos; };
    ::RPG::MVector3 get_CustomFormationCenterWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CUSTOMFORMATIONCENTERWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CUSTOMFORMATIONCENTERWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomFormationCenterWorldPosFromBoundBox = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomFormationCenterWorldPosFromBoundBox { static constexpr ::std::uintptr_t rva = 0xFC70700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomFormationCenterWorldPosFromBoundBox"; using Fn = Fn_get_CustomFormationCenterWorldPosFromBoundBox; };
    ::RPG::MVector3 get_CustomFormationCenterWorldPosFromBoundBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CUSTOMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_CUSTOMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamZOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamZOffset { static constexpr ::std::uintptr_t rva = 0xFC70770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamZOffset"; using Fn = Fn_get_TeamZOffset; };
    ::System::Single get_TeamZOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMZOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_TEAMZOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InverseFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InverseFlag { static constexpr ::std::uintptr_t rva = 0xFC70780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InverseFlag"; using Fn = Fn_get_InverseFlag; };
    ::System::Boolean get_InverseFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_INVERSEFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_INVERSEFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComfortZoneWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComfortZoneWidth { static constexpr ::std::uintptr_t rva = 0xFC70450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComfortZoneWidth"; using Fn = Fn_get_ComfortZoneWidth; };
    ::System::Single get_ComfortZoneWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_COMFORTZONEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_COMFORTZONEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComfortZoneWidthOverride = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComfortZoneWidthOverride { static constexpr ::std::uintptr_t rva = 0xFC70790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComfortZoneWidthOverride"; using Fn = Fn_get_ComfortZoneWidthOverride; };
    ::System::Single get_ComfortZoneWidthOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_COMFORTZONEWIDTHOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_COMFORTZONEWIDTHOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComfortZoneWidthOverride = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ComfortZoneWidthOverride { static constexpr ::std::uintptr_t rva = 0xFC707A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComfortZoneWidthOverride"; using Fn = Fn_set_ComfortZoneWidthOverride; };
    ::System::Void set_ComfortZoneWidthOverride(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_COMFORTZONEWIDTHOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_SET_COMFORTZONEWIDTHOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoBalanceDefaultFormation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoBalanceDefaultFormation { static constexpr ::std::uintptr_t rva = 0xFC707B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoBalanceDefaultFormation"; using Fn = Fn_get_AutoBalanceDefaultFormation; };
    ::System::Boolean get_AutoBalanceDefaultFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_AUTOBALANCEDEFAULTFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_AUTOBALANCEDEFAULTFORMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCustomTeamFormation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCustomTeamFormation { static constexpr ::std::uintptr_t rva = 0xFC707C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCustomTeamFormation"; using Fn = Fn_get_HasCustomTeamFormation; };
    ::System::Boolean get_HasCustomTeamFormation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_HASCUSTOMTEAMFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_GET_HASCUSTOMTEAMFORMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationComponent) == 0x178, "TeamFormationComponent size mismatch");
static_assert(offsetof(TeamFormationComponent, m_RecordFormationIndices) == 0x18, "TeamFormationComponent.m_RecordFormationIndices offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_WaveOfMonsterRuntimeID_k_u_BackingField) == 0x20, "TeamFormationComponent.m_WaveOfMonsterRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_DefaultFormationCenter) == 0x28, "TeamFormationComponent.m_DefaultFormationCenter offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CustomUpdateFormationDatas) == 0x30, "TeamFormationComponent.m_CustomUpdateFormationDatas offset mismatch");
static_assert(offsetof(TeamFormationComponent, _multiRowTargetSelector) == 0x38, "TeamFormationComponent._multiRowTargetSelector offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CurrentUseTemplateConfigName) == 0x40, "TeamFormationComponent.m_CurrentUseTemplateConfigName offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_TeamRefreshLocationContext) == 0x48, "TeamFormationComponent.m_TeamRefreshLocationContext offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_Random) == 0x50, "TeamFormationComponent.m_Random offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_AllTeammateCopy) == 0x58, "TeamFormationComponent.m_AllTeammateCopy offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CurrentCustomFormationName) == 0x60, "TeamFormationComponent.m_CurrentCustomFormationName offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_FormationSnapshots) == 0x68, "TeamFormationComponent.m_FormationSnapshots offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CurrentLightTeamFightFormationConfig) == 0x70, "TeamFormationComponent.m_CurrentLightTeamFightFormationConfig offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_UseCustomFormationMembers) == 0x78, "TeamFormationComponent.m_UseCustomFormationMembers offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_DefaultLocationExtCfgs) == 0x80, "TeamFormationComponent.m_DefaultLocationExtCfgs offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_TeamFormationDatas) == 0x88, "TeamFormationComponent.m_TeamFormationDatas offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_DefaultLocationExtCfgs2) == 0x90, "TeamFormationComponent.m_DefaultLocationExtCfgs2 offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_AllTeammate) == 0x98, "TeamFormationComponent.m_AllTeammate offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_FormationInCameraSpace) == 0xA0, "TeamFormationComponent.m_FormationInCameraSpace offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_LastRefreshLocationTemplateConfigName) == 0xA8, "TeamFormationComponent.m_LastRefreshLocationTemplateConfigName offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CurrentDarkTeamFightFormationConfig) == 0xB0, "TeamFormationComponent.m_CurrentDarkTeamFightFormationConfig offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_FormationDatasNormal) == 0xB8, "TeamFormationComponent.m_FormationDatasNormal offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_ComfortZoneWidthOverride_k_u_BackingField) == 0xC0, "TeamFormationComponent.m_ComfortZoneWidthOverride_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_FormationWidth_k_u_BackingField) == 0xC4, "TeamFormationComponent.m_FormationWidth_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_AllowPuppetMaxCount) == 0xC8, "TeamFormationComponent.m_AllowPuppetMaxCount offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_FormationCenterWorldPos_k_u_BackingField) == 0xCC, "TeamFormationComponent.m_FormationCenterWorldPos_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_MaxLocationCount) == 0xD8, "TeamFormationComponent.m_MaxLocationCount offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_TeamDistanceCache) == 0xDC, "TeamFormationComponent.m_TeamDistanceCache offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_Team) == 0xE0, "TeamFormationComponent.m_Team offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_LastDieTeammatePos) == 0xE4, "TeamFormationComponent.m_LastDieTeammatePos offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_ServantFormationState) == 0xEC, "TeamFormationComponent.m_ServantFormationState offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_TeamFaceDir_k_u_BackingField) == 0xF0, "TeamFormationComponent.m_TeamFaceDir_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_HasCustomTeamFormation) == 0xF4, "TeamFormationComponent.m_HasCustomTeamFormation offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CustomFormationCenterDirty) == 0xF5, "TeamFormationComponent.m_CustomFormationCenterDirty offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_IsLocationDirty) == 0xF6, "TeamFormationComponent.m_IsLocationDirty offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_IsInited) == 0xF7, "TeamFormationComponent.m_IsInited offset mismatch");
static_assert(offsetof(TeamFormationComponent, _dataViewRestoreData) == 0xF8, "TeamFormationComponent._dataViewRestoreData offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CurrentFormationType) == 0x104, "TeamFormationComponent.m_CurrentFormationType offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_TeamRotation_k_u_BackingField) == 0x108, "TeamFormationComponent.m_TeamRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_FormationForceWidthMin) == 0x118, "TeamFormationComponent.m_FormationForceWidthMin offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_FormationCenterWorldPosFromBoundBox_k_u_BackingField) == 0x11C, "TeamFormationComponent.m_FormationCenterWorldPosFromBoundBox_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_LocationRootWorldPos_k_u_BackingField) == 0x128, "TeamFormationComponent.m_LocationRootWorldPos_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, RecordLastMoveTeamOffset) == 0x134, "TeamFormationComponent.RecordLastMoveTeamOffset offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_TeamZOffset) == 0x140, "TeamFormationComponent.m_TeamZOffset offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_AliveEntitiesFormationCenterWorldPos_k_u_BackingField) == 0x144, "TeamFormationComponent.m_AliveEntitiesFormationCenterWorldPos_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_RemoveVersionCounter) == 0x150, "TeamFormationComponent.m_RemoveVersionCounter offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CustomFormationCenter) == 0x154, "TeamFormationComponent.m_CustomFormationCenter offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_FormationForceWidthMax) == 0x160, "TeamFormationComponent.m_FormationForceWidthMax offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_InverseFlag) == 0x164, "TeamFormationComponent.m_InverseFlag offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_LockFormationRefresh_k_u_BackingField) == 0x165, "TeamFormationComponent.m_LockFormationRefresh_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_TeamActiveRowAliveStateFilter) == 0x166, "TeamFormationComponent.m_TeamActiveRowAliveStateFilter offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_AutoBalanceDefaultFormation) == 0x168, "TeamFormationComponent.m_AutoBalanceDefaultFormation offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_IsTeammateDirty) == 0x169, "TeamFormationComponent.m_IsTeammateDirty offset mismatch");
static_assert(offsetof(TeamFormationComponent, m_CustomFormationCenterFromBoundBox) == 0x16C, "TeamFormationComponent.m_CustomFormationCenterFromBoundBox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
