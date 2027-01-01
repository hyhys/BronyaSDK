#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gj/GJMPEIGLHJK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_RUNTIMEGROUPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFC0BE90)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_DORANDOMINIT_OFFSET UNITYSDK_OFFSET(0xFC0B3F0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GETGROUPRANDOMINITCONTROL_OFFSET UNITYSDK_OFFSET(0xFC0BA50)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDNPC_OFFSET UNITYSDK_OFFSET(0xFC0BBE0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDPROP_OFFSET UNITYSDK_OFFSET(0xFC0BC50)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDCROWD_OFFSET UNITYSDK_OFFSET(0xFC0BCC0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITRESULTSCONTAINSCROWD_OFFSET UNITYSDK_OFFSET(0xFC0BD30)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_RANDOMINITRESULTS_OFFSET UNITYSDK_OFFSET(0xFC0BDE0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASRANDOMINITCONTROL_OFFSET UNITYSDK_OFFSET(0xFC0BE20)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_PROCESSDELETEDDATA_OFFSET UNITYSDK_OFFSET(0xFC0BF00)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_INITSPATIALCONFLICTWHITELIST_OFFSET UNITYSDK_OFFSET(0xFC0CD70)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELNPCINFO_OFFSET UNITYSDK_OFFSET(0xFC0CF20)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_INITMONSTERDICT_OFFSET UNITYSDK_OFFSET(0xFC0D100)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_INITPROPDICT_OFFSET UNITYSDK_OFFSET(0xFC0D280)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELMONSTERINFO_OFFSET UNITYSDK_OFFSET(0xFC0D400)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIRSTLEVELMONSTERINFO_OFFSET UNITYSDK_OFFSET(0xFC0D4A0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELPROPINFO_OFFSET UNITYSDK_OFFSET(0xFC0D540)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELPROPINFOBYMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xFC0D5E0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELDISTRICTINFO_OFFSET UNITYSDK_OFFSET(0xFC0D700)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETENTITYBAKEDINFORAWDATA_OFFSET UNITYSDK_OFFSET(0xFC0D8E0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETENTITYBAKEDINFORAWDATA_FORDISTRICTONLY_OFFSET UNITYSDK_OFFSET(0xFC0D9F0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETNPCCONNECTSUBMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xFC0DAE0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLITTLEGAMEINFO_OFFSET UNITYSDK_OFFSET(0xFC0DE90)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLITTLEGAMELEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xFC0E1F0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIVEDIMBAKEDLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xFC0E2A0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIVEDIMLEVELCHEATSHEET_OFFSET UNITYSDK_OFFSET(0xFC0E350)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xFC0E400)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xFC0E450)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xFC0E4D0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xFC0E580)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISDELETE_OFFSET UNITYSDK_OFFSET(0xFC0E5D0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISDEAFULTGROUP_OFFSET UNITYSDK_OFFSET(0xFC0E620)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADONINITIAL_OFFSET UNITYSDK_OFFSET(0xFC0E670)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADCONDITION_OFFSET UNITYSDK_OFFSET(0xFC0E6C0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_UNLOADCONDITION_OFFSET UNITYSDK_OFFSET(0xFC0E710)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_FORCEUNLOADCONDITION_OFFSET UNITYSDK_OFFSET(0xFC0E760)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AREAANCHORNAME_OFFSET UNITYSDK_OFFSET(0xFC0E7B0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFIGPREFABPATH_OFFSET UNITYSDK_OFFSET(0xFC0E800)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xFC0E850)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ENABLEGROUPAI_OFFSET UNITYSDK_OFFSET(0xFC0E8A0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_BATTLEAREAINFOS_OFFSET UNITYSDK_OFFSET(0xFC0E900)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ANCHORINFOS_OFFSET UNITYSDK_OFFSET(0xFC0E960)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_DISTRICTINFOS_OFFSET UNITYSDK_OFFSET(0xFC0E9C0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PATHWAYINFOS_OFFSET UNITYSDK_OFFSET(0xFC0EA20)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SMARTOBJECTINFOS_OFFSET UNITYSDK_OFFSET(0xFC0EA80)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_WAYPOINTINFOS_OFFSET UNITYSDK_OFFSET(0xFC0EAE0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_NPCINFOS_OFFSET UNITYSDK_OFFSET(0xFC0EB40)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PROPINFOS_OFFSET UNITYSDK_OFFSET(0xFC0EBA0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_MONSTERINFOS_OFFSET UNITYSDK_OFFSET(0xFC0EC00)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CURVEINFOS_OFFSET UNITYSDK_OFFSET(0xFC0EC60)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AIRLINEINITPREFABPATHS_OFFSET UNITYSDK_OFFSET(0xFC0ECC0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_REFRESHID_OFFSET UNITYSDK_OFFSET(0xFC0ED20)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xFC0ED70)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xFC0EDC0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISHOYOGROUP_OFFSET UNITYSDK_OFFSET(0xFC0EE10)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFC0EE60)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADSIDE_OFFSET UNITYSDK_OFFSET(0xFC0EEB0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_OWNERMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xFC0EF00)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_RANDOMINIT_OFFSET UNITYSDK_OFFSET(0xFC0EF50)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_USECUSTOMSAVEDATA_OFFSET UNITYSDK_OFFSET(0xFC0EFB0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFLICTIDLIST_OFFSET UNITYSDK_OFFSET(0xFC0F000)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AUDIENCELIST_OFFSET UNITYSDK_OFFSET(0xFC0F060)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_VALUESOURCE_OFFSET UNITYSDK_OFFSET(0xFC0F0C0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CROWDLIST_OFFSET UNITYSDK_OFFSET(0xFC0F120)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANLIST_OFFSET UNITYSDK_OFFSET(0xFC0F180)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANV2LIST_OFFSET UNITYSDK_OFFSET(0xFC0F1E0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANV2BAKEDLIST_OFFSET UNITYSDK_OFFSET(0xFC0F240)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LITTLEGAMELIST_OFFSET UNITYSDK_OFFSET(0xFC0E190)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISPENDEDLOAD_OFFSET UNITYSDK_OFFSET(0xFC0F2C0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISPENDEDUNLOAD_OFFSET UNITYSDK_OFFSET(0xFC0F310)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SAVEDVALUECONDITION_OFFSET UNITYSDK_OFFSET(0xFC0F360)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ATMOSPHERECONDITION_OFFSET UNITYSDK_OFFSET(0xFC0F3B0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_STREAMINGTEMPLATETYPE_OFFSET UNITYSDK_OFFSET(0xFC0F400)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SYSTEMUNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xFC0F450)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPSTATELIST_OFFSET UNITYSDK_OFFSET(0xFC0F4A0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPPROPERTYMAP_OFFSET UNITYSDK_OFFSET(0xFC0F500)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFLICTWHITELIST_OFFSET UNITYSDK_OFFSET(0xFC0CEC0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HOYOTAGCONTAINER_OFFSET UNITYSDK_OFFSET(0xFC0F560)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPCOMMONINFO_OFFSET UNITYSDK_OFFSET(0xFC0F5C0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPINFO_OFFSET UNITYSDK_OFFSET(0xFC0F600)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ENABLESTREAMING_OFFSET UNITYSDK_OFFSET(0xFC0F640)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_CALCULATECONFLICTIDS_OFFSET UNITYSDK_OFFSET(0xFC0F940)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISINROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xFC0F8F0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_INITROTATABLEREGIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC0FBE0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ROTATABLEREGIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC0FC30)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_SET_ROTATABLEREGIONINDEX_OFFSET UNITYSDK_OFFSET(0xFC0FC40)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_INITMAPROTATIONPOSE_OFFSET UNITYSDK_OFFSET(0xFC0FC50)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_MAPROTATIONPOSE_OFFSET UNITYSDK_OFFSET(0xFC0FCA0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_SET_MAPROTATIONPOSE_OFFSET UNITYSDK_OFFSET(0xFC0FCB0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASLEVELLITTLEGAME_OFFSET UNITYSDK_OFFSET(0xFC0FCC0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_SET_HASLEVELLITTLEGAME_OFFSET UNITYSDK_OFFSET(0xFC0FCD0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_INITLEVELLITTLEGAMEINFO_OFFSET UNITYSDK_OFFSET(0xFC0FCE0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASFIVEDIMINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC10270)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_SET_HASFIVEDIMINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC10280)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SHOULDUNLOADONENTERFIVEDIM_OFFSET UNITYSDK_OFFSET(0xFC10290)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_SET_SHOULDUNLOADONENTERFIVEDIM_OFFSET UNITYSDK_OFFSET(0xFC102A0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_INITFIVEDIMINFO_OFFSET UNITYSDK_OFFSET(0xFC102B0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_POSTINITFIVDIMINFO_OFFSET UNITYSDK_OFFSET(0xFC10A00)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_COLLECTALLREQUIRESUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xFC10B60)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPBAKEDINFO_OFFSET UNITYSDK_OFFSET(0xFC10CA0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_SET_GROUPBAKEDINFO_OFFSET UNITYSDK_OFFSET(0xFC10D00)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_STREAMINGSPATIALINFO_OFFSET UNITYSDK_OFFSET(0xFC0F8B0)
#define RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SPATIALCONFLICTWHITELIST_OFFSET UNITYSDK_OFFSET(0xFC10DB0)

namespace RPG::GameCore {
namespace offsets {
struct RuntimeGroupInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55856u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FiveDimLevelCheatSheetDict = 0x10u;
    static constexpr ::std::size_t kField_m_RandomInitResults = 0x18u;
    static constexpr ::std::size_t kField_m_GroupBakedInfo = 0x20u;
    static constexpr ::std::size_t kField_m_RawGroupInstanceCommonInfo = 0x30u;
    static constexpr ::std::size_t kField_m_RandomInitControlCrowdIDs = 0x38u;
    static constexpr ::std::size_t kField_m_RandomInitControlNPCIDs = 0x40u;
    static constexpr ::std::size_t kField_m_RawGroupInfo = 0x48u;
    static constexpr ::std::size_t kField_m_StreamingSpatialInfo = 0x50u;
    static constexpr ::std::size_t kField_m_RawGroupInstanceInfo = 0x58u;
    static constexpr ::std::size_t kField_m_PropDict = 0x60u;
    static constexpr ::std::size_t kField_m_NPCDict = 0x68u;
    static constexpr ::std::size_t kField_m_MonsterDict = 0x70u;
    static constexpr ::std::size_t kField_m_RandomInitControlPropIDs = 0x78u;
    static constexpr ::std::size_t kField_m_SpatialConflictWhitelist = 0x80u;
    static constexpr ::std::size_t kField_m_LittleGameLevelConfigDict = 0x88u;
    static constexpr ::std::size_t kField_m_BakedLevelConfigDict = 0x90u;
    static constexpr ::std::size_t kField_m_DistrictDict = 0x98u;
    static constexpr ::std::size_t kField_m_RotatableRegionIndex_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_ShouldUnloadOnEnterFiveDim_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_HasLevelLittleGame_k_u_BackingField = 0xA5u;
    static constexpr ::std::size_t kField_m_HasFiveDimInstance_k_u_BackingField = 0xA6u;
    static constexpr ::std::size_t kField_m_MapRotationPose_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC0BE90u;
    static constexpr ::std::uintptr_t kRva_m_DoRandomInit = 0xFC0B3F0u;
    static constexpr ::std::uintptr_t kRva_GetGroupRandomInitControl = 0xFC0BA50u;
    static constexpr ::std::uintptr_t kRva_IsRandomInitControlledNPC = 0xFC0BBE0u;
    static constexpr ::std::uintptr_t kRva_IsRandomInitControlledProp = 0xFC0BC50u;
    static constexpr ::std::uintptr_t kRva_IsRandomInitControlledCrowd = 0xFC0BCC0u;
    static constexpr ::std::uintptr_t kRva_IsRandomInitResultsContainsCrowd = 0xFC0BD30u;
    static constexpr ::std::uintptr_t kRva_get_RandomInitResults = 0xFC0BDE0u;
    static constexpr ::std::uintptr_t kRva_get_HasRandomInitControl = 0xFC0BE20u;
    static constexpr ::std::uintptr_t kRva_m_ProcessDeletedData = 0xFC0BF00u;
    static constexpr ::std::uintptr_t kRva_m_InitSpatialConflictWhitelist = 0xFC0CD70u;
    static constexpr ::std::uintptr_t kRva_TryGetLevelNPCInfo = 0xFC0CF20u;
    static constexpr ::std::uintptr_t kRva_m_InitMonsterDict = 0xFC0D100u;
    static constexpr ::std::uintptr_t kRva_m_InitPropDict = 0xFC0D280u;
    static constexpr ::std::uintptr_t kRva_TryGetLevelMonsterInfo = 0xFC0D400u;
    static constexpr ::std::uintptr_t kRva_TryGetFirstLevelMonsterInfo = 0xFC0D4A0u;
    static constexpr ::std::uintptr_t kRva_TryGetLevelPropInfo = 0xFC0D540u;
    static constexpr ::std::uintptr_t kRva_TryGetLevelPropInfoByMappingInfoID = 0xFC0D5E0u;
    static constexpr ::std::uintptr_t kRva_TryGetLevelDistrictInfo = 0xFC0D700u;
    static constexpr ::std::uintptr_t kRva_TryGetEntityBakedInfoRawData = 0xFC0D8E0u;
    static constexpr ::std::uintptr_t kRva_TryGetEntityBakedInfoRawData_ForDistrictOnly = 0xFC0D9F0u;
    static constexpr ::std::uintptr_t kRva_TryGetNPCConnectSubMissionList = 0xFC0DAE0u;
    static constexpr ::std::uintptr_t kRva_TryGetLittleGameInfo = 0xFC0DE90u;
    static constexpr ::std::uintptr_t kRva_TryGetLittleGameLevelConfig = 0xFC0E1F0u;
    static constexpr ::std::uintptr_t kRva_TryGetFiveDimBakedLevelConfig = 0xFC0E2A0u;
    static constexpr ::std::uintptr_t kRva_TryGetFiveDimLevelCheatSheet = 0xFC0E350u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xFC0E400u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xFC0E450u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xFC0E4D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xFC0E580u;
    static constexpr ::std::uintptr_t kRva_get_IsDelete = 0xFC0E5D0u;
    static constexpr ::std::uintptr_t kRva_get_IsDeafultGroup = 0xFC0E620u;
    static constexpr ::std::uintptr_t kRva_get_LoadOnInitial = 0xFC0E670u;
    static constexpr ::std::uintptr_t kRva_get_LoadCondition = 0xFC0E6C0u;
    static constexpr ::std::uintptr_t kRva_get_UnloadCondition = 0xFC0E710u;
    static constexpr ::std::uintptr_t kRva_get_ForceUnloadCondition = 0xFC0E760u;
    static constexpr ::std::uintptr_t kRva_get_AreaAnchorName = 0xFC0E7B0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigPrefabPath = 0xFC0E800u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xFC0E850u;
    static constexpr ::std::uintptr_t kRva_get_EnableGroupAI = 0xFC0E8A0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaInfos = 0xFC0E900u;
    static constexpr ::std::uintptr_t kRva_get_AnchorInfos = 0xFC0E960u;
    static constexpr ::std::uintptr_t kRva_get_DistrictInfos = 0xFC0E9C0u;
    static constexpr ::std::uintptr_t kRva_get_PathwayInfos = 0xFC0EA20u;
    static constexpr ::std::uintptr_t kRva_get_SmartObjectInfos = 0xFC0EA80u;
    static constexpr ::std::uintptr_t kRva_get_WaypointInfos = 0xFC0EAE0u;
    static constexpr ::std::uintptr_t kRva_get_NpcInfos = 0xFC0EB40u;
    static constexpr ::std::uintptr_t kRva_get_PropInfos = 0xFC0EBA0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterInfos = 0xFC0EC00u;
    static constexpr ::std::uintptr_t kRva_get_CurveInfos = 0xFC0EC60u;
    static constexpr ::std::uintptr_t kRva_get_AirlineInitPrefabPaths = 0xFC0ECC0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshID = 0xFC0ED20u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xFC0ED70u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xFC0EDC0u;
    static constexpr ::std::uintptr_t kRva_get_IsHoyoGroup = 0xFC0EE10u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraph = 0xFC0EE60u;
    static constexpr ::std::uintptr_t kRva_get_LoadSide = 0xFC0EEB0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMainMissionID = 0xFC0EF00u;
    static constexpr ::std::uintptr_t kRva_get_RandomInit = 0xFC0EF50u;
    static constexpr ::std::uintptr_t kRva_get_UseCustomSaveData = 0xFC0EFB0u;
    static constexpr ::std::uintptr_t kRva_get_ConflictIDList = 0xFC0F000u;
    static constexpr ::std::uintptr_t kRva_get_AudienceList = 0xFC0F060u;
    static constexpr ::std::uintptr_t kRva_get_ValueSource = 0xFC0F0C0u;
    static constexpr ::std::uintptr_t kRva_get_CrowdList = 0xFC0F120u;
    static constexpr ::std::uintptr_t kRva_get_PedestrianList = 0xFC0F180u;
    static constexpr ::std::uintptr_t kRva_get_PedestrianV2List = 0xFC0F1E0u;
    static constexpr ::std::uintptr_t kRva_get_PedestrianV2BakedList = 0xFC0F240u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameList = 0xFC0E190u;
    static constexpr ::std::uintptr_t kRva_get_IsPendedLoad = 0xFC0F2C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPendedUnload = 0xFC0F310u;
    static constexpr ::std::uintptr_t kRva_get_SavedValueCondition = 0xFC0F360u;
    static constexpr ::std::uintptr_t kRva_get_AtmosphereCondition = 0xFC0F3B0u;
    static constexpr ::std::uintptr_t kRva_get_StreamingTemplateType = 0xFC0F400u;
    static constexpr ::std::uintptr_t kRva_get_SystemUnlockCondition = 0xFC0F450u;
    static constexpr ::std::uintptr_t kRva_get_GroupStateList = 0xFC0F4A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupPropertyMap = 0xFC0F500u;
    static constexpr ::std::uintptr_t kRva_get_ConflictWhiteList = 0xFC0CEC0u;
    static constexpr ::std::uintptr_t kRva_get_HoyoTagContainer = 0xFC0F560u;
    static constexpr ::std::uintptr_t kRva_get_GroupCommonInfo = 0xFC0F5C0u;
    static constexpr ::std::uintptr_t kRva_get_GroupInfo = 0xFC0F600u;
    static constexpr ::std::uintptr_t kRva_get_EnableStreaming = 0xFC0F640u;
    static constexpr ::std::uintptr_t kRva_CalculateConflictIDs = 0xFC0F940u;
    static constexpr ::std::uintptr_t kRva_get_IsInRotatableRegion = 0xFC0F8F0u;
    static constexpr ::std::uintptr_t kRva_InitRotatableRegionIndex = 0xFC0FBE0u;
    static constexpr ::std::uintptr_t kRva_get_RotatableRegionIndex = 0xFC0FC30u;
    static constexpr ::std::uintptr_t kRva_set_RotatableRegionIndex = 0xFC0FC40u;
    static constexpr ::std::uintptr_t kRva_InitMapRotationPose = 0xFC0FC50u;
    static constexpr ::std::uintptr_t kRva_get_MapRotationPose = 0xFC0FCA0u;
    static constexpr ::std::uintptr_t kRva_set_MapRotationPose = 0xFC0FCB0u;
    static constexpr ::std::uintptr_t kRva_get_HasLevelLittleGame = 0xFC0FCC0u;
    static constexpr ::std::uintptr_t kRva_set_HasLevelLittleGame = 0xFC0FCD0u;
    static constexpr ::std::uintptr_t kRva_InitLevelLittleGameInfo = 0xFC0FCE0u;
    static constexpr ::std::uintptr_t kRva_get_HasFiveDimInstance = 0xFC10270u;
    static constexpr ::std::uintptr_t kRva_set_HasFiveDimInstance = 0xFC10280u;
    static constexpr ::std::uintptr_t kRva_get_ShouldUnloadOnEnterFiveDim = 0xFC10290u;
    static constexpr ::std::uintptr_t kRva_set_ShouldUnloadOnEnterFiveDim = 0xFC102A0u;
    static constexpr ::std::uintptr_t kRva_InitFiveDimInfo = 0xFC102B0u;
    static constexpr ::std::uintptr_t kRva_PostInitFivDimInfo = 0xFC10A00u;
    static constexpr ::std::uintptr_t kRva_CollectAllRequireSubMissionIDs = 0xFC10B60u;
    static constexpr ::std::uintptr_t kRva_get_GroupBakedInfo = 0xFC10CA0u;
    static constexpr ::std::uintptr_t kRva_set_GroupBakedInfo = 0xFC10D00u;
    static constexpr ::std::uintptr_t kRva_get_StreamingSpatialInfo = 0xFC0F8B0u;
    static constexpr ::std::uintptr_t kRva_get_SpatialConflictWhitelist = 0xFC10DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeGroupInfo_TypeDefinitionIndex = 55856u;
#pragma pack(push, 1)
class RuntimeGroupInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::RuntimeGroupInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::PLEODCMINJF*>* m_FiveDimLevelCheatSheetDict; // 0x10
    ::Il2CppArray<::RPG::GameCore::LevelGroupRandomInitControl*>* m_RandomInitResults; // 0x18
    ::GJMPEIGLHJK m_GroupBakedInfo; // 0x20
    ::RPG::GameCore::RtLevelGroupInstanceCommonInfo* m_RawGroupInstanceCommonInfo; // 0x30
    ::Il2CppArray<::System::UInt32>* m_RandomInitControlCrowdIDs; // 0x38
    ::Il2CppArray<::System::UInt32>* m_RandomInitControlNPCIDs; // 0x40
    ::RPG::GameCore::RtLevelGroupInfo* m_RawGroupInfo; // 0x48
    ::BFCILFAFLGA* m_StreamingSpatialInfo; // 0x50
    ::RPG::GameCore::RtLevelGroupInstanceInfo* m_RawGroupInstanceInfo; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelPropInfo*>* m_PropDict; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNPCInfo*>* m_NPCDict; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelMonsterInfo*>* m_MonsterDict; // 0x70
    ::Il2CppArray<::System::UInt32>* m_RandomInitControlPropIDs; // 0x78
    ::Il2CppObject* m_SpatialConflictWhitelist; // 0x80
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig*>* m_LittleGameLevelConfigDict; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FiveDimBakedLevelConfig*>* m_BakedLevelConfigDict; // 0x90
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelDistrictInfo*>* m_DistrictDict; // 0x98
    ::System::Int32 m_RotatableRegionIndex_k_u_BackingField; // 0xA0
    ::System::Boolean m_ShouldUnloadOnEnterFiveDim_k_u_BackingField; // 0xA4
    ::System::Boolean m_HasLevelLittleGame_k_u_BackingField; // 0xA5
    ::System::Boolean m_HasFiveDimInstance_k_u_BackingField; // 0xA6
    ::std::uint8_t _pad_0xA7[0x1];
    ::System::UInt32 m_MapRotationPose_k_u_BackingField; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RtLevelGroupInstanceCommonInfo*, ::RPG::GameCore::RtLevelGroupInstanceInfo*, ::RPG::GameCore::RtLevelGroupInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC0BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RtLevelGroupInstanceCommonInfo* a1, ::RPG::GameCore::RtLevelGroupInstanceInfo* a2, ::RPG::GameCore::RtLevelGroupInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtLevelGroupInstanceCommonInfo*, ::RPG::GameCore::RtLevelGroupInstanceInfo*, ::RPG::GameCore::RtLevelGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DoRandomInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoRandomInit { static constexpr ::std::uintptr_t rva = 0xFC0B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoRandomInit"; using Fn = Fn_m_DoRandomInit; };
    ::System::Void m_DoRandomInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_DORANDOMINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_DORANDOMINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGroupRandomInitControl = ::RPG::GameCore::LevelGroupRandomInitControl* (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelGroupRandomInitControl*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGroupRandomInitControl { static constexpr ::std::uintptr_t rva = 0xFC0BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupRandomInitControl"; using Fn = Fn_GetGroupRandomInitControl; };
    ::RPG::GameCore::LevelGroupRandomInitControl* GetGroupRandomInitControl(::Il2CppArray<::RPG::GameCore::LevelGroupRandomInitControl*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GETGROUPRANDOMINITCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupRandomInitControl* (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelGroupRandomInitControl*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GETGROUPRANDOMINITCONTROL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsRandomInitControlledNPC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRandomInitControlledNPC { static constexpr ::std::uintptr_t rva = 0xFC0BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRandomInitControlledNPC"; using Fn = Fn_IsRandomInitControlledNPC; };
    ::System::Boolean IsRandomInitControlledNPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDNPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRandomInitControlledProp = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRandomInitControlledProp { static constexpr ::std::uintptr_t rva = 0xFC0BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRandomInitControlledProp"; using Fn = Fn_IsRandomInitControlledProp; };
    ::System::Boolean IsRandomInitControlledProp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRandomInitControlledCrowd = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRandomInitControlledCrowd { static constexpr ::std::uintptr_t rva = 0xFC0BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRandomInitControlledCrowd"; using Fn = Fn_IsRandomInitControlledCrowd; };
    ::System::Boolean IsRandomInitControlledCrowd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDCROWD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITCONTROLLEDCROWD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRandomInitResultsContainsCrowd = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRandomInitResultsContainsCrowd { static constexpr ::std::uintptr_t rva = 0xFC0BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRandomInitResultsContainsCrowd"; using Fn = Fn_IsRandomInitResultsContainsCrowd; };
    ::System::Boolean IsRandomInitResultsContainsCrowd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITRESULTSCONTAINSCROWD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_ISRANDOMINITRESULTSCONTAINSCROWD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomInitResults = ::Il2CppArray<::RPG::GameCore::LevelGroupRandomInitControl*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomInitResults { static constexpr ::std::uintptr_t rva = 0xFC0BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomInitResults"; using Fn = Fn_get_RandomInitResults; };
    ::Il2CppArray<::RPG::GameCore::LevelGroupRandomInitControl*>* get_RandomInitResults(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_RANDOMINITRESULTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelGroupRandomInitControl*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_RANDOMINITRESULTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRandomInitControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRandomInitControl { static constexpr ::std::uintptr_t rva = 0xFC0BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRandomInitControl"; using Fn = Fn_get_HasRandomInitControl; };
    ::System::Boolean get_HasRandomInitControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASRANDOMINITCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASRANDOMINITCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessDeletedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessDeletedData { static constexpr ::std::uintptr_t rva = 0xFC0BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessDeletedData"; using Fn = Fn_m_ProcessDeletedData; };
    ::System::Void m_ProcessDeletedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_PROCESSDELETEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_PROCESSDELETEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpatialConflictWhitelist = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpatialConflictWhitelist { static constexpr ::std::uintptr_t rva = 0xFC0CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpatialConflictWhitelist"; using Fn = Fn_m_InitSpatialConflictWhitelist; };
    ::System::Void m_InitSpatialConflictWhitelist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_INITSPATIALCONFLICTWHITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_INITSPATIALCONFLICTWHITELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetLevelNPCInfo = ::RPG::GameCore::LevelNPCInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetLevelNPCInfo { static constexpr ::std::uintptr_t rva = 0xFC0CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLevelNPCInfo"; using Fn = Fn_TryGetLevelNPCInfo; };
    ::RPG::GameCore::LevelNPCInfo* TryGetLevelNPCInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELNPCINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELNPCINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMonsterDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMonsterDict { static constexpr ::std::uintptr_t rva = 0xFC0D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMonsterDict"; using Fn = Fn_m_InitMonsterDict; };
    ::System::Void m_InitMonsterDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_INITMONSTERDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_INITMONSTERDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPropDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPropDict { static constexpr ::std::uintptr_t rva = 0xFC0D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPropDict"; using Fn = Fn_m_InitPropDict; };
    ::System::Void m_InitPropDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_INITPROPDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_INITPROPDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetLevelMonsterInfo = ::RPG::GameCore::LevelMonsterInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetLevelMonsterInfo { static constexpr ::std::uintptr_t rva = 0xFC0D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLevelMonsterInfo"; using Fn = Fn_TryGetLevelMonsterInfo; };
    ::RPG::GameCore::LevelMonsterInfo* TryGetLevelMonsterInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELMONSTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelMonsterInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELMONSTERINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetFirstLevelMonsterInfo = ::RPG::GameCore::LevelMonsterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetFirstLevelMonsterInfo { static constexpr ::std::uintptr_t rva = 0xFC0D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFirstLevelMonsterInfo"; using Fn = Fn_TryGetFirstLevelMonsterInfo; };
    ::RPG::GameCore::LevelMonsterInfo* TryGetFirstLevelMonsterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIRSTLEVELMONSTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelMonsterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIRSTLEVELMONSTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetLevelPropInfo = ::RPG::GameCore::LevelPropInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetLevelPropInfo { static constexpr ::std::uintptr_t rva = 0xFC0D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLevelPropInfo"; using Fn = Fn_TryGetLevelPropInfo; };
    ::RPG::GameCore::LevelPropInfo* TryGetLevelPropInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELPROPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelPropInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELPROPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetLevelPropInfoByMappingInfoID = ::RPG::GameCore::LevelPropInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetLevelPropInfoByMappingInfoID { static constexpr ::std::uintptr_t rva = 0xFC0D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLevelPropInfoByMappingInfoID"; using Fn = Fn_TryGetLevelPropInfoByMappingInfoID; };
    ::RPG::GameCore::LevelPropInfo* TryGetLevelPropInfoByMappingInfoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELPROPINFOBYMAPPINGINFOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelPropInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELPROPINFOBYMAPPINGINFOID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetLevelDistrictInfo = ::RPG::GameCore::LevelDistrictInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetLevelDistrictInfo { static constexpr ::std::uintptr_t rva = 0xFC0D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLevelDistrictInfo"; using Fn = Fn_TryGetLevelDistrictInfo; };
    ::RPG::GameCore::LevelDistrictInfo* TryGetLevelDistrictInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELDISTRICTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelDistrictInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLEVELDISTRICTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetEntityBakedInfoRawData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryGetEntityBakedInfoRawData { static constexpr ::std::uintptr_t rva = 0xFC0D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntityBakedInfoRawData"; using Fn = Fn_TryGetEntityBakedInfoRawData; };
    ::System::Void TryGetEntityBakedInfoRawData(::System::UInt32 a1, ::System::UInt32* a2, ::System::Int32* a3, ::System::UInt32* a4, ::System::UInt32* a5, ::Il2CppArray<::System::UInt32>** a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETENTITYBAKEDINFORAWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETENTITYBAKEDINFORAWDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_TryGetEntityBakedInfoRawData_ForDistrictOnly = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetEntityBakedInfoRawData_ForDistrictOnly { static constexpr ::std::uintptr_t rva = 0xFC0D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntityBakedInfoRawData_ForDistrictOnly"; using Fn = Fn_TryGetEntityBakedInfoRawData_ForDistrictOnly; };
    ::System::Void TryGetEntityBakedInfoRawData_ForDistrictOnly(::System::UInt32 a1, ::System::UInt32* a2, ::System::Int32* a3, ::System::UInt32* a4, ::System::UInt32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETENTITYBAKEDINFORAWDATA_FORDISTRICTONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETENTITYBAKEDINFORAWDATA_FORDISTRICTONLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryGetNPCConnectSubMissionList = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetNPCConnectSubMissionList { static constexpr ::std::uintptr_t rva = 0xFC0DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNPCConnectSubMissionList"; using Fn = Fn_TryGetNPCConnectSubMissionList; };
    ::Il2CppList<::System::UInt32>* TryGetNPCConnectSubMissionList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETNPCCONNECTSUBMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETNPCCONNECTSUBMISSIONLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetLittleGameInfo = ::System::Boolean (*)(void*, ::RPG::GameCore::LevelLittleGameInfo**, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetLittleGameInfo { static constexpr ::std::uintptr_t rva = 0xFC0DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLittleGameInfo"; using Fn = Fn_TryGetLittleGameInfo; };
    ::System::Boolean TryGetLittleGameInfo(::RPG::GameCore::LevelLittleGameInfo** a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLITTLEGAMEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LevelLittleGameInfo**, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLITTLEGAMEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetLittleGameLevelConfig = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig**, const ::MethodInfo*);
    struct Hook_TryGetLittleGameLevelConfig { static constexpr ::std::uintptr_t rva = 0xFC0E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLittleGameLevelConfig"; using Fn = Fn_TryGetLittleGameLevelConfig; };
    ::System::Boolean TryGetLittleGameLevelConfig(::System::UInt32 a1, ::RPG::GameCore::LittleGameLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLITTLEGAMELEVELCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETLITTLEGAMELEVELCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetFiveDimBakedLevelConfig = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::FiveDimBakedLevelConfig**, const ::MethodInfo*);
    struct Hook_TryGetFiveDimBakedLevelConfig { static constexpr ::std::uintptr_t rva = 0xFC0E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFiveDimBakedLevelConfig"; using Fn = Fn_TryGetFiveDimBakedLevelConfig; };
    ::System::Boolean TryGetFiveDimBakedLevelConfig(::System::UInt32 a1, ::RPG::GameCore::FiveDimBakedLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIVEDIMBAKEDLEVELCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::FiveDimBakedLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIVEDIMBAKEDLEVELCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetFiveDimLevelCheatSheet = ::System::Boolean (*)(void*, ::System::UInt32, ::PLEODCMINJF**, const ::MethodInfo*);
    struct Hook_TryGetFiveDimLevelCheatSheet { static constexpr ::std::uintptr_t rva = 0xFC0E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFiveDimLevelCheatSheet"; using Fn = Fn_TryGetFiveDimLevelCheatSheet; };
    ::System::Boolean TryGetFiveDimLevelCheatSheet(::System::UInt32 a1, ::PLEODCMINJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIVEDIMLEVELCHEATSHEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::PLEODCMINJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_TRYGETFIVEDIMLEVELCHEATSHEET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xFC0E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xFC0E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xFC0E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xFC0E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDelete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDelete { static constexpr ::std::uintptr_t rva = 0xFC0E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDelete"; using Fn = Fn_get_IsDelete; };
    ::System::Boolean get_IsDelete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISDELETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISDELETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeafultGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeafultGroup { static constexpr ::std::uintptr_t rva = 0xFC0E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeafultGroup"; using Fn = Fn_get_IsDeafultGroup; };
    ::System::Boolean get_IsDeafultGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISDEAFULTGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISDEAFULTGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadOnInitial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadOnInitial { static constexpr ::std::uintptr_t rva = 0xFC0E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadOnInitial"; using Fn = Fn_get_LoadOnInitial; };
    ::System::Boolean get_LoadOnInitial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADONINITIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADONINITIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadCondition = ::RPG::GameCore::LevelGroupMissionConditionSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadCondition { static constexpr ::std::uintptr_t rva = 0xFC0E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadCondition"; using Fn = Fn_get_LoadCondition; };
    ::RPG::GameCore::LevelGroupMissionConditionSet* get_LoadCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupMissionConditionSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnloadCondition = ::RPG::GameCore::LevelGroupMissionConditionSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnloadCondition { static constexpr ::std::uintptr_t rva = 0xFC0E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnloadCondition"; using Fn = Fn_get_UnloadCondition; };
    ::RPG::GameCore::LevelGroupMissionConditionSet* get_UnloadCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_UNLOADCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupMissionConditionSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_UNLOADCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceUnloadCondition = ::RPG::GameCore::LevelGroupMissionConditionSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceUnloadCondition { static constexpr ::std::uintptr_t rva = 0xFC0E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceUnloadCondition"; using Fn = Fn_get_ForceUnloadCondition; };
    ::RPG::GameCore::LevelGroupMissionConditionSet* get_ForceUnloadCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_FORCEUNLOADCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupMissionConditionSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_FORCEUNLOADCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaAnchorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaAnchorName { static constexpr ::std::uintptr_t rva = 0xFC0E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaAnchorName"; using Fn = Fn_get_AreaAnchorName; };
    ::System::String* get_AreaAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AREAANCHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AREAANCHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigPrefabPath { static constexpr ::std::uintptr_t rva = 0xFC0E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigPrefabPath"; using Fn = Fn_get_ConfigPrefabPath; };
    ::System::String* get_ConfigPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFIGPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFIGPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xFC0E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableGroupAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableGroupAI { static constexpr ::std::uintptr_t rva = 0xFC0E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableGroupAI"; using Fn = Fn_get_EnableGroupAI; };
    ::System::Boolean get_EnableGroupAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ENABLEGROUPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ENABLEGROUPAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAreaInfos = ::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaInfos { static constexpr ::std::uintptr_t rva = 0xFC0E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaInfos"; using Fn = Fn_get_BattleAreaInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* get_BattleAreaInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_BATTLEAREAINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_BATTLEAREAINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorInfos = ::Il2CppArray<::RPG::GameCore::LevelAnchorInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorInfos { static constexpr ::std::uintptr_t rva = 0xFC0E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorInfos"; using Fn = Fn_get_AnchorInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelAnchorInfo*>* get_AnchorInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ANCHORINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelAnchorInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ANCHORINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DistrictInfos = ::Il2CppArray<::RPG::GameCore::LevelDistrictInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistrictInfos { static constexpr ::std::uintptr_t rva = 0xFC0E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistrictInfos"; using Fn = Fn_get_DistrictInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelDistrictInfo*>* get_DistrictInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_DISTRICTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelDistrictInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_DISTRICTINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PathwayInfos = ::Il2CppArray<::RPG::GameCore::LevelPathwayInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathwayInfos { static constexpr ::std::uintptr_t rva = 0xFC0EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathwayInfos"; using Fn = Fn_get_PathwayInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelPathwayInfo*>* get_PathwayInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PATHWAYINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelPathwayInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PATHWAYINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmartObjectInfos = ::Il2CppArray<::RPG::GameCore::LevelSmartObjectInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmartObjectInfos { static constexpr ::std::uintptr_t rva = 0xFC0EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmartObjectInfos"; using Fn = Fn_get_SmartObjectInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelSmartObjectInfo*>* get_SmartObjectInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SMARTOBJECTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelSmartObjectInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SMARTOBJECTINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaypointInfos = ::Il2CppArray<::RPG::GameCore::LevelWaypointInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaypointInfos { static constexpr ::std::uintptr_t rva = 0xFC0EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaypointInfos"; using Fn = Fn_get_WaypointInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelWaypointInfo*>* get_WaypointInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_WAYPOINTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelWaypointInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_WAYPOINTINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NpcInfos = ::Il2CppArray<::RPG::GameCore::LevelNPCInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcInfos { static constexpr ::std::uintptr_t rva = 0xFC0EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcInfos"; using Fn = Fn_get_NpcInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelNPCInfo*>* get_NpcInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_NPCINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelNPCInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_NPCINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropInfos = ::Il2CppArray<::RPG::GameCore::LevelPropInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropInfos { static constexpr ::std::uintptr_t rva = 0xFC0EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropInfos"; using Fn = Fn_get_PropInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelPropInfo*>* get_PropInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PROPINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelPropInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PROPINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterInfos = ::Il2CppArray<::RPG::GameCore::LevelMonsterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterInfos { static constexpr ::std::uintptr_t rva = 0xFC0EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterInfos"; using Fn = Fn_get_MonsterInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelMonsterInfo*>* get_MonsterInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_MONSTERINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelMonsterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_MONSTERINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurveInfos = ::Il2CppArray<::RPG::GameCore::LevelCurveInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveInfos { static constexpr ::std::uintptr_t rva = 0xFC0EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurveInfos"; using Fn = Fn_get_CurveInfos; };
    ::Il2CppArray<::RPG::GameCore::LevelCurveInfo*>* get_CurveInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CURVEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelCurveInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CURVEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AirlineInitPrefabPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AirlineInitPrefabPaths { static constexpr ::std::uintptr_t rva = 0xFC0ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AirlineInitPrefabPaths"; using Fn = Fn_get_AirlineInitPrefabPaths; };
    ::Il2CppArray<::System::String*>* get_AirlineInitPrefabPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AIRLINEINITPREFABPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AIRLINEINITPREFABPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefreshID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshID { static constexpr ::std::uintptr_t rva = 0xFC0ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshID"; using Fn = Fn_get_RefreshID; };
    ::System::UInt32 get_RefreshID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_REFRESHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_REFRESHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::GroupCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xFC0ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::GroupCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GroupCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::HoYoGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xFC0EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::HoYoGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoYoGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHoyoGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHoyoGroup { static constexpr ::std::uintptr_t rva = 0xFC0EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHoyoGroup"; using Fn = Fn_get_IsHoyoGroup; };
    ::System::Boolean get_IsHoyoGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISHOYOGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISHOYOGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraph = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraph { static constexpr ::std::uintptr_t rva = 0xFC0EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraph"; using Fn = Fn_get_LevelGraph; };
    ::System::String* get_LevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LEVELGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadSide = ::RPG::GameCore::LevelGroupLoadSide (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadSide { static constexpr ::std::uintptr_t rva = 0xFC0EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadSide"; using Fn = Fn_get_LoadSide; };
    ::RPG::GameCore::LevelGroupLoadSide get_LoadSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupLoadSide (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LOADSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMainMissionID { static constexpr ::std::uintptr_t rva = 0xFC0EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMainMissionID"; using Fn = Fn_get_OwnerMainMissionID; };
    ::System::UInt32 get_OwnerMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_OWNERMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_OWNERMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomInit = ::RPG::GameCore::LevelGroupRandomInitInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomInit { static constexpr ::std::uintptr_t rva = 0xFC0EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomInit"; using Fn = Fn_get_RandomInit; };
    ::RPG::GameCore::LevelGroupRandomInitInfo* get_RandomInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_RANDOMINIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupRandomInitInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_RANDOMINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseCustomSaveData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCustomSaveData { static constexpr ::std::uintptr_t rva = 0xFC0EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCustomSaveData"; using Fn = Fn_get_UseCustomSaveData; };
    ::System::Boolean get_UseCustomSaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_USECUSTOMSAVEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_USECUSTOMSAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConflictIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConflictIDList { static constexpr ::std::uintptr_t rva = 0xFC0F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConflictIDList"; using Fn = Fn_get_ConflictIDList; };
    ::Il2CppArray<::System::UInt32>* get_ConflictIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFLICTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFLICTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudienceList = ::Il2CppArray<::RPG::GameCore::LevelAudienceInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudienceList { static constexpr ::std::uintptr_t rva = 0xFC0F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudienceList"; using Fn = Fn_get_AudienceList; };
    ::Il2CppArray<::RPG::GameCore::LevelAudienceInfo*>* get_AudienceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AUDIENCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelAudienceInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_AUDIENCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueSource = ::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueSource { static constexpr ::std::uintptr_t rva = 0xFC0F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueSource"; using Fn = Fn_get_ValueSource; };
    ::RPG::GameCore::LevelGraphValueSource* get_ValueSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_VALUESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_VALUESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrowdList = ::Il2CppArray<::RPG::GameCore::LevelCrowdInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrowdList { static constexpr ::std::uintptr_t rva = 0xFC0F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrowdList"; using Fn = Fn_get_CrowdList; };
    ::Il2CppArray<::RPG::GameCore::LevelCrowdInfo*>* get_CrowdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CROWDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelCrowdInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CROWDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PedestrianList = ::Il2CppArray<::RPG::GameCore::LevelPedestrianInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PedestrianList { static constexpr ::std::uintptr_t rva = 0xFC0F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PedestrianList"; using Fn = Fn_get_PedestrianList; };
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianInfo*>* get_PedestrianList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelPedestrianInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PedestrianV2List = ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2Info*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PedestrianV2List { static constexpr ::std::uintptr_t rva = 0xFC0F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PedestrianV2List"; using Fn = Fn_get_PedestrianV2List; };
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2Info*>* get_PedestrianV2List(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANV2LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelPedestrianV2Info*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANV2LIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PedestrianV2BakedList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PedestrianV2BakedList { static constexpr ::std::uintptr_t rva = 0xFC0F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PedestrianV2BakedList"; using Fn = Fn_get_PedestrianV2BakedList; };
    ::Il2CppObject* get_PedestrianV2BakedList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANV2BAKEDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_PEDESTRIANV2BAKEDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LittleGameList = ::Il2CppArray<::RPG::GameCore::LevelLittleGameInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameList { static constexpr ::std::uintptr_t rva = 0xFC0E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameList"; using Fn = Fn_get_LittleGameList; };
    ::Il2CppArray<::RPG::GameCore::LevelLittleGameInfo*>* get_LittleGameList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LITTLEGAMELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelLittleGameInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_LITTLEGAMELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPendedLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPendedLoad { static constexpr ::std::uintptr_t rva = 0xFC0F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPendedLoad"; using Fn = Fn_get_IsPendedLoad; };
    ::System::Boolean get_IsPendedLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISPENDEDLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISPENDEDLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPendedUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPendedUnload { static constexpr ::std::uintptr_t rva = 0xFC0F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPendedUnload"; using Fn = Fn_get_IsPendedUnload; };
    ::System::Boolean get_IsPendedUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISPENDEDUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISPENDEDUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SavedValueCondition = ::RPG::GameCore::LevelGroupSavedValueConditionSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedValueCondition { static constexpr ::std::uintptr_t rva = 0xFC0F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedValueCondition"; using Fn = Fn_get_SavedValueCondition; };
    ::RPG::GameCore::LevelGroupSavedValueConditionSet* get_SavedValueCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SAVEDVALUECONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupSavedValueConditionSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SAVEDVALUECONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AtmosphereCondition = ::RPG::GameCore::LevelGroupAtmosphereLoadConditionSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtmosphereCondition { static constexpr ::std::uintptr_t rva = 0xFC0F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtmosphereCondition"; using Fn = Fn_get_AtmosphereCondition; };
    ::RPG::GameCore::LevelGroupAtmosphereLoadConditionSet* get_AtmosphereCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ATMOSPHERECONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupAtmosphereLoadConditionSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ATMOSPHERECONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StreamingTemplateType = ::RPG::GameCore::HoyoGroupStreamingTemplateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StreamingTemplateType { static constexpr ::std::uintptr_t rva = 0xFC0F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingTemplateType"; using Fn = Fn_get_StreamingTemplateType; };
    ::RPG::GameCore::HoyoGroupStreamingTemplateType get_StreamingTemplateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_STREAMINGTEMPLATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoGroupStreamingTemplateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_STREAMINGTEMPLATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SystemUnlockCondition = ::RPG::GameCore::LevelGroupSystemUnlockConditionSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemUnlockCondition { static constexpr ::std::uintptr_t rva = 0xFC0F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemUnlockCondition"; using Fn = Fn_get_SystemUnlockCondition; };
    ::RPG::GameCore::LevelGroupSystemUnlockConditionSet* get_SystemUnlockCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SYSTEMUNLOCKCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGroupSystemUnlockConditionSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SYSTEMUNLOCKCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupStateList = ::Il2CppArray<::RPG::GameCore::GroupState*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupStateList { static constexpr ::std::uintptr_t rva = 0xFC0F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupStateList"; using Fn = Fn_get_GroupStateList; };
    ::Il2CppArray<::RPG::GameCore::GroupState*>* get_GroupStateList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPSTATELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::GroupState*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPSTATELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupPropertyMap = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GroupPropertyConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupPropertyMap { static constexpr ::std::uintptr_t rva = 0xFC0F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupPropertyMap"; using Fn = Fn_get_GroupPropertyMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GroupPropertyConfig*>* get_GroupPropertyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPPROPERTYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GroupPropertyConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPPROPERTYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConflictWhiteList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConflictWhiteList { static constexpr ::std::uintptr_t rva = 0xFC0CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConflictWhiteList"; using Fn = Fn_get_ConflictWhiteList; };
    ::Il2CppArray<::System::UInt32>* get_ConflictWhiteList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFLICTWHITELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_CONFLICTWHITELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoyoTagContainer = ::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoyoTagContainer { static constexpr ::std::uintptr_t rva = 0xFC0F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoyoTagContainer"; using Fn = Fn_get_HoyoTagContainer; };
    ::RPG::GameCore::HoyoTagContainer* get_HoyoTagContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HOYOTAGCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HOYOTAGCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupCommonInfo = ::RPG::GameCore::RtLevelGroupInstanceCommonInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupCommonInfo { static constexpr ::std::uintptr_t rva = 0xFC0F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupCommonInfo"; using Fn = Fn_get_GroupCommonInfo; };
    ::RPG::GameCore::RtLevelGroupInstanceCommonInfo* get_GroupCommonInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPCOMMONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtLevelGroupInstanceCommonInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPCOMMONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupInfo = ::RPG::GameCore::RtLevelGroupInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInfo { static constexpr ::std::uintptr_t rva = 0xFC0F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupInfo"; using Fn = Fn_get_GroupInfo; };
    ::RPG::GameCore::RtLevelGroupInfo* get_GroupInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtLevelGroupInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableStreaming = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableStreaming { static constexpr ::std::uintptr_t rva = 0xFC0F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableStreaming"; using Fn = Fn_get_EnableStreaming; };
    ::System::Boolean get_EnableStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ENABLESTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ENABLESTREAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateConflictIDs = ::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_CalculateConflictIDs { static constexpr ::std::uintptr_t rva = 0xFC0F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateConflictIDs"; using Fn = Fn_CalculateConflictIDs; };
    static ::Il2CppList<::System::UInt32>* CalculateConflictIDs(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_CALCULATECONFLICTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_CALCULATECONFLICTIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsInRotatableRegion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInRotatableRegion { static constexpr ::std::uintptr_t rva = 0xFC0F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInRotatableRegion"; using Fn = Fn_get_IsInRotatableRegion; };
    ::System::Boolean get_IsInRotatableRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISINROTATABLEREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ISINROTATABLEREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitRotatableRegionIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitRotatableRegionIndex { static constexpr ::std::uintptr_t rva = 0xFC0FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRotatableRegionIndex"; using Fn = Fn_InitRotatableRegionIndex; };
    ::System::Void InitRotatableRegionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_INITROTATABLEREGIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_INITROTATABLEREGIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotatableRegionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotatableRegionIndex { static constexpr ::std::uintptr_t rva = 0xFC0FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotatableRegionIndex"; using Fn = Fn_get_RotatableRegionIndex; };
    ::System::Int32 get_RotatableRegionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ROTATABLEREGIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_ROTATABLEREGIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotatableRegionIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RotatableRegionIndex { static constexpr ::std::uintptr_t rva = 0xFC0FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotatableRegionIndex"; using Fn = Fn_set_RotatableRegionIndex; };
    ::System::Void set_RotatableRegionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_SET_ROTATABLEREGIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_SET_ROTATABLEREGIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitMapRotationPose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitMapRotationPose { static constexpr ::std::uintptr_t rva = 0xFC0FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMapRotationPose"; using Fn = Fn_InitMapRotationPose; };
    ::System::Void InitMapRotationPose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_INITMAPROTATIONPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_INITMAPROTATIONPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRotationPose = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotationPose { static constexpr ::std::uintptr_t rva = 0xFC0FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRotationPose"; using Fn = Fn_get_MapRotationPose; };
    ::System::UInt32 get_MapRotationPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_MAPROTATIONPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_MAPROTATIONPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapRotationPose = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapRotationPose { static constexpr ::std::uintptr_t rva = 0xFC0FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRotationPose"; using Fn = Fn_set_MapRotationPose; };
    ::System::Void set_MapRotationPose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_SET_MAPROTATIONPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_SET_MAPROTATIONPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasLevelLittleGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLevelLittleGame { static constexpr ::std::uintptr_t rva = 0xFC0FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLevelLittleGame"; using Fn = Fn_get_HasLevelLittleGame; };
    ::System::Boolean get_HasLevelLittleGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASLEVELLITTLEGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASLEVELLITTLEGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasLevelLittleGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasLevelLittleGame { static constexpr ::std::uintptr_t rva = 0xFC0FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasLevelLittleGame"; using Fn = Fn_set_HasLevelLittleGame; };
    ::System::Void set_HasLevelLittleGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_SET_HASLEVELLITTLEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_SET_HASLEVELLITTLEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitLevelLittleGameInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitLevelLittleGameInfo { static constexpr ::std::uintptr_t rva = 0xFC0FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLevelLittleGameInfo"; using Fn = Fn_InitLevelLittleGameInfo; };
    ::System::Void InitLevelLittleGameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_INITLEVELLITTLEGAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_INITLEVELLITTLEGAMEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasFiveDimInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFiveDimInstance { static constexpr ::std::uintptr_t rva = 0xFC10270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFiveDimInstance"; using Fn = Fn_get_HasFiveDimInstance; };
    ::System::Boolean get_HasFiveDimInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASFIVEDIMINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_HASFIVEDIMINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasFiveDimInstance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasFiveDimInstance { static constexpr ::std::uintptr_t rva = 0xFC10280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasFiveDimInstance"; using Fn = Fn_set_HasFiveDimInstance; };
    ::System::Void set_HasFiveDimInstance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_SET_HASFIVEDIMINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_SET_HASFIVEDIMINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldUnloadOnEnterFiveDim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldUnloadOnEnterFiveDim { static constexpr ::std::uintptr_t rva = 0xFC10290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldUnloadOnEnterFiveDim"; using Fn = Fn_get_ShouldUnloadOnEnterFiveDim; };
    ::System::Boolean get_ShouldUnloadOnEnterFiveDim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SHOULDUNLOADONENTERFIVEDIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SHOULDUNLOADONENTERFIVEDIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldUnloadOnEnterFiveDim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldUnloadOnEnterFiveDim { static constexpr ::std::uintptr_t rva = 0xFC102A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldUnloadOnEnterFiveDim"; using Fn = Fn_set_ShouldUnloadOnEnterFiveDim; };
    ::System::Void set_ShouldUnloadOnEnterFiveDim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_SET_SHOULDUNLOADONENTERFIVEDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_SET_SHOULDUNLOADONENTERFIVEDIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitFiveDimInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitFiveDimInfo { static constexpr ::std::uintptr_t rva = 0xFC102B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFiveDimInfo"; using Fn = Fn_InitFiveDimInfo; };
    ::System::Void InitFiveDimInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_INITFIVEDIMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_INITFIVEDIMINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostInitFivDimInfo = ::System::Void (*)(void*, ::FHNIMGBMPLN*, const ::MethodInfo*);
    struct Hook_PostInitFivDimInfo { static constexpr ::std::uintptr_t rva = 0xFC10A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostInitFivDimInfo"; using Fn = Fn_PostInitFivDimInfo; };
    ::System::Void PostInitFivDimInfo(::FHNIMGBMPLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_POSTINITFIVDIMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHNIMGBMPLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_POSTINITFIVDIMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectAllRequireSubMissionIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectAllRequireSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xFC10B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectAllRequireSubMissionIDs"; using Fn = Fn_CollectAllRequireSubMissionIDs; };
    ::System::Void CollectAllRequireSubMissionIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_COLLECTALLREQUIRESUBMISSIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_COLLECTALLREQUIRESUBMISSIONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupBakedInfo = ::GJMPEIGLHJK (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupBakedInfo { static constexpr ::std::uintptr_t rva = 0xFC10CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupBakedInfo"; using Fn = Fn_get_GroupBakedInfo; };
    ::GJMPEIGLHJK get_GroupBakedInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPBAKEDINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GJMPEIGLHJK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_GROUPBAKEDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupBakedInfo = ::System::Void (*)(void*, ::GJMPEIGLHJK, const ::MethodInfo*);
    struct Hook_set_GroupBakedInfo { static constexpr ::std::uintptr_t rva = 0xFC10D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupBakedInfo"; using Fn = Fn_set_GroupBakedInfo; };
    ::System::Void set_GroupBakedInfo(::GJMPEIGLHJK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_SET_GROUPBAKEDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJMPEIGLHJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_SET_GROUPBAKEDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StreamingSpatialInfo = ::BFCILFAFLGA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StreamingSpatialInfo { static constexpr ::std::uintptr_t rva = 0xFC0F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingSpatialInfo"; using Fn = Fn_get_StreamingSpatialInfo; };
    ::BFCILFAFLGA* get_StreamingSpatialInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_STREAMINGSPATIALINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFCILFAFLGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_STREAMINGSPATIALINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpatialConflictWhitelist = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpatialConflictWhitelist { static constexpr ::std::uintptr_t rva = 0xFC10DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpatialConflictWhitelist"; using Fn = Fn_get_SpatialConflictWhitelist; };
    ::Il2CppObject* get_SpatialConflictWhitelist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SPATIALCONFLICTWHITELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMEGROUPINFO_GET_SPATIALCONFLICTWHITELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeGroupInfo) == 0xB0, "RuntimeGroupInfo size mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_FiveDimLevelCheatSheetDict) == 0x10, "RuntimeGroupInfo.m_FiveDimLevelCheatSheetDict offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_RandomInitResults) == 0x18, "RuntimeGroupInfo.m_RandomInitResults offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_GroupBakedInfo) == 0x20, "RuntimeGroupInfo.m_GroupBakedInfo offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_RawGroupInstanceCommonInfo) == 0x30, "RuntimeGroupInfo.m_RawGroupInstanceCommonInfo offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_RandomInitControlCrowdIDs) == 0x38, "RuntimeGroupInfo.m_RandomInitControlCrowdIDs offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_RandomInitControlNPCIDs) == 0x40, "RuntimeGroupInfo.m_RandomInitControlNPCIDs offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_RawGroupInfo) == 0x48, "RuntimeGroupInfo.m_RawGroupInfo offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_StreamingSpatialInfo) == 0x50, "RuntimeGroupInfo.m_StreamingSpatialInfo offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_RawGroupInstanceInfo) == 0x58, "RuntimeGroupInfo.m_RawGroupInstanceInfo offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_PropDict) == 0x60, "RuntimeGroupInfo.m_PropDict offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_NPCDict) == 0x68, "RuntimeGroupInfo.m_NPCDict offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_MonsterDict) == 0x70, "RuntimeGroupInfo.m_MonsterDict offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_RandomInitControlPropIDs) == 0x78, "RuntimeGroupInfo.m_RandomInitControlPropIDs offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_SpatialConflictWhitelist) == 0x80, "RuntimeGroupInfo.m_SpatialConflictWhitelist offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_LittleGameLevelConfigDict) == 0x88, "RuntimeGroupInfo.m_LittleGameLevelConfigDict offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_BakedLevelConfigDict) == 0x90, "RuntimeGroupInfo.m_BakedLevelConfigDict offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_DistrictDict) == 0x98, "RuntimeGroupInfo.m_DistrictDict offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_RotatableRegionIndex_k_u_BackingField) == 0xA0, "RuntimeGroupInfo.m_RotatableRegionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_ShouldUnloadOnEnterFiveDim_k_u_BackingField) == 0xA4, "RuntimeGroupInfo.m_ShouldUnloadOnEnterFiveDim_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_HasLevelLittleGame_k_u_BackingField) == 0xA5, "RuntimeGroupInfo.m_HasLevelLittleGame_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_HasFiveDimInstance_k_u_BackingField) == 0xA6, "RuntimeGroupInfo.m_HasFiveDimInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupInfo, m_MapRotationPose_k_u_BackingField) == 0xA8, "RuntimeGroupInfo.m_MapRotationPose_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
