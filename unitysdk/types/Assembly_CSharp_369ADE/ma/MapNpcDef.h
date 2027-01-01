#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapEntityDef.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapNpcType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPNPCDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xE969B70)
#define RPG_CLIENT_MAPNPCDEF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE969D50)
#define RPG_CLIENT_MAPNPCDEF_GET_DATAROW_OFFSET UNITYSDK_OFFSET(0xE967F70)
#define RPG_CLIENT_MAPNPCDEF_GET_MAPNPCTYPE_OFFSET UNITYSDK_OFFSET(0xE9668A0)
#define RPG_CLIENT_MAPNPCDEF_SET_MAPNPCTYPE_OFFSET UNITYSDK_OFFSET(0xE967FC0)
#define RPG_CLIENT_MAPNPCDEF_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xE968020)
#define RPG_CLIENT_MAPNPCDEF_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xE968030)
#define RPG_CLIENT_MAPNPCDEF_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE968040)
#define RPG_CLIENT_MAPNPCDEF_GET_SKIPEVENTID_OFFSET UNITYSDK_OFFSET(0xE9680F0)
#define RPG_CLIENT_MAPNPCDEF_GET_STATICNPC_OFFSET UNITYSDK_OFFSET(0xE968190)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDELODTEMPLATE_OFFSET UNITYSDK_OFFSET(0xE968230)
#define RPG_CLIENT_MAPNPCDEF_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xE9682D0)
#define RPG_CLIENT_MAPNPCDEF_GET_NPCAICONFIGINFO_OFFSET UNITYSDK_OFFSET(0xE9683D0)
#define RPG_CLIENT_MAPNPCDEF_GET_AIENABLEONINIT_OFFSET UNITYSDK_OFFSET(0xE9684C0)
#define RPG_CLIENT_MAPNPCDEF_GET_NPCSOCONFIGINFO_OFFSET UNITYSDK_OFFSET(0xE968580)
#define RPG_CLIENT_MAPNPCDEF_GET_VALUESOURCE_OFFSET UNITYSDK_OFFSET(0xE968670)
#define RPG_CLIENT_MAPNPCDEF_GET_AIVALUESOURCE_OFFSET UNITYSDK_OFFSET(0xE9687A0)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEVALUESOURCE_OFFSET UNITYSDK_OFFSET(0xE968890)
#define RPG_CLIENT_MAPNPCDEF_SET_OVERRIDEVALUESOURCE_OFFSET UNITYSDK_OFFSET(0xE9688A0)
#define RPG_CLIENT_MAPNPCDEF_GET_CAMPID_OFFSET UNITYSDK_OFFSET(0xE9688B0)
#define RPG_CLIENT_MAPNPCDEF_GET_BATTLEAREA_OFFSET UNITYSDK_OFFSET(0xE9689B0)
#define RPG_CLIENT_MAPNPCDEF_GET_RECOVERSTATUS_OFFSET UNITYSDK_OFFSET(0xE968A40)
#define RPG_CLIENT_MAPNPCDEF_SET_RECOVERSTATUS_OFFSET UNITYSDK_OFFSET(0xE968A50)
#define RPG_CLIENT_MAPNPCDEF_GET_RECOVERPOSITION_OFFSET UNITYSDK_OFFSET(0xE968A60)
#define RPG_CLIENT_MAPNPCDEF_SET_RECOVERPOSITION_OFFSET UNITYSDK_OFFSET(0xE968A80)
#define RPG_CLIENT_MAPNPCDEF_GET_RECOVERROTATION_OFFSET UNITYSDK_OFFSET(0xE968AA0)
#define RPG_CLIENT_MAPNPCDEF_SET_RECOVERROTATION_OFFSET UNITYSDK_OFFSET(0xE968AB0)
#define RPG_CLIENT_MAPNPCDEF_GET_NEEDRECOVERPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0xE968AC0)
#define RPG_CLIENT_MAPNPCDEF_SET_NEEDRECOVERPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0xE968AD0)
#define RPG_CLIENT_MAPNPCDEF_GET_RECOVERPATROLWAYPATHDICT_OFFSET UNITYSDK_OFFSET(0xE968AE0)
#define RPG_CLIENT_MAPNPCDEF_SET_RECOVERPATROLWAYPATHDICT_OFFSET UNITYSDK_OFFSET(0xE968AF0)
#define RPG_CLIENT_MAPNPCDEF_GET_INITSOFINISHED_OFFSET UNITYSDK_OFFSET(0xE968B00)
#define RPG_CLIENT_MAPNPCDEF_SET_INITSOFINISHED_OFFSET UNITYSDK_OFFSET(0xE968B10)
#define RPG_CLIENT_MAPNPCDEF_GET_RECOVERSOCONTEXT_OFFSET UNITYSDK_OFFSET(0xE968B20)
#define RPG_CLIENT_MAPNPCDEF_SET_RECOVERSOCONTEXT_OFFSET UNITYSDK_OFFSET(0xE968B30)
#define RPG_CLIENT_MAPNPCDEF_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xE968B40)
#define RPG_CLIENT_MAPNPCDEF_SET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xE968B50)
#define RPG_CLIENT_MAPNPCDEF_GET_IDLEANIM_OFFSET UNITYSDK_OFFSET(0xE968B60)
#define RPG_CLIENT_MAPNPCDEF_SET_IDLEANIM_OFFSET UNITYSDK_OFFSET(0xE968BC0)
#define RPG_CLIENT_MAPNPCDEF_GET_DEFAULTANIMATIONTYPE_OFFSET UNITYSDK_OFFSET(0xE968C10)
#define RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEANIMSTATENAME_OFFSET UNITYSDK_OFFSET(0xE968CA0)
#define RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEFREESTYLEMOTIONID_OFFSET UNITYSDK_OFFSET(0xE968D30)
#define RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEFREESTYLEGRAPHNAME_OFFSET UNITYSDK_OFFSET(0xE968DC0)
#define RPG_CLIENT_MAPNPCDEF_GET_ENABLEEXTENDLAYERFREESTYLE_OFFSET UNITYSDK_OFFSET(0xE968E60)
#define RPG_CLIENT_MAPNPCDEF_GET_EXTENDLAYERFREESTYLELAYERNAME_OFFSET UNITYSDK_OFFSET(0xE968F00)
#define RPG_CLIENT_MAPNPCDEF_GET_EXTENDLAYERFREESTYLEMOTIONID_OFFSET UNITYSDK_OFFSET(0xE968FA0)
#define RPG_CLIENT_MAPNPCDEF_GET_DEFAULTBLENDSHAPECONFIGNAME_OFFSET UNITYSDK_OFFSET(0xE969040)
#define RPG_CLIENT_MAPNPCDEF_SET_DEFAULTBLENDSHAPECONFIGNAME_OFFSET UNITYSDK_OFFSET(0xE969050)
#define RPG_CLIENT_MAPNPCDEF_GET_BLENDSHAPECONFIGNAME_OFFSET UNITYSDK_OFFSET(0xE969060)
#define RPG_CLIENT_MAPNPCDEF_SET_BLENDSHAPECONFIGNAME_OFFSET UNITYSDK_OFFSET(0xE9690C0)
#define RPG_CLIENT_MAPNPCDEF_GET_BONEEMOTIONNAME_OFFSET UNITYSDK_OFFSET(0xE969110)
#define RPG_CLIENT_MAPNPCDEF_GET_ATLASFACESETKEY_OFFSET UNITYSDK_OFFSET(0xE9691B0)
#define RPG_CLIENT_MAPNPCDEF_GET_ISOVERRIDEATLASEMOTION_OFFSET UNITYSDK_OFFSET(0xE969250)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEATLASEMOTION_OFFSET UNITYSDK_OFFSET(0xE9692F0)
#define RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATMODE_OFFSET UNITYSDK_OFFSET(0xE969390)
#define RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATTARGETINFO_OFFSET UNITYSDK_OFFSET(0xE969480)
#define RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATPOSITIONINFO_OFFSET UNITYSDK_OFFSET(0xE969580)
#define RPG_CLIENT_MAPNPCDEF_GET_INITANIMSTATE_OFFSET UNITYSDK_OFFSET(0xE969680)
#define RPG_CLIENT_MAPNPCDEF_GET_ISOVERRIDENPCSOUNDTRIGGER_OFFSET UNITYSDK_OFFSET(0xE969710)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEDNPCSOUNDTRIGGERRANGE_OFFSET UNITYSDK_OFFSET(0xE9697B0)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDESOUNDCONFIGID_OFFSET UNITYSDK_OFFSET(0xE969850)
#define RPG_CLIENT_MAPNPCDEF_GET_LEVELNPCENTITYTAGS_OFFSET UNITYSDK_OFFSET(0xE9698B0)
#define RPG_CLIENT_MAPNPCDEF_GET_POSSESSIONCONFIG_OFFSET UNITYSDK_OFFSET(0xE969950)
#define RPG_CLIENT_MAPNPCDEF_GET_ADDITIVEPOSSESSIONCONFIGS_OFFSET UNITYSDK_OFFSET(0xE9699B0)
#define RPG_CLIENT_MAPNPCDEF_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE962E70)
#define RPG_CLIENT_MAPNPCDEF_GET_RAIDID_OFFSET UNITYSDK_OFFSET(0xE969A10)
#define RPG_CLIENT_MAPNPCDEF_GET_CONDITIONID_OFFSET UNITYSDK_OFFSET(0xE969AB0)
#define RPG_CLIENT_MAPNPCDEF_SET_CONDITIONID_OFFSET UNITYSDK_OFFSET(0xE969AC0)
#define RPG_CLIENT_MAPNPCDEF_GET_CUSTOMWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xE969AD0)
#define RPG_CLIENT_MAPNPCDEF_GET_SUBMAPID_OFFSET UNITYSDK_OFFSET(0xE963010)
#define RPG_CLIENT_MAPNPCDEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE96A050)
#define RPG_CLIENT_MAPNPCDEF_OVERRIDEPOSITION_OFFSET UNITYSDK_OFFSET(0xE96A130)
#define RPG_CLIENT_MAPNPCDEF_OVERRIDEROTATION_OFFSET UNITYSDK_OFFSET(0xE96A190)
#define RPG_CLIENT_MAPNPCDEF_GET_NPCINFO_OFFSET UNITYSDK_OFFSET(0xE96A1F0)
#define RPG_CLIENT_MAPNPCDEF_SET_NPCINFO_OFFSET UNITYSDK_OFFSET(0xE96A200)
#define RPG_CLIENT_MAPNPCDEF_GET_SCENENPCINFO_OFFSET UNITYSDK_OFFSET(0xE96A210)
#define RPG_CLIENT_MAPNPCDEF_SET_SCENENPCINFO_OFFSET UNITYSDK_OFFSET(0xE96A220)
#define RPG_CLIENT_MAPNPCDEF_GET_LEVELMONSTERINFO_OFFSET UNITYSDK_OFFSET(0xE96A230)
#define RPG_CLIENT_MAPNPCDEF_SET_LEVELMONSTERINFO_OFFSET UNITYSDK_OFFSET(0xE96A240)
#define RPG_CLIENT_MAPNPCDEF_GET_SCENENPCMONSTERINFO_OFFSET UNITYSDK_OFFSET(0xE96A250)
#define RPG_CLIENT_MAPNPCDEF_SET_SCENENPCMONSTERINFO_OFFSET UNITYSDK_OFFSET(0xE96A260)
#define RPG_CLIENT_MAPNPCDEF_GET_CAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xE96A270)
#define RPG_CLIENT_MAPNPCDEF_GET_PURPOSETYPE_OFFSET UNITYSDK_OFFSET(0xE96A2D0)
#define RPG_CLIENT_MAPNPCDEF_GET_FARMELEMENTID_OFFSET UNITYSDK_OFFSET(0xE96A360)
#define RPG_CLIENT_MAPNPCDEF_GET_NPCMONSTEREXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE96A3F0)
#define RPG_CLIENT_MAPNPCDEF_SET_NPCMONSTEREXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE96A400)
#define RPG_CLIENT_MAPNPCDEF_GET_NPCEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE96A410)
#define RPG_CLIENT_MAPNPCDEF_SET_NPCEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE96A420)
#define RPG_CLIENT_MAPNPCDEF_GET_COMPLEXITY_OFFSET UNITYSDK_OFFSET(0xE96A430)
#define RPG_CLIENT_MAPNPCDEF_GET_ISSTILLGRADENPC_OFFSET UNITYSDK_OFFSET(0xE96A000)
#define RPG_CLIENT_MAPNPCDEF_GET_STILLGRADEANIMID_OFFSET UNITYSDK_OFFSET(0xE96A4C0)
#define RPG_CLIENT_MAPNPCDEF_GET_STILLGRADESTANDONGROUND_OFFSET UNITYSDK_OFFSET(0xE96A550)
#define RPG_CLIENT_MAPNPCDEF_GET_LODTYPE_OFFSET UNITYSDK_OFFSET(0xE96A5F0)
#define RPG_CLIENT_MAPNPCDEF_GET_BOARDSHOWLIST_OFFSET UNITYSDK_OFFSET(0xE96A690)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDENPCNAME_OFFSET UNITYSDK_OFFSET(0xE96A790)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDENPCTITLE_OFFSET UNITYSDK_OFFSET(0xE96A850)
#define RPG_CLIENT_MAPNPCDEF_GET_FIRSTDIALOGUEGROUPID_OFFSET UNITYSDK_OFFSET(0xE96A910)
#define RPG_CLIENT_MAPNPCDEF_GET_TALKCHOSENTYPE_OFFSET UNITYSDK_OFFSET(0xE96A9B0)
#define RPG_CLIENT_MAPNPCDEF_GET_TALKDIALOGUEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xE96AA50)
#define RPG_CLIENT_MAPNPCDEF_GET_LEVELDIALOGINFO_OFFSET UNITYSDK_OFFSET(0xE96AAF0)
#define RPG_CLIENT_MAPNPCDEF_GET_INTERACTICONTYPE_OFFSET UNITYSDK_OFFSET(0xE96ABF0)
#define RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERSKIPFAKEAVATARGET_OFFSET UNITYSDK_OFFSET(0xE96ACB0)
#define RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERANGLE_OFFSET UNITYSDK_OFFSET(0xE96AD50)
#define RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERRADIUS_OFFSET UNITYSDK_OFFSET(0xE96ADF0)
#define RPG_CLIENT_MAPNPCDEF_GET_SERIESID_OFFSET UNITYSDK_OFFSET(0xE96AE90)
#define RPG_CLIENT_MAPNPCDEF_GET_ISGMCREATED_OFFSET UNITYSDK_OFFSET(0xE96AF20)
#define RPG_CLIENT_MAPNPCDEF_SET_ISGMCREATED_OFFSET UNITYSDK_OFFSET(0xE96AF30)
#define RPG_CLIENT_MAPNPCDEF_GET_MINIMAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE964600)
#define RPG_CLIENT_MAPNPCDEF_GET_ISMAPCONTENT_OFFSET UNITYSDK_OFFSET(0xE964540)
#define RPG_CLIENT_MAPNPCDEF_GET_CAMERACENTERENTITYLIST_OFFSET UNITYSDK_OFFSET(0xE96AF40)
#define RPG_CLIENT_MAPNPCDEF_GET_ISNEEDAPPEAR_OFFSET UNITYSDK_OFFSET(0xE96AFA0)
#define RPG_CLIENT_MAPNPCDEF_SET_ISNEEDAPPEAR_OFFSET UNITYSDK_OFFSET(0xE96AFB0)
#define RPG_CLIENT_MAPNPCDEF_GET_ISNEEDFADEIN_OFFSET UNITYSDK_OFFSET(0xE96AFC0)
#define RPG_CLIENT_MAPNPCDEF_SET_ISNEEDFADEIN_OFFSET UNITYSDK_OFFSET(0xE96AFD0)
#define RPG_CLIENT_MAPNPCDEF_GET_ISNEEDFADEOUT_OFFSET UNITYSDK_OFFSET(0xE96AFE0)
#define RPG_CLIENT_MAPNPCDEF_SET_ISNEEDFADEOUT_OFFSET UNITYSDK_OFFSET(0xE96AFF0)
#define RPG_CLIENT_MAPNPCDEF_GET_NEEDFADEIN_HOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE96B000)
#define RPG_CLIENT_MAPNPCDEF_SET_NEEDFADEIN_HOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE96B010)
#define RPG_CLIENT_MAPNPCDEF_GET_NEEDFADEOUT_HOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE96B020)
#define RPG_CLIENT_MAPNPCDEF_SET_NEEDFADEOUT_HOYOGROUP_OFFSET UNITYSDK_OFFSET(0xE96B030)
#define RPG_CLIENT_MAPNPCDEF_GET_ISINSTANTKILLED_OFFSET UNITYSDK_OFFSET(0xE96B040)
#define RPG_CLIENT_MAPNPCDEF_SET_ISINSTANTKILLED_OFFSET UNITYSDK_OFFSET(0xE96B050)
#define RPG_CLIENT_MAPNPCDEF_GET_ISINITHIDDEN_OFFSET UNITYSDK_OFFSET(0xE96B060)
#define RPG_CLIENT_MAPNPCDEF_GET_INITIALHIDDENNODELIST_OFFSET UNITYSDK_OFFSET(0xE96B100)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEBEHAVIORTYPE_OFFSET UNITYSDK_OFFSET(0xE96B1A0)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEBEHAVIORPARAMETER_OFFSET UNITYSDK_OFFSET(0xE96B240)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEREPLACEMATERIALKEYLIST_OFFSET UNITYSDK_OFFSET(0xE96B2E0)
#define RPG_CLIENT_MAPNPCDEF_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE962F20)
#define RPG_CLIENT_MAPNPCDEF_GET_SPAWNCONFIG_OFFSET UNITYSDK_OFFSET(0xE96B380)
#define RPG_CLIENT_MAPNPCDEF_GET_NEARBYCONFIGS_OFFSET UNITYSDK_OFFSET(0xE96B480)
#define RPG_CLIENT_MAPNPCDEF_GET_MODELPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xE96B540)
#define RPG_CLIENT_MAPNPCDEF_GET_CHARACTERFLOATINGCONFIG_OFFSET UNITYSDK_OFFSET(0xE96B600)
#define RPG_CLIENT_MAPNPCDEF_GET_CONFIGENTITYPATH_OFFSET UNITYSDK_OFFSET(0xE96B710)
#define RPG_CLIENT_MAPNPCDEF_GET_OVERRIDECONFIGENTITYPATH_OFFSET UNITYSDK_OFFSET(0xE96B7D0)
#define RPG_CLIENT_MAPNPCDEF_SET_OVERRIDECONFIGENTITYPATH_OFFSET UNITYSDK_OFFSET(0xE96B7E0)
#define RPG_CLIENT_MAPNPCDEF_FORCESETNPCROW_OFFSET UNITYSDK_OFFSET(0xE96B7F0)

namespace RPG::Client {
namespace offsets {
struct MapNpcDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64724u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NpcMonsterExtraInfo_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_LevelMonsterInfo_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_DefaultIdleAnim = 0x70u;
    static constexpr ::std::size_t kField_m_SceneNpcInfo_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_SceneNpcMonsterInfo_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_DefaultBlendShapeConfigName_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_NpcInfo_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_MapInfo = 0x98u;
    static constexpr ::std::size_t kField_m_NPCExtraInfo_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField__overrideBlendShapeConfigName = 0xA8u;
    static constexpr ::std::size_t kField_m_RecoverSOContext_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_OverrideConfigEntityPath_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_OverrideValueSource_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_RecoverPatrolWayPathDict_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField__npcRow = 0xD0u;
    static constexpr ::std::size_t kField__overrideIdleAnim = 0xD8u;
    static constexpr ::std::size_t kField_m_RecoverStatus_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_IsNeedFadeout_k_u_BackingField = 0xE4u;
    static constexpr ::std::size_t kField_m_ConditionID_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_IsInstantKilled_k_u_BackingField = 0xECu;
    static constexpr ::std::size_t kField_m_NeedRecoverPositionAndRotation_k_u_BackingField = 0xEDu;
    static constexpr ::std::size_t kField_m_InitSOFinished_k_u_BackingField = 0xEEu;
    static constexpr ::std::size_t kField_m_NeedFadeOut_HoYoGroup_k_u_BackingField = 0xEFu;
    static constexpr ::std::size_t kField_m_NeedFadeIn_HoYoGroup_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_IsNeedFadein_k_u_BackingField = 0xF1u;
    static constexpr ::std::size_t kField_m_IsNeedAppear_k_u_BackingField = 0xF2u;
    static constexpr ::std::size_t kField_m_IsGMCreated_k_u_BackingField = 0xF3u;
    static constexpr ::std::size_t kField_m_RecoverRotation_k_u_BackingField = 0xF4u;
    static constexpr ::std::size_t kField_m_NPCID_k_u_BackingField = 0x104u;
    static constexpr ::std::size_t kField_m_MapNpcType = 0x108u;
    static constexpr ::std::size_t kField_m_RecoverPosition_k_u_BackingField = 0x10Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE969B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE969D50u;
    static constexpr ::std::uintptr_t kRva_get_DataRow = 0xE967F70u;
    static constexpr ::std::uintptr_t kRva_get_MapNpcType = 0xE9668A0u;
    static constexpr ::std::uintptr_t kRva_set_MapNpcType = 0xE967FC0u;
    static constexpr ::std::uintptr_t kRva_get_NPCID = 0xE968020u;
    static constexpr ::std::uintptr_t kRva_set_NPCID = 0xE968030u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xE968040u;
    static constexpr ::std::uintptr_t kRva_get_SkipEventID = 0xE9680F0u;
    static constexpr ::std::uintptr_t kRva_get_StaticNPC = 0xE968190u;
    static constexpr ::std::uintptr_t kRva_get_OverrideLodTemplate = 0xE968230u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xE9682D0u;
    static constexpr ::std::uintptr_t kRva_get_NPCAIConfigInfo = 0xE9683D0u;
    static constexpr ::std::uintptr_t kRva_get_AIEnableOnInit = 0xE9684C0u;
    static constexpr ::std::uintptr_t kRva_get_NPCSOConfigInfo = 0xE968580u;
    static constexpr ::std::uintptr_t kRva_get_ValueSource = 0xE968670u;
    static constexpr ::std::uintptr_t kRva_get_AIValueSource = 0xE9687A0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideValueSource = 0xE968890u;
    static constexpr ::std::uintptr_t kRva_set_OverrideValueSource = 0xE9688A0u;
    static constexpr ::std::uintptr_t kRva_get_CampID = 0xE9688B0u;
    static constexpr ::std::uintptr_t kRva_get_BattleArea = 0xE9689B0u;
    static constexpr ::std::uintptr_t kRva_get_RecoverStatus = 0xE968A40u;
    static constexpr ::std::uintptr_t kRva_set_RecoverStatus = 0xE968A50u;
    static constexpr ::std::uintptr_t kRva_get_RecoverPosition = 0xE968A60u;
    static constexpr ::std::uintptr_t kRva_set_RecoverPosition = 0xE968A80u;
    static constexpr ::std::uintptr_t kRva_get_RecoverRotation = 0xE968AA0u;
    static constexpr ::std::uintptr_t kRva_set_RecoverRotation = 0xE968AB0u;
    static constexpr ::std::uintptr_t kRva_get_NeedRecoverPositionAndRotation = 0xE968AC0u;
    static constexpr ::std::uintptr_t kRva_set_NeedRecoverPositionAndRotation = 0xE968AD0u;
    static constexpr ::std::uintptr_t kRva_get_RecoverPatrolWayPathDict = 0xE968AE0u;
    static constexpr ::std::uintptr_t kRva_set_RecoverPatrolWayPathDict = 0xE968AF0u;
    static constexpr ::std::uintptr_t kRva_get_InitSOFinished = 0xE968B00u;
    static constexpr ::std::uintptr_t kRva_set_InitSOFinished = 0xE968B10u;
    static constexpr ::std::uintptr_t kRva_get_RecoverSOContext = 0xE968B20u;
    static constexpr ::std::uintptr_t kRva_set_RecoverSOContext = 0xE968B30u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xE968B40u;
    static constexpr ::std::uintptr_t kRva_set_UniqueName = 0xE968B50u;
    static constexpr ::std::uintptr_t kRva_get_IdleAnim = 0xE968B60u;
    static constexpr ::std::uintptr_t kRva_set_IdleAnim = 0xE968BC0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAnimationType = 0xE968C10u;
    static constexpr ::std::uintptr_t kRva_get_DefaultIdleAnimStateName = 0xE968CA0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultIdleFreeStyleMotionID = 0xE968D30u;
    static constexpr ::std::uintptr_t kRva_get_DefaultIdleFreeStyleGraphName = 0xE968DC0u;
    static constexpr ::std::uintptr_t kRva_get_EnableExtendLayerFreeStyle = 0xE968E60u;
    static constexpr ::std::uintptr_t kRva_get_ExtendLayerFreeStyleLayerName = 0xE968F00u;
    static constexpr ::std::uintptr_t kRva_get_ExtendLayerFreeStyleMotionID = 0xE968FA0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultBlendShapeConfigName = 0xE969040u;
    static constexpr ::std::uintptr_t kRva_set_DefaultBlendShapeConfigName = 0xE969050u;
    static constexpr ::std::uintptr_t kRva_get_BlendShapeConfigName = 0xE969060u;
    static constexpr ::std::uintptr_t kRva_set_BlendShapeConfigName = 0xE9690C0u;
    static constexpr ::std::uintptr_t kRva_get_BoneEmotionName = 0xE969110u;
    static constexpr ::std::uintptr_t kRva_get_AtlasFaceSetKey = 0xE9691B0u;
    static constexpr ::std::uintptr_t kRva_get_IsOverrideAtlasEmotion = 0xE969250u;
    static constexpr ::std::uintptr_t kRva_get_OverrideAtlasEmotion = 0xE9692F0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLookAtMode = 0xE969390u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLookAtTargetInfo = 0xE969480u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLookAtPositionInfo = 0xE969580u;
    static constexpr ::std::uintptr_t kRva_get_InitAnimState = 0xE969680u;
    static constexpr ::std::uintptr_t kRva_get_IsOverrideNpcSoundTrigger = 0xE969710u;
    static constexpr ::std::uintptr_t kRva_get_OverridedNpcSoundTriggerRange = 0xE9697B0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideSoundConfigID = 0xE969850u;
    static constexpr ::std::uintptr_t kRva_get_LevelNpcEntityTags = 0xE9698B0u;
    static constexpr ::std::uintptr_t kRva_get_PossessionConfig = 0xE969950u;
    static constexpr ::std::uintptr_t kRva_get_AdditivePossessionConfigs = 0xE9699B0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xE962E70u;
    static constexpr ::std::uintptr_t kRva_get_RaidID = 0xE969A10u;
    static constexpr ::std::uintptr_t kRva_get_ConditionID = 0xE969AB0u;
    static constexpr ::std::uintptr_t kRva_set_ConditionID = 0xE969AC0u;
    static constexpr ::std::uintptr_t kRva_get_CustomWorldLevel = 0xE969AD0u;
    static constexpr ::std::uintptr_t kRva_get_SubMapID = 0xE963010u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE96A050u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_OverridePosition = 0xE96A130u;
    static constexpr ::std::uintptr_t kRva_OverrideRotation = 0xE96A190u;
    static constexpr ::std::uintptr_t kRva_get_NpcInfo = 0xE96A1F0u;
    static constexpr ::std::uintptr_t kRva_set_NpcInfo = 0xE96A200u;
    static constexpr ::std::uintptr_t kRva_get_SceneNpcInfo = 0xE96A210u;
    static constexpr ::std::uintptr_t kRva_set_SceneNpcInfo = 0xE96A220u;
    static constexpr ::std::uintptr_t kRva_get_LevelMonsterInfo = 0xE96A230u;
    static constexpr ::std::uintptr_t kRva_set_LevelMonsterInfo = 0xE96A240u;
    static constexpr ::std::uintptr_t kRva_get_SceneNpcMonsterInfo = 0xE96A250u;
    static constexpr ::std::uintptr_t kRva_set_SceneNpcMonsterInfo = 0xE96A260u;
    static constexpr ::std::uintptr_t kRva_get_CameraConfig = 0xE96A270u;
    static constexpr ::std::uintptr_t kRva_get_PurposeType = 0xE96A2D0u;
    static constexpr ::std::uintptr_t kRva_get_FarmElementID = 0xE96A360u;
    static constexpr ::std::uintptr_t kRva_get_NpcMonsterExtraInfo = 0xE96A3F0u;
    static constexpr ::std::uintptr_t kRva_set_NpcMonsterExtraInfo = 0xE96A400u;
    static constexpr ::std::uintptr_t kRva_get_NPCExtraInfo = 0xE96A410u;
    static constexpr ::std::uintptr_t kRva_set_NPCExtraInfo = 0xE96A420u;
    static constexpr ::std::uintptr_t kRva_get_Complexity = 0xE96A430u;
    static constexpr ::std::uintptr_t kRva_get_IsStillGradeNPC = 0xE96A000u;
    static constexpr ::std::uintptr_t kRva_get_StillGradeAnimID = 0xE96A4C0u;
    static constexpr ::std::uintptr_t kRva_get_StillGradeStandOnGround = 0xE96A550u;
    static constexpr ::std::uintptr_t kRva_get_LodType = 0xE96A5F0u;
    static constexpr ::std::uintptr_t kRva_get_BoardShowList = 0xE96A690u;
    static constexpr ::std::uintptr_t kRva_get_OverrideNPCName = 0xE96A790u;
    static constexpr ::std::uintptr_t kRva_get_OverrideNPCTitle = 0xE96A850u;
    static constexpr ::std::uintptr_t kRva_get_FirstDialogueGroupID = 0xE96A910u;
    static constexpr ::std::uintptr_t kRva_get_TalkChosenType = 0xE96A9B0u;
    static constexpr ::std::uintptr_t kRva_get_TalkDialogueGroupIDList = 0xE96AA50u;
    static constexpr ::std::uintptr_t kRva_get_LevelDialogInfo = 0xE96AAF0u;
    static constexpr ::std::uintptr_t kRva_get_InteractIconType = 0xE96ABF0u;
    static constexpr ::std::uintptr_t kRva_get_DialogueTriggerSkipFakeAvatarget = 0xE96ACB0u;
    static constexpr ::std::uintptr_t kRva_get_DialogueTriggerAngle = 0xE96AD50u;
    static constexpr ::std::uintptr_t kRva_get_DialogueTriggerRadius = 0xE96ADF0u;
    static constexpr ::std::uintptr_t kRva_get_SeriesID = 0xE96AE90u;
    static constexpr ::std::uintptr_t kRva_get_IsGMCreated = 0xE96AF20u;
    static constexpr ::std::uintptr_t kRva_set_IsGMCreated = 0xE96AF30u;
    static constexpr ::std::uintptr_t kRva_get_MiniMapIconType = 0xE964600u;
    static constexpr ::std::uintptr_t kRva_get_IsMapContent = 0xE964540u;
    static constexpr ::std::uintptr_t kRva_get_CameraCenterEntityList = 0xE96AF40u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedAppear = 0xE96AFA0u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedAppear = 0xE96AFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedFadein = 0xE96AFC0u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedFadein = 0xE96AFD0u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedFadeout = 0xE96AFE0u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedFadeout = 0xE96AFF0u;
    static constexpr ::std::uintptr_t kRva_get_NeedFadeIn_HoYoGroup = 0xE96B000u;
    static constexpr ::std::uintptr_t kRva_set_NeedFadeIn_HoYoGroup = 0xE96B010u;
    static constexpr ::std::uintptr_t kRva_get_NeedFadeOut_HoYoGroup = 0xE96B020u;
    static constexpr ::std::uintptr_t kRva_set_NeedFadeOut_HoYoGroup = 0xE96B030u;
    static constexpr ::std::uintptr_t kRva_get_IsInstantKilled = 0xE96B040u;
    static constexpr ::std::uintptr_t kRva_set_IsInstantKilled = 0xE96B050u;
    static constexpr ::std::uintptr_t kRva_get_IsInitHidden = 0xE96B060u;
    static constexpr ::std::uintptr_t kRva_get_InitialHiddenNodeList = 0xE96B100u;
    static constexpr ::std::uintptr_t kRva_get_OverrideBehaviorType = 0xE96B1A0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideBehaviorParameter = 0xE96B240u;
    static constexpr ::std::uintptr_t kRva_get_OverrideReplaceMaterialKeyList = 0xE96B2E0u;
    static constexpr ::std::uintptr_t kRva_get_NearestTeleportMappingInfoID = 0xE962F20u;
    static constexpr ::std::uintptr_t kRva_get_SpawnConfig = 0xE96B380u;
    static constexpr ::std::uintptr_t kRva_get_NearbyConfigs = 0xE96B480u;
    static constexpr ::std::uintptr_t kRva_get_ModelPresetConfig = 0xE96B540u;
    static constexpr ::std::uintptr_t kRva_get_CharacterFloatingConfig = 0xE96B600u;
    static constexpr ::std::uintptr_t kRva_get_ConfigEntityPath = 0xE96B710u;
    static constexpr ::std::uintptr_t kRva_get_OverrideConfigEntityPath = 0xE96B7D0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideConfigEntityPath = 0xE96B7E0u;
    static constexpr ::std::uintptr_t kRva_ForceSetNpcRow = 0xE96B7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapNpcDef_TypeDefinitionIndex = 64724u;
#pragma pack(push, 1)
class MapNpcDef : public ::RPG::Client::MapEntityDef {
public:
    ::EPAJKAFCJME* m_NpcMonsterExtraInfo_k_u_BackingField; // 0x58
    ::System::String* m_UniqueName_k_u_BackingField; // 0x60
    ::RPG::GameCore::LevelMonsterInfo* m_LevelMonsterInfo_k_u_BackingField; // 0x68
    ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim* DefaultIdleAnim; // 0x70
    ::EGOBMOAGCFL* m_SceneNpcInfo_k_u_BackingField; // 0x78
    ::KBDOJBJDMOI* m_SceneNpcMonsterInfo_k_u_BackingField; // 0x80
    ::System::String* m_DefaultBlendShapeConfigName_k_u_BackingField; // 0x88
    ::RPG::GameCore::LevelNPCInfo* m_NpcInfo_k_u_BackingField; // 0x90
    ::OFNAOANCMMA* MapInfo; // 0x98
    ::JLBDIAMCOME* m_NPCExtraInfo_k_u_BackingField; // 0xA0
    ::System::String* _overrideBlendShapeConfigName; // 0xA8
    ::FBDDCJDENFP* m_RecoverSOContext_k_u_BackingField; // 0xB0
    ::System::String* m_OverrideConfigEntityPath_k_u_BackingField; // 0xB8
    ::RPG::GameCore::LevelGraphValueSource* m_OverrideValueSource_k_u_BackingField; // 0xC0
    ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* m_RecoverPatrolWayPathDict_k_u_BackingField; // 0xC8
    ::RPG::GameCore::NPCDataRow* _npcRow; // 0xD0
    ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim* _overrideIdleAnim; // 0xD8
    ::RPG::GameCore::NPCStatus m_RecoverStatus_k_u_BackingField; // 0xE0
    ::System::Boolean m_IsNeedFadeout_k_u_BackingField; // 0xE4
    ::std::uint8_t _pad_0xE5[0x3];
    ::System::UInt32 m_ConditionID_k_u_BackingField; // 0xE8
    ::System::Boolean m_IsInstantKilled_k_u_BackingField; // 0xEC
    ::System::Boolean m_NeedRecoverPositionAndRotation_k_u_BackingField; // 0xED
    ::System::Boolean m_InitSOFinished_k_u_BackingField; // 0xEE
    ::System::Boolean m_NeedFadeOut_HoYoGroup_k_u_BackingField; // 0xEF
    ::System::Boolean m_NeedFadeIn_HoYoGroup_k_u_BackingField; // 0xF0
    ::System::Boolean m_IsNeedFadein_k_u_BackingField; // 0xF1
    ::System::Boolean m_IsNeedAppear_k_u_BackingField; // 0xF2
    ::System::Boolean m_IsGMCreated_k_u_BackingField; // 0xF3
    ::UnityEngine::Quaternion m_RecoverRotation_k_u_BackingField; // 0xF4
    ::System::UInt32 m_NPCID_k_u_BackingField; // 0x104
    ::RPG::Client::MapNpcType m_MapNpcType; // 0x108
    ::UnityEngine::Vector3 m_RecoverPosition_k_u_BackingField; // 0x10C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::LevelMonsterInfo*, ::KBDOJBJDMOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE969B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDKKDPIHFKL* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::String* a6, ::UnityEngine::Vector3 a7, ::UnityEngine::Quaternion a8, ::RPG::GameCore::LevelMonsterInfo* a9, ::KBDOJBJDMOI* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::LevelMonsterInfo*, ::KBDOJBJDMOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::LevelNPCInfo*, ::EGOBMOAGCFL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE969D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FDKKDPIHFKL* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::String* a6, ::UnityEngine::Vector3 a7, ::UnityEngine::Quaternion a8, ::RPG::GameCore::LevelNPCInfo* a9, ::EGOBMOAGCFL* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::LevelNPCInfo*, ::EGOBMOAGCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_DataRow = ::RPG::GameCore::NPCDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataRow { static constexpr ::std::uintptr_t rva = 0xE967F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataRow"; using Fn = Fn_get_DataRow; };
    ::RPG::GameCore::NPCDataRow* get_DataRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DATAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DATAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapNpcType = ::RPG::Client::MapNpcType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapNpcType { static constexpr ::std::uintptr_t rva = 0xE9668A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapNpcType"; using Fn = Fn_get_MapNpcType; };
    ::RPG::Client::MapNpcType get_MapNpcType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_MAPNPCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_MAPNPCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapNpcType = ::System::Void (*)(void*, ::RPG::Client::MapNpcType, const ::MethodInfo*);
    struct Hook_set_MapNpcType { static constexpr ::std::uintptr_t rva = 0xE967FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapNpcType"; using Fn = Fn_set_MapNpcType; };
    ::System::Void set_MapNpcType(::RPG::Client::MapNpcType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_MAPNPCTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpcType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_MAPNPCTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NPCID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCID { static constexpr ::std::uintptr_t rva = 0xE968020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCID"; using Fn = Fn_get_NPCID; };
    ::System::UInt32 get_NPCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NPCID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NPCID { static constexpr ::std::uintptr_t rva = 0xE968030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NPCID"; using Fn = Fn_set_NPCID; };
    ::System::Void set_NPCID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_NPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_NPCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xE968040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkipEventID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipEventID { static constexpr ::std::uintptr_t rva = 0xE9680F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipEventID"; using Fn = Fn_get_SkipEventID; };
    ::System::Boolean get_SkipEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_SKIPEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_SKIPEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StaticNPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticNPC { static constexpr ::std::uintptr_t rva = 0xE968190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticNPC"; using Fn = Fn_get_StaticNPC; };
    ::System::Boolean get_StaticNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_STATICNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_STATICNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideLodTemplate = ::RPG::GameCore::EntityLodTemplateName (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideLodTemplate { static constexpr ::std::uintptr_t rva = 0xE968230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideLodTemplate"; using Fn = Fn_get_OverrideLodTemplate; };
    ::RPG::GameCore::EntityLodTemplateName get_OverrideLodTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDELODTEMPLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityLodTemplateName (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDELODTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xE9682D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NPCAIConfigInfo = ::RPG::GameCore::AIConfigInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCAIConfigInfo { static constexpr ::std::uintptr_t rva = 0xE9683D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCAIConfigInfo"; using Fn = Fn_get_NPCAIConfigInfo; };
    ::RPG::GameCore::AIConfigInfo* get_NPCAIConfigInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NPCAICONFIGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIConfigInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NPCAICONFIGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AIEnableOnInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIEnableOnInit { static constexpr ::std::uintptr_t rva = 0xE9684C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIEnableOnInit"; using Fn = Fn_get_AIEnableOnInit; };
    ::System::Boolean get_AIEnableOnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_AIENABLEONINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_AIENABLEONINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NPCSOConfigInfo = ::RPG::GameCore::SOConfigInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCSOConfigInfo { static constexpr ::std::uintptr_t rva = 0xE968580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCSOConfigInfo"; using Fn = Fn_get_NPCSOConfigInfo; };
    ::RPG::GameCore::SOConfigInfo* get_NPCSOConfigInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NPCSOCONFIGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SOConfigInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NPCSOCONFIGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueSource = ::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueSource { static constexpr ::std::uintptr_t rva = 0xE968670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueSource"; using Fn = Fn_get_ValueSource; };
    ::RPG::GameCore::LevelGraphValueSource* get_ValueSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_VALUESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_VALUESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AIValueSource = ::RPG::GameCore::AIVariableValueSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIValueSource { static constexpr ::std::uintptr_t rva = 0xE9687A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIValueSource"; using Fn = Fn_get_AIValueSource; };
    ::RPG::GameCore::AIVariableValueSource* get_AIValueSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_AIVALUESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AIVariableValueSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_AIVALUESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideValueSource = ::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideValueSource { static constexpr ::std::uintptr_t rva = 0xE968890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideValueSource"; using Fn = Fn_get_OverrideValueSource; };
    ::RPG::GameCore::LevelGraphValueSource* get_OverrideValueSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEVALUESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEVALUESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideValueSource = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*);
    struct Hook_set_OverrideValueSource { static constexpr ::std::uintptr_t rva = 0xE9688A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideValueSource"; using Fn = Fn_set_OverrideValueSource; };
    ::System::Void set_OverrideValueSource(::RPG::GameCore::LevelGraphValueSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_OVERRIDEVALUESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_OVERRIDEVALUESOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CampID = ::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampID { static constexpr ::std::uintptr_t rva = 0xE9688B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampID"; using Fn = Fn_get_CampID; };
    ::RPG::GameCore::CampType get_CampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_CAMPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_CAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleArea = ::RPG::GameCore::BattleAreaReferenceInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleArea { static constexpr ::std::uintptr_t rva = 0xE9689B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleArea"; using Fn = Fn_get_BattleArea; };
    ::RPG::GameCore::BattleAreaReferenceInfo* get_BattleArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_BATTLEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleAreaReferenceInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_BATTLEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecoverStatus = ::RPG::GameCore::NPCStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecoverStatus { static constexpr ::std::uintptr_t rva = 0xE968A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecoverStatus"; using Fn = Fn_get_RecoverStatus; };
    ::RPG::GameCore::NPCStatus get_RecoverStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_RECOVERSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_RECOVERSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecoverStatus = ::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, const ::MethodInfo*);
    struct Hook_set_RecoverStatus { static constexpr ::std::uintptr_t rva = 0xE968A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecoverStatus"; using Fn = Fn_set_RecoverStatus; };
    ::System::Void set_RecoverStatus(::RPG::GameCore::NPCStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_RECOVERSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_RECOVERSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecoverPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecoverPosition { static constexpr ::std::uintptr_t rva = 0xE968A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecoverPosition"; using Fn = Fn_get_RecoverPosition; };
    ::UnityEngine::Vector3 get_RecoverPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_RECOVERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_RECOVERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecoverPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RecoverPosition { static constexpr ::std::uintptr_t rva = 0xE968A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecoverPosition"; using Fn = Fn_set_RecoverPosition; };
    ::System::Void set_RecoverPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_RECOVERPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_RECOVERPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecoverRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecoverRotation { static constexpr ::std::uintptr_t rva = 0xE968AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecoverRotation"; using Fn = Fn_get_RecoverRotation; };
    ::UnityEngine::Quaternion get_RecoverRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_RECOVERROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_RECOVERROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecoverRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_RecoverRotation { static constexpr ::std::uintptr_t rva = 0xE968AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecoverRotation"; using Fn = Fn_set_RecoverRotation; };
    ::System::Void set_RecoverRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_RECOVERROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_RECOVERROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedRecoverPositionAndRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedRecoverPositionAndRotation { static constexpr ::std::uintptr_t rva = 0xE968AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedRecoverPositionAndRotation"; using Fn = Fn_get_NeedRecoverPositionAndRotation; };
    ::System::Boolean get_NeedRecoverPositionAndRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NEEDRECOVERPOSITIONANDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NEEDRECOVERPOSITIONANDROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedRecoverPositionAndRotation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedRecoverPositionAndRotation { static constexpr ::std::uintptr_t rva = 0xE968AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedRecoverPositionAndRotation"; using Fn = Fn_set_NeedRecoverPositionAndRotation; };
    ::System::Void set_NeedRecoverPositionAndRotation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_NEEDRECOVERPOSITIONANDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_NEEDRECOVERPOSITIONANDROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecoverPatrolWayPathDict = ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecoverPatrolWayPathDict { static constexpr ::std::uintptr_t rva = 0xE968AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecoverPatrolWayPathDict"; using Fn = Fn_get_RecoverPatrolWayPathDict; };
    ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* get_RecoverPatrolWayPathDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_RECOVERPATROLWAYPATHDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_RECOVERPATROLWAYPATHDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecoverPatrolWayPathDict = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>*, const ::MethodInfo*);
    struct Hook_set_RecoverPatrolWayPathDict { static constexpr ::std::uintptr_t rva = 0xE968AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecoverPatrolWayPathDict"; using Fn = Fn_set_RecoverPatrolWayPathDict; };
    ::System::Void set_RecoverPatrolWayPathDict(::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_RECOVERPATROLWAYPATHDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::WaypathUsageType, ::GNOKFPIKEFH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_RECOVERPATROLWAYPATHDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitSOFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitSOFinished { static constexpr ::std::uintptr_t rva = 0xE968B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitSOFinished"; using Fn = Fn_get_InitSOFinished; };
    ::System::Boolean get_InitSOFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_INITSOFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_INITSOFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitSOFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InitSOFinished { static constexpr ::std::uintptr_t rva = 0xE968B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitSOFinished"; using Fn = Fn_set_InitSOFinished; };
    ::System::Void set_InitSOFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_INITSOFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_INITSOFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecoverSOContext = ::FBDDCJDENFP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecoverSOContext { static constexpr ::std::uintptr_t rva = 0xE968B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecoverSOContext"; using Fn = Fn_get_RecoverSOContext; };
    ::FBDDCJDENFP* get_RecoverSOContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_RECOVERSOCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBDDCJDENFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_RECOVERSOCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecoverSOContext = ::System::Void (*)(void*, ::FBDDCJDENFP*, const ::MethodInfo*);
    struct Hook_set_RecoverSOContext { static constexpr ::std::uintptr_t rva = 0xE968B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecoverSOContext"; using Fn = Fn_set_RecoverSOContext; };
    ::System::Void set_RecoverSOContext(::FBDDCJDENFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_RECOVERSOCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBDDCJDENFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_RECOVERSOCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xE968B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UniqueName { static constexpr ::std::uintptr_t rva = 0xE968B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueName"; using Fn = Fn_set_UniqueName; };
    ::System::Void set_UniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_UNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_UNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IdleAnim = ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdleAnim { static constexpr ::std::uintptr_t rva = 0xE968B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdleAnim"; using Fn = Fn_get_IdleAnim; };
    ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim* get_IdleAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_IDLEANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCInfoOverrideIdleAnim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_IDLEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IdleAnim = ::System::Void (*)(void*, ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim*, const ::MethodInfo*);
    struct Hook_set_IdleAnim { static constexpr ::std::uintptr_t rva = 0xE968BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IdleAnim"; using Fn = Fn_set_IdleAnim; };
    ::System::Void set_IdleAnim(::RPG::GameCore::LevelNPCInfoOverrideIdleAnim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_IDLEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNPCInfoOverrideIdleAnim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_IDLEANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultAnimationType = ::RPG::GameCore::LevelNPCUseAnimationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAnimationType { static constexpr ::std::uintptr_t rva = 0xE968C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultAnimationType"; using Fn = Fn_get_DefaultAnimationType; };
    ::RPG::GameCore::LevelNPCUseAnimationType get_DefaultAnimationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DEFAULTANIMATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCUseAnimationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DEFAULTANIMATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultIdleAnimStateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultIdleAnimStateName { static constexpr ::std::uintptr_t rva = 0xE968CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultIdleAnimStateName"; using Fn = Fn_get_DefaultIdleAnimStateName; };
    ::System::String* get_DefaultIdleAnimStateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEANIMSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEANIMSTATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultIdleFreeStyleMotionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultIdleFreeStyleMotionID { static constexpr ::std::uintptr_t rva = 0xE968D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultIdleFreeStyleMotionID"; using Fn = Fn_get_DefaultIdleFreeStyleMotionID; };
    ::System::UInt32 get_DefaultIdleFreeStyleMotionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEFREESTYLEMOTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEFREESTYLEMOTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultIdleFreeStyleGraphName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultIdleFreeStyleGraphName { static constexpr ::std::uintptr_t rva = 0xE968DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultIdleFreeStyleGraphName"; using Fn = Fn_get_DefaultIdleFreeStyleGraphName; };
    ::System::String* get_DefaultIdleFreeStyleGraphName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEFREESTYLEGRAPHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DEFAULTIDLEFREESTYLEGRAPHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableExtendLayerFreeStyle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableExtendLayerFreeStyle { static constexpr ::std::uintptr_t rva = 0xE968E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableExtendLayerFreeStyle"; using Fn = Fn_get_EnableExtendLayerFreeStyle; };
    ::System::Boolean get_EnableExtendLayerFreeStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ENABLEEXTENDLAYERFREESTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ENABLEEXTENDLAYERFREESTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtendLayerFreeStyleLayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtendLayerFreeStyleLayerName { static constexpr ::std::uintptr_t rva = 0xE968F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtendLayerFreeStyleLayerName"; using Fn = Fn_get_ExtendLayerFreeStyleLayerName; };
    ::System::String* get_ExtendLayerFreeStyleLayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_EXTENDLAYERFREESTYLELAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_EXTENDLAYERFREESTYLELAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtendLayerFreeStyleMotionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtendLayerFreeStyleMotionID { static constexpr ::std::uintptr_t rva = 0xE968FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtendLayerFreeStyleMotionID"; using Fn = Fn_get_ExtendLayerFreeStyleMotionID; };
    ::System::UInt32 get_ExtendLayerFreeStyleMotionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_EXTENDLAYERFREESTYLEMOTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_EXTENDLAYERFREESTYLEMOTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultBlendShapeConfigName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultBlendShapeConfigName { static constexpr ::std::uintptr_t rva = 0xE969040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultBlendShapeConfigName"; using Fn = Fn_get_DefaultBlendShapeConfigName; };
    ::System::String* get_DefaultBlendShapeConfigName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DEFAULTBLENDSHAPECONFIGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DEFAULTBLENDSHAPECONFIGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultBlendShapeConfigName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultBlendShapeConfigName { static constexpr ::std::uintptr_t rva = 0xE969050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultBlendShapeConfigName"; using Fn = Fn_set_DefaultBlendShapeConfigName; };
    ::System::Void set_DefaultBlendShapeConfigName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_DEFAULTBLENDSHAPECONFIGNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_DEFAULTBLENDSHAPECONFIGNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlendShapeConfigName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendShapeConfigName { static constexpr ::std::uintptr_t rva = 0xE969060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendShapeConfigName"; using Fn = Fn_get_BlendShapeConfigName; };
    ::System::String* get_BlendShapeConfigName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_BLENDSHAPECONFIGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_BLENDSHAPECONFIGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendShapeConfigName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BlendShapeConfigName { static constexpr ::std::uintptr_t rva = 0xE9690C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendShapeConfigName"; using Fn = Fn_set_BlendShapeConfigName; };
    ::System::Void set_BlendShapeConfigName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_BLENDSHAPECONFIGNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_BLENDSHAPECONFIGNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoneEmotionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoneEmotionName { static constexpr ::std::uintptr_t rva = 0xE969110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoneEmotionName"; using Fn = Fn_get_BoneEmotionName; };
    ::System::String* get_BoneEmotionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_BONEEMOTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_BONEEMOTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtlasFaceSetKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtlasFaceSetKey { static constexpr ::std::uintptr_t rva = 0xE9691B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtlasFaceSetKey"; using Fn = Fn_get_AtlasFaceSetKey; };
    ::System::String* get_AtlasFaceSetKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ATLASFACESETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ATLASFACESETKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOverrideAtlasEmotion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverrideAtlasEmotion { static constexpr ::std::uintptr_t rva = 0xE969250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverrideAtlasEmotion"; using Fn = Fn_get_IsOverrideAtlasEmotion; };
    ::System::Boolean get_IsOverrideAtlasEmotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISOVERRIDEATLASEMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISOVERRIDEATLASEMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideAtlasEmotion = ::RPG::GameCore::CharacterAtlasFaceEmotion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAtlasEmotion { static constexpr ::std::uintptr_t rva = 0xE9692F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideAtlasEmotion"; using Fn = Fn_get_OverrideAtlasEmotion; };
    ::RPG::GameCore::CharacterAtlasFaceEmotion* get_OverrideAtlasEmotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEATLASEMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterAtlasFaceEmotion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEATLASEMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultLookAtMode = ::RPG::GameCore::ENpcLookAtMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultLookAtMode { static constexpr ::std::uintptr_t rva = 0xE969390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLookAtMode"; using Fn = Fn_get_DefaultLookAtMode; };
    ::RPG::GameCore::ENpcLookAtMode get_DefaultLookAtMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ENpcLookAtMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultLookAtTargetInfo = ::RPG::GameCore::LevelNpcLookAtTargetInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultLookAtTargetInfo { static constexpr ::std::uintptr_t rva = 0xE969480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLookAtTargetInfo"; using Fn = Fn_get_DefaultLookAtTargetInfo; };
    ::RPG::GameCore::LevelNpcLookAtTargetInfo* get_DefaultLookAtTargetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATTARGETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNpcLookAtTargetInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATTARGETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultLookAtPositionInfo = ::RPG::GameCore::LevelLookAtPositionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultLookAtPositionInfo { static constexpr ::std::uintptr_t rva = 0xE969580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLookAtPositionInfo"; using Fn = Fn_get_DefaultLookAtPositionInfo; };
    ::RPG::GameCore::LevelLookAtPositionInfo* get_DefaultLookAtPositionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATPOSITIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelLookAtPositionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DEFAULTLOOKATPOSITIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitAnimState = ::RPG::GameCore::LevelAnimatingObjectState (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitAnimState { static constexpr ::std::uintptr_t rva = 0xE969680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitAnimState"; using Fn = Fn_get_InitAnimState; };
    ::RPG::GameCore::LevelAnimatingObjectState get_InitAnimState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_INITANIMSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelAnimatingObjectState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_INITANIMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOverrideNpcSoundTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverrideNpcSoundTrigger { static constexpr ::std::uintptr_t rva = 0xE969710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverrideNpcSoundTrigger"; using Fn = Fn_get_IsOverrideNpcSoundTrigger; };
    ::System::Boolean get_IsOverrideNpcSoundTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISOVERRIDENPCSOUNDTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISOVERRIDENPCSOUNDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverridedNpcSoundTriggerRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverridedNpcSoundTriggerRange { static constexpr ::std::uintptr_t rva = 0xE9697B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverridedNpcSoundTriggerRange"; using Fn = Fn_get_OverridedNpcSoundTriggerRange; };
    ::System::Single get_OverridedNpcSoundTriggerRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEDNPCSOUNDTRIGGERRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEDNPCSOUNDTRIGGERRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideSoundConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideSoundConfigID { static constexpr ::std::uintptr_t rva = 0xE969850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideSoundConfigID"; using Fn = Fn_get_OverrideSoundConfigID; };
    ::System::UInt32 get_OverrideSoundConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDESOUNDCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDESOUNDCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelNpcEntityTags = ::Il2CppArray<::RPG::GameCore::EntityTag>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelNpcEntityTags { static constexpr ::std::uintptr_t rva = 0xE9698B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelNpcEntityTags"; using Fn = Fn_get_LevelNpcEntityTags; };
    ::Il2CppArray<::RPG::GameCore::EntityTag>* get_LevelNpcEntityTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_LEVELNPCENTITYTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::EntityTag>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_LEVELNPCENTITYTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PossessionConfig = ::RPG::GameCore::LevelNPCPossessionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PossessionConfig { static constexpr ::std::uintptr_t rva = 0xE969950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PossessionConfig"; using Fn = Fn_get_PossessionConfig; };
    ::RPG::GameCore::LevelNPCPossessionInfo* get_PossessionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_POSSESSIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCPossessionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_POSSESSIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdditivePossessionConfigs = ::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditivePossessionConfigs { static constexpr ::std::uintptr_t rva = 0xE9699B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditivePossessionConfigs"; using Fn = Fn_get_AdditivePossessionConfigs; };
    ::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>* get_AdditivePossessionConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ADDITIVEPOSSESSIONCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ADDITIVEPOSSESSIONCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE962E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaidID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaidID { static constexpr ::std::uintptr_t rva = 0xE969A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaidID"; using Fn = Fn_get_RaidID; };
    ::System::UInt32 get_RaidID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_RAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_RAIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionID { static constexpr ::std::uintptr_t rva = 0xE969AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionID"; using Fn = Fn_get_ConditionID; };
    ::System::UInt32 get_ConditionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_CONDITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_CONDITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConditionID { static constexpr ::std::uintptr_t rva = 0xE969AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionID"; using Fn = Fn_set_ConditionID; };
    ::System::Void set_ConditionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_CONDITIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_CONDITIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomWorldLevel = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomWorldLevel { static constexpr ::std::uintptr_t rva = 0xE969AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomWorldLevel"; using Fn = Fn_get_CustomWorldLevel; };
    ::Il2CppObject* get_CustomWorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_CUSTOMWORLDLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_CUSTOMWORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMapID { static constexpr ::std::uintptr_t rva = 0xE963010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMapID"; using Fn = Fn_get_SubMapID; };
    ::System::UInt32 get_SubMapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_SUBMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_SUBMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE96A050u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_OverridePosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OverridePosition { static constexpr ::std::uintptr_t rva = 0xE96A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverridePosition"; using Fn = Fn_OverridePosition; };
    ::System::Void OverridePosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_OVERRIDEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_OVERRIDEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_OverrideRotation { static constexpr ::std::uintptr_t rva = 0xE96A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideRotation"; using Fn = Fn_OverrideRotation; };
    ::System::Void OverrideRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_OVERRIDEROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_OVERRIDEROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcInfo = ::RPG::GameCore::LevelNPCInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcInfo { static constexpr ::std::uintptr_t rva = 0xE96A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcInfo"; using Fn = Fn_get_NpcInfo; };
    ::RPG::GameCore::LevelNPCInfo* get_NpcInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NPCINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NPCINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*);
    struct Hook_set_NpcInfo { static constexpr ::std::uintptr_t rva = 0xE96A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcInfo"; using Fn = Fn_set_NpcInfo; };
    ::System::Void set_NpcInfo(::RPG::GameCore::LevelNPCInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_NPCINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_NPCINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SceneNpcInfo = ::EGOBMOAGCFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneNpcInfo { static constexpr ::std::uintptr_t rva = 0xE96A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneNpcInfo"; using Fn = Fn_get_SceneNpcInfo; };
    ::EGOBMOAGCFL* get_SceneNpcInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_SCENENPCINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGOBMOAGCFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_SCENENPCINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SceneNpcInfo = ::System::Void (*)(void*, ::EGOBMOAGCFL*, const ::MethodInfo*);
    struct Hook_set_SceneNpcInfo { static constexpr ::std::uintptr_t rva = 0xE96A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SceneNpcInfo"; using Fn = Fn_set_SceneNpcInfo; };
    ::System::Void set_SceneNpcInfo(::EGOBMOAGCFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_SCENENPCINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGOBMOAGCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_SCENENPCINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelMonsterInfo = ::RPG::GameCore::LevelMonsterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelMonsterInfo { static constexpr ::std::uintptr_t rva = 0xE96A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelMonsterInfo"; using Fn = Fn_get_LevelMonsterInfo; };
    ::RPG::GameCore::LevelMonsterInfo* get_LevelMonsterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_LEVELMONSTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelMonsterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_LEVELMONSTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelMonsterInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelMonsterInfo*, const ::MethodInfo*);
    struct Hook_set_LevelMonsterInfo { static constexpr ::std::uintptr_t rva = 0xE96A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelMonsterInfo"; using Fn = Fn_set_LevelMonsterInfo; };
    ::System::Void set_LevelMonsterInfo(::RPG::GameCore::LevelMonsterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_LEVELMONSTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelMonsterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_LEVELMONSTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SceneNpcMonsterInfo = ::KBDOJBJDMOI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneNpcMonsterInfo { static constexpr ::std::uintptr_t rva = 0xE96A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SceneNpcMonsterInfo"; using Fn = Fn_get_SceneNpcMonsterInfo; };
    ::KBDOJBJDMOI* get_SceneNpcMonsterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_SCENENPCMONSTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBDOJBJDMOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_SCENENPCMONSTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SceneNpcMonsterInfo = ::System::Void (*)(void*, ::KBDOJBJDMOI*, const ::MethodInfo*);
    struct Hook_set_SceneNpcMonsterInfo { static constexpr ::std::uintptr_t rva = 0xE96A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SceneNpcMonsterInfo"; using Fn = Fn_set_SceneNpcMonsterInfo; };
    ::System::Void set_SceneNpcMonsterInfo(::KBDOJBJDMOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_SCENENPCMONSTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBDOJBJDMOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_SCENENPCMONSTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CameraConfig = ::RPG::GameCore::LevelEntityVCameraConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraConfig { static constexpr ::std::uintptr_t rva = 0xE96A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraConfig"; using Fn = Fn_get_CameraConfig; };
    ::RPG::GameCore::LevelEntityVCameraConfig* get_CameraConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_CAMERACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntityVCameraConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_CAMERACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PurposeType = ::RPG::GameCore::NPCMonsterPurposeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PurposeType { static constexpr ::std::uintptr_t rva = 0xE96A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PurposeType"; using Fn = Fn_get_PurposeType; };
    ::RPG::GameCore::NPCMonsterPurposeType get_PurposeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_PURPOSETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCMonsterPurposeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_PURPOSETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FarmElementID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmElementID { static constexpr ::std::uintptr_t rva = 0xE96A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmElementID"; using Fn = Fn_get_FarmElementID; };
    ::System::UInt32 get_FarmElementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_FARMELEMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_FARMELEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NpcMonsterExtraInfo = ::EPAJKAFCJME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcMonsterExtraInfo { static constexpr ::std::uintptr_t rva = 0xE96A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcMonsterExtraInfo"; using Fn = Fn_get_NpcMonsterExtraInfo; };
    ::EPAJKAFCJME* get_NpcMonsterExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NPCMONSTEREXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPAJKAFCJME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NPCMONSTEREXTRAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcMonsterExtraInfo = ::System::Void (*)(void*, ::EPAJKAFCJME*, const ::MethodInfo*);
    struct Hook_set_NpcMonsterExtraInfo { static constexpr ::std::uintptr_t rva = 0xE96A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcMonsterExtraInfo"; using Fn = Fn_set_NpcMonsterExtraInfo; };
    ::System::Void set_NpcMonsterExtraInfo(::EPAJKAFCJME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_NPCMONSTEREXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPAJKAFCJME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_NPCMONSTEREXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NPCExtraInfo = ::JLBDIAMCOME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCExtraInfo { static constexpr ::std::uintptr_t rva = 0xE96A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCExtraInfo"; using Fn = Fn_get_NPCExtraInfo; };
    ::JLBDIAMCOME* get_NPCExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NPCEXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLBDIAMCOME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NPCEXTRAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NPCExtraInfo = ::System::Void (*)(void*, ::JLBDIAMCOME*, const ::MethodInfo*);
    struct Hook_set_NPCExtraInfo { static constexpr ::std::uintptr_t rva = 0xE96A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NPCExtraInfo"; using Fn = Fn_set_NPCExtraInfo; };
    ::System::Void set_NPCExtraInfo(::JLBDIAMCOME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_NPCEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLBDIAMCOME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_NPCEXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Complexity = ::RPG::GameCore::LevelNPCComplexity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Complexity { static constexpr ::std::uintptr_t rva = 0xE96A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Complexity"; using Fn = Fn_get_Complexity; };
    ::RPG::GameCore::LevelNPCComplexity get_Complexity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_COMPLEXITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCComplexity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_COMPLEXITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStillGradeNPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStillGradeNPC { static constexpr ::std::uintptr_t rva = 0xE96A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStillGradeNPC"; using Fn = Fn_get_IsStillGradeNPC; };
    ::System::Boolean get_IsStillGradeNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISSTILLGRADENPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISSTILLGRADENPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StillGradeAnimID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StillGradeAnimID { static constexpr ::std::uintptr_t rva = 0xE96A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StillGradeAnimID"; using Fn = Fn_get_StillGradeAnimID; };
    ::System::String* get_StillGradeAnimID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_STILLGRADEANIMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_STILLGRADEANIMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StillGradeStandOnGround = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StillGradeStandOnGround { static constexpr ::std::uintptr_t rva = 0xE96A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StillGradeStandOnGround"; using Fn = Fn_get_StillGradeStandOnGround; };
    ::System::Boolean get_StillGradeStandOnGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_STILLGRADESTANDONGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_STILLGRADESTANDONGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LodType = ::RPG::GameCore::LevelNPCLodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LodType { static constexpr ::std::uintptr_t rva = 0xE96A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LodType"; using Fn = Fn_get_LodType; };
    ::RPG::GameCore::LevelNPCLodType get_LodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_LODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCLodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_LODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardShowList = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardShowList { static constexpr ::std::uintptr_t rva = 0xE96A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardShowList"; using Fn = Fn_get_BoardShowList; };
    ::Il2CppArray<::System::Int32>* get_BoardShowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_BOARDSHOWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_BOARDSHOWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideNPCName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideNPCName { static constexpr ::std::uintptr_t rva = 0xE96A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideNPCName"; using Fn = Fn_get_OverrideNPCName; };
    ::RPG::Client::TextID get_OverrideNPCName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDENPCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDENPCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideNPCTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideNPCTitle { static constexpr ::std::uintptr_t rva = 0xE96A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideNPCTitle"; using Fn = Fn_get_OverrideNPCTitle; };
    ::RPG::Client::TextID get_OverrideNPCTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDENPCTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDENPCTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstDialogueGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstDialogueGroupID { static constexpr ::std::uintptr_t rva = 0xE96A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstDialogueGroupID"; using Fn = Fn_get_FirstDialogueGroupID; };
    ::System::UInt32 get_FirstDialogueGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_FIRSTDIALOGUEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_FIRSTDIALOGUEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkChosenType = ::RPG::GameCore::TalkChosenType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkChosenType { static constexpr ::std::uintptr_t rva = 0xE96A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkChosenType"; using Fn = Fn_get_TalkChosenType; };
    ::RPG::GameCore::TalkChosenType get_TalkChosenType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_TALKCHOSENTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TalkChosenType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_TALKCHOSENTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkDialogueGroupIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkDialogueGroupIDList { static constexpr ::std::uintptr_t rva = 0xE96AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkDialogueGroupIDList"; using Fn = Fn_get_TalkDialogueGroupIDList; };
    ::Il2CppArray<::System::UInt32>* get_TalkDialogueGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_TALKDIALOGUEGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_TALKDIALOGUEGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDialogInfo = ::RPG::GameCore::LevelDialogInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDialogInfo { static constexpr ::std::uintptr_t rva = 0xE96AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDialogInfo"; using Fn = Fn_get_LevelDialogInfo; };
    ::RPG::GameCore::LevelDialogInfo* get_LevelDialogInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_LEVELDIALOGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelDialogInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_LEVELDIALOGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractIconType = ::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractIconType { static constexpr ::std::uintptr_t rva = 0xE96ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractIconType"; using Fn = Fn_get_InteractIconType; };
    ::RPG::GameCore::JsonEnum* get_InteractIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_INTERACTICONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_INTERACTICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogueTriggerSkipFakeAvatarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueTriggerSkipFakeAvatarget { static constexpr ::std::uintptr_t rva = 0xE96ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueTriggerSkipFakeAvatarget"; using Fn = Fn_get_DialogueTriggerSkipFakeAvatarget; };
    ::System::Boolean get_DialogueTriggerSkipFakeAvatarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERSKIPFAKEAVATARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERSKIPFAKEAVATARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogueTriggerAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueTriggerAngle { static constexpr ::std::uintptr_t rva = 0xE96AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueTriggerAngle"; using Fn = Fn_get_DialogueTriggerAngle; };
    ::System::Single get_DialogueTriggerAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogueTriggerRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueTriggerRadius { static constexpr ::std::uintptr_t rva = 0xE96ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueTriggerRadius"; using Fn = Fn_get_DialogueTriggerRadius; };
    ::System::Single get_DialogueTriggerRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_DIALOGUETRIGGERRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeriesID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeriesID { static constexpr ::std::uintptr_t rva = 0xE96AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeriesID"; using Fn = Fn_get_SeriesID; };
    ::System::UInt32 get_SeriesID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_SERIESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_SERIESID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGMCreated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGMCreated { static constexpr ::std::uintptr_t rva = 0xE96AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGMCreated"; using Fn = Fn_get_IsGMCreated; };
    ::System::Boolean get_IsGMCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISGMCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISGMCREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGMCreated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGMCreated { static constexpr ::std::uintptr_t rva = 0xE96AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGMCreated"; using Fn = Fn_set_IsGMCreated; };
    ::System::Void set_IsGMCreated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_ISGMCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_ISGMCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiniMapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniMapIconType { static constexpr ::std::uintptr_t rva = 0xE964600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniMapIconType"; using Fn = Fn_get_MiniMapIconType; };
    ::System::UInt32 get_MiniMapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_MINIMAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_MINIMAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMapContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMapContent { static constexpr ::std::uintptr_t rva = 0xE964540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMapContent"; using Fn = Fn_get_IsMapContent; };
    ::System::Boolean get_IsMapContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISMAPCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISMAPCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraCenterEntityList = ::Il2CppArray<::RPG::GameCore::LevelEntityReferenceInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraCenterEntityList { static constexpr ::std::uintptr_t rva = 0xE96AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraCenterEntityList"; using Fn = Fn_get_CameraCenterEntityList; };
    ::Il2CppArray<::RPG::GameCore::LevelEntityReferenceInfo*>* get_CameraCenterEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_CAMERACENTERENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelEntityReferenceInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_CAMERACENTERENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNeedAppear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedAppear { static constexpr ::std::uintptr_t rva = 0xE96AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedAppear"; using Fn = Fn_get_IsNeedAppear; };
    ::System::Boolean get_IsNeedAppear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISNEEDAPPEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISNEEDAPPEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedAppear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedAppear { static constexpr ::std::uintptr_t rva = 0xE96AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedAppear"; using Fn = Fn_set_IsNeedAppear; };
    ::System::Void set_IsNeedAppear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_ISNEEDAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_ISNEEDAPPEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedFadein = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedFadein { static constexpr ::std::uintptr_t rva = 0xE96AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedFadein"; using Fn = Fn_get_IsNeedFadein; };
    ::System::Boolean get_IsNeedFadein(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISNEEDFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISNEEDFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedFadein = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedFadein { static constexpr ::std::uintptr_t rva = 0xE96AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedFadein"; using Fn = Fn_set_IsNeedFadein; };
    ::System::Void set_IsNeedFadein(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_ISNEEDFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_ISNEEDFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedFadeout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedFadeout { static constexpr ::std::uintptr_t rva = 0xE96AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedFadeout"; using Fn = Fn_get_IsNeedFadeout; };
    ::System::Boolean get_IsNeedFadeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISNEEDFADEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISNEEDFADEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedFadeout = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedFadeout { static constexpr ::std::uintptr_t rva = 0xE96AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedFadeout"; using Fn = Fn_set_IsNeedFadeout; };
    ::System::Void set_IsNeedFadeout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_ISNEEDFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_ISNEEDFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedFadeIn_HoYoGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedFadeIn_HoYoGroup { static constexpr ::std::uintptr_t rva = 0xE96B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedFadeIn_HoYoGroup"; using Fn = Fn_get_NeedFadeIn_HoYoGroup; };
    ::System::Boolean get_NeedFadeIn_HoYoGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NEEDFADEIN_HOYOGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NEEDFADEIN_HOYOGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedFadeIn_HoYoGroup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedFadeIn_HoYoGroup { static constexpr ::std::uintptr_t rva = 0xE96B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedFadeIn_HoYoGroup"; using Fn = Fn_set_NeedFadeIn_HoYoGroup; };
    ::System::Void set_NeedFadeIn_HoYoGroup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_NEEDFADEIN_HOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_NEEDFADEIN_HOYOGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedFadeOut_HoYoGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedFadeOut_HoYoGroup { static constexpr ::std::uintptr_t rva = 0xE96B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedFadeOut_HoYoGroup"; using Fn = Fn_get_NeedFadeOut_HoYoGroup; };
    ::System::Boolean get_NeedFadeOut_HoYoGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NEEDFADEOUT_HOYOGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NEEDFADEOUT_HOYOGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedFadeOut_HoYoGroup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedFadeOut_HoYoGroup { static constexpr ::std::uintptr_t rva = 0xE96B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedFadeOut_HoYoGroup"; using Fn = Fn_set_NeedFadeOut_HoYoGroup; };
    ::System::Void set_NeedFadeOut_HoYoGroup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_NEEDFADEOUT_HOYOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_NEEDFADEOUT_HOYOGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInstantKilled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInstantKilled { static constexpr ::std::uintptr_t rva = 0xE96B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInstantKilled"; using Fn = Fn_get_IsInstantKilled; };
    ::System::Boolean get_IsInstantKilled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISINSTANTKILLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISINSTANTKILLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInstantKilled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInstantKilled { static constexpr ::std::uintptr_t rva = 0xE96B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInstantKilled"; using Fn = Fn_set_IsInstantKilled; };
    ::System::Void set_IsInstantKilled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_ISINSTANTKILLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_ISINSTANTKILLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInitHidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitHidden { static constexpr ::std::uintptr_t rva = 0xE96B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitHidden"; using Fn = Fn_get_IsInitHidden; };
    ::System::Boolean get_IsInitHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_ISINITHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_ISINITHIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialHiddenNodeList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialHiddenNodeList { static constexpr ::std::uintptr_t rva = 0xE96B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialHiddenNodeList"; using Fn = Fn_get_InitialHiddenNodeList; };
    ::Il2CppArray<::System::String*>* get_InitialHiddenNodeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_INITIALHIDDENNODELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_INITIALHIDDENNODELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideBehaviorType = ::RPG::GameCore::LevelNPCOverrideBehaviorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideBehaviorType { static constexpr ::std::uintptr_t rva = 0xE96B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideBehaviorType"; using Fn = Fn_get_OverrideBehaviorType; };
    ::RPG::GameCore::LevelNPCOverrideBehaviorType get_OverrideBehaviorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEBEHAVIORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCOverrideBehaviorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEBEHAVIORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideBehaviorParameter = ::RPG::GameCore::LevelNPCOverrideBehaviorParameter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideBehaviorParameter { static constexpr ::std::uintptr_t rva = 0xE96B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideBehaviorParameter"; using Fn = Fn_get_OverrideBehaviorParameter; };
    ::RPG::GameCore::LevelNPCOverrideBehaviorParameter* get_OverrideBehaviorParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEBEHAVIORPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCOverrideBehaviorParameter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEBEHAVIORPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideReplaceMaterialKeyList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideReplaceMaterialKeyList { static constexpr ::std::uintptr_t rva = 0xE96B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideReplaceMaterialKeyList"; using Fn = Fn_get_OverrideReplaceMaterialKeyList; };
    ::Il2CppArray<::System::String*>* get_OverrideReplaceMaterialKeyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEREPLACEMATERIALKEYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDEREPLACEMATERIALKEYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NearestTeleportMappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearestTeleportMappingInfoID { static constexpr ::std::uintptr_t rva = 0xE962F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearestTeleportMappingInfoID"; using Fn = Fn_get_NearestTeleportMappingInfoID; };
    ::System::UInt32 get_NearestTeleportMappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpawnConfig = ::RPG::GameCore::LevelEntitySpawnConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnConfig { static constexpr ::std::uintptr_t rva = 0xE96B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnConfig"; using Fn = Fn_get_SpawnConfig; };
    ::RPG::GameCore::LevelEntitySpawnConfig* get_SpawnConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_SPAWNCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntitySpawnConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_SPAWNCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NearbyConfigs = ::Il2CppArray<::RPG::GameCore::LevelNPCNearbyConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearbyConfigs { static constexpr ::std::uintptr_t rva = 0xE96B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearbyConfigs"; using Fn = Fn_get_NearbyConfigs; };
    ::Il2CppArray<::RPG::GameCore::LevelNPCNearbyConfig*>* get_NearbyConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_NEARBYCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelNPCNearbyConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_NEARBYCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelPresetConfig = ::RPG::GameCore::LevelNPCModelPresetConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPresetConfig { static constexpr ::std::uintptr_t rva = 0xE96B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPresetConfig"; using Fn = Fn_get_ModelPresetConfig; };
    ::RPG::GameCore::LevelNPCModelPresetConfig* get_ModelPresetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_MODELPRESETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCModelPresetConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_MODELPRESETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterFloatingConfig = ::RPG::GameCore::AdventureCharacterFloatingConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterFloatingConfig { static constexpr ::std::uintptr_t rva = 0xE96B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterFloatingConfig"; using Fn = Fn_get_CharacterFloatingConfig; };
    ::RPG::GameCore::AdventureCharacterFloatingConfig* get_CharacterFloatingConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_CHARACTERFLOATINGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterFloatingConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_CHARACTERFLOATINGCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigEntityPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigEntityPath { static constexpr ::std::uintptr_t rva = 0xE96B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigEntityPath"; using Fn = Fn_get_ConfigEntityPath; };
    ::System::String* get_ConfigEntityPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_CONFIGENTITYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_CONFIGENTITYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideConfigEntityPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideConfigEntityPath { static constexpr ::std::uintptr_t rva = 0xE96B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideConfigEntityPath"; using Fn = Fn_get_OverrideConfigEntityPath; };
    ::System::String* get_OverrideConfigEntityPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_GET_OVERRIDECONFIGENTITYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_GET_OVERRIDECONFIGENTITYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideConfigEntityPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OverrideConfigEntityPath { static constexpr ::std::uintptr_t rva = 0xE96B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideConfigEntityPath"; using Fn = Fn_set_OverrideConfigEntityPath; };
    ::System::Void set_OverrideConfigEntityPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_SET_OVERRIDECONFIGENTITYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_SET_OVERRIDECONFIGENTITYPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceSetNpcRow = ::System::Void (*)(void*, ::RPG::GameCore::NPCDataRow*, const ::MethodInfo*);
    struct Hook_ForceSetNpcRow { static constexpr ::std::uintptr_t rva = 0xE96B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetNpcRow"; using Fn = Fn_ForceSetNpcRow; };
    ::System::Void ForceSetNpcRow(::RPG::GameCore::NPCDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPCDEF_FORCESETNPCROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPCDEF_FORCESETNPCROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapNpcDef) == 0x118, "MapNpcDef size mismatch");
static_assert(offsetof(MapNpcDef, m_NpcMonsterExtraInfo_k_u_BackingField) == 0x58, "MapNpcDef.m_NpcMonsterExtraInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_UniqueName_k_u_BackingField) == 0x60, "MapNpcDef.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_LevelMonsterInfo_k_u_BackingField) == 0x68, "MapNpcDef.m_LevelMonsterInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, DefaultIdleAnim) == 0x70, "MapNpcDef.DefaultIdleAnim offset mismatch");
static_assert(offsetof(MapNpcDef, m_SceneNpcInfo_k_u_BackingField) == 0x78, "MapNpcDef.m_SceneNpcInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_SceneNpcMonsterInfo_k_u_BackingField) == 0x80, "MapNpcDef.m_SceneNpcMonsterInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_DefaultBlendShapeConfigName_k_u_BackingField) == 0x88, "MapNpcDef.m_DefaultBlendShapeConfigName_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_NpcInfo_k_u_BackingField) == 0x90, "MapNpcDef.m_NpcInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, MapInfo) == 0x98, "MapNpcDef.MapInfo offset mismatch");
static_assert(offsetof(MapNpcDef, m_NPCExtraInfo_k_u_BackingField) == 0xA0, "MapNpcDef.m_NPCExtraInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, _overrideBlendShapeConfigName) == 0xA8, "MapNpcDef._overrideBlendShapeConfigName offset mismatch");
static_assert(offsetof(MapNpcDef, m_RecoverSOContext_k_u_BackingField) == 0xB0, "MapNpcDef.m_RecoverSOContext_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_OverrideConfigEntityPath_k_u_BackingField) == 0xB8, "MapNpcDef.m_OverrideConfigEntityPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_OverrideValueSource_k_u_BackingField) == 0xC0, "MapNpcDef.m_OverrideValueSource_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_RecoverPatrolWayPathDict_k_u_BackingField) == 0xC8, "MapNpcDef.m_RecoverPatrolWayPathDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, _npcRow) == 0xD0, "MapNpcDef._npcRow offset mismatch");
static_assert(offsetof(MapNpcDef, _overrideIdleAnim) == 0xD8, "MapNpcDef._overrideIdleAnim offset mismatch");
static_assert(offsetof(MapNpcDef, m_RecoverStatus_k_u_BackingField) == 0xE0, "MapNpcDef.m_RecoverStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_IsNeedFadeout_k_u_BackingField) == 0xE4, "MapNpcDef.m_IsNeedFadeout_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_ConditionID_k_u_BackingField) == 0xE8, "MapNpcDef.m_ConditionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_IsInstantKilled_k_u_BackingField) == 0xEC, "MapNpcDef.m_IsInstantKilled_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_NeedRecoverPositionAndRotation_k_u_BackingField) == 0xED, "MapNpcDef.m_NeedRecoverPositionAndRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_InitSOFinished_k_u_BackingField) == 0xEE, "MapNpcDef.m_InitSOFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_NeedFadeOut_HoYoGroup_k_u_BackingField) == 0xEF, "MapNpcDef.m_NeedFadeOut_HoYoGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_NeedFadeIn_HoYoGroup_k_u_BackingField) == 0xF0, "MapNpcDef.m_NeedFadeIn_HoYoGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_IsNeedFadein_k_u_BackingField) == 0xF1, "MapNpcDef.m_IsNeedFadein_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_IsNeedAppear_k_u_BackingField) == 0xF2, "MapNpcDef.m_IsNeedAppear_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_IsGMCreated_k_u_BackingField) == 0xF3, "MapNpcDef.m_IsGMCreated_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_RecoverRotation_k_u_BackingField) == 0xF4, "MapNpcDef.m_RecoverRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_NPCID_k_u_BackingField) == 0x104, "MapNpcDef.m_NPCID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpcDef, m_MapNpcType) == 0x108, "MapNpcDef.m_MapNpcType offset mismatch");
static_assert(offsetof(MapNpcDef, m_RecoverPosition_k_u_BackingField) == 0x10C, "MapNpcDef.m_RecoverPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
