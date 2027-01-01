#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapEntityDef.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPPROPDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xE9719E0)
#define RPG_CLIENT_MAPPROPDEF_GET_ISCLIENTONLY_OFFSET UNITYSDK_OFFSET(0xE970250)
#define RPG_CLIENT_MAPPROPDEF_GET_PROPID_OFFSET UNITYSDK_OFFSET(0xE9702A0)
#define RPG_CLIENT_MAPPROPDEF_SET_PROPID_OFFSET UNITYSDK_OFFSET(0xE9702B0)
#define RPG_CLIENT_MAPPROPDEF_GET_PROPROWDATA_OFFSET UNITYSDK_OFFSET(0xE9702C0)
#define RPG_CLIENT_MAPPROPDEF_SET_PROPROWDATA_OFFSET UNITYSDK_OFFSET(0xE9702D0)
#define RPG_CLIENT_MAPPROPDEF_GET_PROPDYNAMICRESDATA_OFFSET UNITYSDK_OFFSET(0xE9702E0)
#define RPG_CLIENT_MAPPROPDEF_SET_PROPDYNAMICRESDATA_OFFSET UNITYSDK_OFFSET(0xE9702F0)
#define RPG_CLIENT_MAPPROPDEF_GET_PROPCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xE970300)
#define RPG_CLIENT_MAPPROPDEF_SET_PROPCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xE970310)
#define RPG_CLIENT_MAPPROPDEF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE970320)
#define RPG_CLIENT_MAPPROPDEF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE970330)
#define RPG_CLIENT_MAPPROPDEF_GET_CAMPID_OFFSET UNITYSDK_OFFSET(0xE970340)
#define RPG_CLIENT_MAPPROPDEF_GET_ISCREATEONINITIAL_OFFSET UNITYSDK_OFFSET(0xE96C130)
#define RPG_CLIENT_MAPPROPDEF_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE970390)
#define RPG_CLIENT_MAPPROPDEF_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE9703A0)
#define RPG_CLIENT_MAPPROPDEF_GET_ANCHORGROUPID_OFFSET UNITYSDK_OFFSET(0xE96C370)
#define RPG_CLIENT_MAPPROPDEF_GET_ANCHORINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE96C420)
#define RPG_CLIENT_MAPPROPDEF_GET_FARMCOCOONID_OFFSET UNITYSDK_OFFSET(0xE9703B0)
#define RPG_CLIENT_MAPPROPDEF_GET_FARMELEMENTID_OFFSET UNITYSDK_OFFSET(0xE970400)
#define RPG_CLIENT_MAPPROPDEF_GET_RAIDID_OFFSET UNITYSDK_OFFSET(0xE970450)
#define RPG_CLIENT_MAPPROPDEF_GET_CHESTID_OFFSET UNITYSDK_OFFSET(0xE9704A0)
#define RPG_CLIENT_MAPPROPDEF_GET_ISTRACKREALTIMEPOSITIONINMAP_OFFSET UNITYSDK_OFFSET(0xE962B50)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDELEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xE9704F0)
#define RPG_CLIENT_MAPPROPDEF_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xE970540)
#define RPG_CLIENT_MAPPROPDEF_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xE970590)
#define RPG_CLIENT_MAPPROPDEF_GET_CUSTOMTRIGGERMAP_OFFSET UNITYSDK_OFFSET(0xE9705E0)
#define RPG_CLIENT_MAPPROPDEF_GET_CUSTOMTRIGGERMAPV2_OFFSET UNITYSDK_OFFSET(0xE970640)
#define RPG_CLIENT_MAPPROPDEF_GET_VALUESOURCE_OFFSET UNITYSDK_OFFSET(0xE9706A0)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEADVEFFECTMAP_OFFSET UNITYSDK_OFFSET(0xE970740)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEVALUESOURCE_OFFSET UNITYSDK_OFFSET(0xE9707A0)
#define RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEVALUESOURCE_OFFSET UNITYSDK_OFFSET(0xE9707B0)
#define RPG_CLIENT_MAPPROPDEF_GET_DIALOGUEGROUPS_OFFSET UNITYSDK_OFFSET(0xE9707C0)
#define RPG_CLIENT_MAPPROPDEF_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE970820)
#define RPG_CLIENT_MAPPROPDEF_GET_HINTRANGE_OFFSET UNITYSDK_OFFSET(0xE970870)
#define RPG_CLIENT_MAPPROPDEF_GET_STAGEOBJECTCAPTURE_OFFSET UNITYSDK_OFFSET(0xE96C4D0)
#define RPG_CLIENT_MAPPROPDEF_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE962AF0)
#define RPG_CLIENT_MAPPROPDEF_SET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE9708D0)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEMAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE970930)
#define RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEMAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE970980)
#define RPG_CLIENT_MAPPROPDEF_GET_DIALOGUETRIGGERANGLE_OFFSET UNITYSDK_OFFSET(0xE9709E0)
#define RPG_CLIENT_MAPPROPDEF_GET_FIRSTDIALOGUEGROUPID_OFFSET UNITYSDK_OFFSET(0xE970A40)
#define RPG_CLIENT_MAPPROPDEF_GET_TALKCHOSENTYPE_OFFSET UNITYSDK_OFFSET(0xE970A90)
#define RPG_CLIENT_MAPPROPDEF_GET_TALKDIALOGUEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xE970AE0)
#define RPG_CLIENT_MAPPROPDEF_GET_LEVELDIALOGINFO_OFFSET UNITYSDK_OFFSET(0xE970B40)
#define RPG_CLIENT_MAPPROPDEF_GET_INTERACTTITLE_OFFSET UNITYSDK_OFFSET(0xE970BA0)
#define RPG_CLIENT_MAPPROPDEF_GET_INTERACTICONTYPE_OFFSET UNITYSDK_OFFSET(0xE970C10)
#define RPG_CLIENT_MAPPROPDEF_GET_DIALOGUETRIGGERSKIPFAKEAVATARGET_OFFSET UNITYSDK_OFFSET(0xE970C70)
#define RPG_CLIENT_MAPPROPDEF_GET_FAKEAVATARINTERACTBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE970CD0)
#define RPG_CLIENT_MAPPROPDEF_GET_STATECONFIGS_OFFSET UNITYSDK_OFFSET(0xE970D30)
#define RPG_CLIENT_MAPPROPDEF_GET_PROPEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE970D90)
#define RPG_CLIENT_MAPPROPDEF_SET_PROPEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE970DA0)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEPROPNAME_OFFSET UNITYSDK_OFFSET(0xE970DB0)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEMAPSTATEICONS_OFFSET UNITYSDK_OFFSET(0xE970E20)
#define RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEMAPSTATEICONS_OFFSET UNITYSDK_OFFSET(0xE970E30)
#define RPG_CLIENT_MAPPROPDEF_GET_ISOVERRIDEPROPSOUNDTRIGGER_OFFSET UNITYSDK_OFFSET(0xE970E40)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEPROPSOUNDTRIGGERRANGE_OFFSET UNITYSDK_OFFSET(0xE970ED0)
#define RPG_CLIENT_MAPPROPDEF_GET_ISOVERRIDETRIGGERVALIDGUESTCONFIG_OFFSET UNITYSDK_OFFSET(0xE970F30)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEAUDIOSWITCHGROUPNAME_OFFSET UNITYSDK_OFFSET(0xE970F90)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEAUDIOSWITCHNAME_OFFSET UNITYSDK_OFFSET(0xE970FF0)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDESOUNDCONFIGID_OFFSET UNITYSDK_OFFSET(0xE971050)
#define RPG_CLIENT_MAPPROPDEF_GET_TRIGGERVALIDGUESTCONFIG_OFFSET UNITYSDK_OFFSET(0xE9710A0)
#define RPG_CLIENT_MAPPROPDEF_GET_LOADONINITIAL_OFFSET UNITYSDK_OFFSET(0xE971100)
#define RPG_CLIENT_MAPPROPDEF_GET_PERFORMANCEHIDEFLAGS_OFFSET UNITYSDK_OFFSET(0xE971150)
#define RPG_CLIENT_MAPPROPDEF_GET_HIDEINCUTSCENE_OFFSET UNITYSDK_OFFSET(0xE9711B0)
#define RPG_CLIENT_MAPPROPDEF_GET_HIDEINSTORY_OFFSET UNITYSDK_OFFSET(0xE971280)
#define RPG_CLIENT_MAPPROPDEF_GET_HIDEINPERFORMANCED_OFFSET UNITYSDK_OFFSET(0xE971350)
#define RPG_CLIENT_MAPPROPDEF_GET_HIDEINPERFORMANCEE_OFFSET UNITYSDK_OFFSET(0xE971420)
#define RPG_CLIENT_MAPPROPDEF_GET_ISNEEDFADEIN_OFFSET UNITYSDK_OFFSET(0xE9714F0)
#define RPG_CLIENT_MAPPROPDEF_SET_ISNEEDFADEIN_OFFSET UNITYSDK_OFFSET(0xE971500)
#define RPG_CLIENT_MAPPROPDEF_GET_ISNEEDFADEOUT_OFFSET UNITYSDK_OFFSET(0xE971510)
#define RPG_CLIENT_MAPPROPDEF_SET_ISNEEDFADEOUT_OFFSET UNITYSDK_OFFSET(0xE971520)
#define RPG_CLIENT_MAPPROPDEF_GET_TRIGGERNAMELIST_OFFSET UNITYSDK_OFFSET(0xE971530)
#define RPG_CLIENT_MAPPROPDEF_SET_TRIGGERNAMELIST_OFFSET UNITYSDK_OFFSET(0xE971540)
#define RPG_CLIENT_MAPPROPDEF_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE962BB0)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEBOARDSHOWLIST_OFFSET UNITYSDK_OFFSET(0xE971550)
#define RPG_CLIENT_MAPPROPDEF_GET_ROTATIONFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xE9715B0)
#define RPG_CLIENT_MAPPROPDEF_SET_ROTATIONFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xE9715C0)
#define RPG_CLIENT_MAPPROPDEF_GET_SPAWNCONFIG_OFFSET UNITYSDK_OFFSET(0xE9715D0)
#define RPG_CLIENT_MAPPROPDEF_GET_LOOKATPLAYER_OFFSET UNITYSDK_OFFSET(0xE971630)
#define RPG_CLIENT_MAPPROPDEF_GET_LOOKATPLAYERTRIGGERRADIUS_OFFSET UNITYSDK_OFFSET(0xE971690)
#define RPG_CLIENT_MAPPROPDEF_GET_OVERRIDELOCKRAYCASTOFFSET_OFFSET UNITYSDK_OFFSET(0xE9716F0)
#define RPG_CLIENT_MAPPROPDEF_GET_HOYOTAGCONTAINEROVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0xE971760)
#define RPG_CLIENT_MAPPROPDEF_GET_PROPTAGCOMPONENTOVERRIDECOLLECTION_OFFSET UNITYSDK_OFFSET(0xE9717C0)
#define RPG_CLIENT_MAPPROPDEF_GET_DISABLECAMERADITHER_OFFSET UNITYSDK_OFFSET(0xE971820)
#define RPG_CLIENT_MAPPROPDEF_GET_CAMERACENTERENTITYLIST_OFFSET UNITYSDK_OFFSET(0xE971880)
#define RPG_CLIENT_MAPPROPDEF_GET_ANCHORCAMERALOOKATDETECTOFFSET_OFFSET UNITYSDK_OFFSET(0xE9718E0)
#define RPG_CLIENT_MAPPROPDEF_GET_CAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xE971960)
#define RPG_CLIENT_MAPPROPDEF_GET_SUBMAPID_OFFSET UNITYSDK_OFFSET(0xE9719C0)
#define RPG_CLIENT_MAPPROPDEF_SET_SUBMAPID_OFFSET UNITYSDK_OFFSET(0xE9719D0)
#define RPG_CLIENT_MAPPROPDEF_INITEXCELANDJSONCONFIG_OFFSET UNITYSDK_OFFSET(0xE971CB0)
#define RPG_CLIENT_MAPPROPDEF_INITPROPSTATE_OFFSET UNITYSDK_OFFSET(0xE971DC0)
#define RPG_CLIENT_MAPPROPDEF_APPLYGROUPINITOVERRIDEPROPSTATE_OFFSET UNITYSDK_OFFSET(0xE9722A0)
#define RPG_CLIENT_MAPPROPDEF_INITPROPEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xE971E60)
#define RPG_CLIENT_MAPPROPDEF_INITTRIGGERNAMELIST_OFFSET UNITYSDK_OFFSET(0xE971EC0)
#define RPG_CLIENT_MAPPROPDEF_INITPROPMAPINFO_OFFSET UNITYSDK_OFFSET(0xE971F20)
#define RPG_CLIENT_MAPPROPDEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE972500)
#define RPG_CLIENT_MAPPROPDEF_UPDATETRIGGERNAMELIST_OFFSET UNITYSDK_OFFSET(0xE972370)
#define RPG_CLIENT_MAPPROPDEF_SETOVERRIDEMAPSTATEICONS_OFFSET UNITYSDK_OFFSET(0xE972120)
#define RPG_CLIENT_MAPPROPDEF_SETCUSTOMPARAMETERS_OFFSET UNITYSDK_OFFSET(0xE972060)
#define RPG_CLIENT_MAPPROPDEF_GETREALLEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xE9725E0)

namespace RPG::Client {
namespace offsets {
struct MapPropDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64726u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_PropConfigData_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TriggerNameList_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PropDynamicResData_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_LevelPropInfo = 0x78u;
    static constexpr ::std::size_t kField_m_PropRowData_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_OverrideValueSource_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_LevelPropParameter = 0x90u;
    static constexpr ::std::size_t kField_MapCustomParameter = 0x98u;
    static constexpr ::std::size_t kField_MapInfo = 0xA0u;
    static constexpr ::std::size_t kField_m_OverrideMapStateIcons_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_PropExtraInfo_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_ScenePropInfo = 0xB8u;
    static constexpr ::std::size_t kField_m_ValueSource = 0xC0u;
    static constexpr ::std::size_t kField_m_RotationFromConfig_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_PropID_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_IsNeedFadeIn_k_u_BackingField = 0xDCu;
    static constexpr ::std::size_t kField_m_IsNeedFadeOut_k_u_BackingField = 0xDDu;
    static constexpr ::std::size_t kField_IsShowMapGuideHint = 0xDEu;
    static constexpr ::std::size_t kField_m_SubMapID_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9719E0u;
    static constexpr ::std::uintptr_t kRva_get_IsClientOnly = 0xE970250u;
    static constexpr ::std::uintptr_t kRva_get_PropID = 0xE9702A0u;
    static constexpr ::std::uintptr_t kRva_set_PropID = 0xE9702B0u;
    static constexpr ::std::uintptr_t kRva_get_PropRowData = 0xE9702C0u;
    static constexpr ::std::uintptr_t kRva_set_PropRowData = 0xE9702D0u;
    static constexpr ::std::uintptr_t kRva_get_PropDynamicResData = 0xE9702E0u;
    static constexpr ::std::uintptr_t kRva_set_PropDynamicResData = 0xE9702F0u;
    static constexpr ::std::uintptr_t kRva_get_PropConfigData = 0xE970300u;
    static constexpr ::std::uintptr_t kRva_set_PropConfigData = 0xE970310u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE970320u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE970330u;
    static constexpr ::std::uintptr_t kRva_get_CampID = 0xE970340u;
    static constexpr ::std::uintptr_t kRva_get_IsCreateOnInitial = 0xE96C130u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE970390u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE9703A0u;
    static constexpr ::std::uintptr_t kRva_get_AnchorGroupID = 0xE96C370u;
    static constexpr ::std::uintptr_t kRva_get_AnchorInstanceID = 0xE96C420u;
    static constexpr ::std::uintptr_t kRva_get_FarmCocoonID = 0xE9703B0u;
    static constexpr ::std::uintptr_t kRva_get_FarmElementID = 0xE970400u;
    static constexpr ::std::uintptr_t kRva_get_RaidID = 0xE970450u;
    static constexpr ::std::uintptr_t kRva_get_ChestID = 0xE9704A0u;
    static constexpr ::std::uintptr_t kRva_get_IsTrackRealtimePositionInMap = 0xE962B50u;
    static constexpr ::std::uintptr_t kRva_get_OverrideLevelGraphPath = 0xE9704F0u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xE970540u;
    static constexpr ::std::uintptr_t kRva_get_Trigger = 0xE970590u;
    static constexpr ::std::uintptr_t kRva_get_CustomTriggerMap = 0xE9705E0u;
    static constexpr ::std::uintptr_t kRva_get_CustomTriggerMapV2 = 0xE970640u;
    static constexpr ::std::uintptr_t kRva_get_ValueSource = 0xE9706A0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideAdvEffectMap = 0xE970740u;
    static constexpr ::std::uintptr_t kRva_get_OverrideValueSource = 0xE9707A0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideValueSource = 0xE9707B0u;
    static constexpr ::std::uintptr_t kRva_get_DialogueGroups = 0xE9707C0u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xE970820u;
    static constexpr ::std::uintptr_t kRva_get_HintRange = 0xE970870u;
    static constexpr ::std::uintptr_t kRva_get_StageObjectCapture = 0xE96C4D0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xE962AF0u;
    static constexpr ::std::uintptr_t kRva_set_MappingInfoID = 0xE9708D0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideMapIconType = 0xE970930u;
    static constexpr ::std::uintptr_t kRva_set_OverrideMapIconType = 0xE970980u;
    static constexpr ::std::uintptr_t kRva_get_DialogueTriggerAngle = 0xE9709E0u;
    static constexpr ::std::uintptr_t kRva_get_FirstDialogueGroupID = 0xE970A40u;
    static constexpr ::std::uintptr_t kRva_get_TalkChosenType = 0xE970A90u;
    static constexpr ::std::uintptr_t kRva_get_TalkDialogueGroupIDList = 0xE970AE0u;
    static constexpr ::std::uintptr_t kRva_get_LevelDialogInfo = 0xE970B40u;
    static constexpr ::std::uintptr_t kRva_get_InteractTitle = 0xE970BA0u;
    static constexpr ::std::uintptr_t kRva_get_InteractIconType = 0xE970C10u;
    static constexpr ::std::uintptr_t kRva_get_DialogueTriggerSkipFakeAvatarget = 0xE970C70u;
    static constexpr ::std::uintptr_t kRva_get_FakeAvatarInteractBlackList = 0xE970CD0u;
    static constexpr ::std::uintptr_t kRva_get_StateConfigs = 0xE970D30u;
    static constexpr ::std::uintptr_t kRva_get_PropExtraInfo = 0xE970D90u;
    static constexpr ::std::uintptr_t kRva_set_PropExtraInfo = 0xE970DA0u;
    static constexpr ::std::uintptr_t kRva_get_OverridePropName = 0xE970DB0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideMapStateIcons = 0xE970E20u;
    static constexpr ::std::uintptr_t kRva_set_OverrideMapStateIcons = 0xE970E30u;
    static constexpr ::std::uintptr_t kRva_get_IsOverridePropSoundTrigger = 0xE970E40u;
    static constexpr ::std::uintptr_t kRva_get_OverridePropSoundTriggerRange = 0xE970ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsOverrideTriggerValidGuestConfig = 0xE970F30u;
    static constexpr ::std::uintptr_t kRva_get_OverrideAudioSwitchGroupName = 0xE970F90u;
    static constexpr ::std::uintptr_t kRva_get_OverrideAudioSwitchName = 0xE970FF0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideSoundConfigID = 0xE971050u;
    static constexpr ::std::uintptr_t kRva_get_TriggerValidGuestConfig = 0xE9710A0u;
    static constexpr ::std::uintptr_t kRva_get_LoadOnInitial = 0xE971100u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceHideFlags = 0xE971150u;
    static constexpr ::std::uintptr_t kRva_get_HideInCutScene = 0xE9711B0u;
    static constexpr ::std::uintptr_t kRva_get_HideInStory = 0xE971280u;
    static constexpr ::std::uintptr_t kRva_get_HideInPerformanceD = 0xE971350u;
    static constexpr ::std::uintptr_t kRva_get_HideInPerformanceE = 0xE971420u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedFadeIn = 0xE9714F0u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedFadeIn = 0xE971500u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedFadeOut = 0xE971510u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedFadeOut = 0xE971520u;
    static constexpr ::std::uintptr_t kRva_get_TriggerNameList = 0xE971530u;
    static constexpr ::std::uintptr_t kRva_set_TriggerNameList = 0xE971540u;
    static constexpr ::std::uintptr_t kRva_get_NearestTeleportMappingInfoID = 0xE962BB0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideBoardShowList = 0xE971550u;
    static constexpr ::std::uintptr_t kRva_get_RotationFromConfig = 0xE9715B0u;
    static constexpr ::std::uintptr_t kRva_set_RotationFromConfig = 0xE9715C0u;
    static constexpr ::std::uintptr_t kRva_get_SpawnConfig = 0xE9715D0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtPlayer = 0xE971630u;
    static constexpr ::std::uintptr_t kRva_get_LookAtPlayerTriggerRadius = 0xE971690u;
    static constexpr ::std::uintptr_t kRva_get_OverrideLockRaycastOffset = 0xE9716F0u;
    static constexpr ::std::uintptr_t kRva_get_HoyoTagContainerOverrideConfig = 0xE971760u;
    static constexpr ::std::uintptr_t kRva_get_PropTagComponentOverrideCollection = 0xE9717C0u;
    static constexpr ::std::uintptr_t kRva_get_DisableCameraDither = 0xE971820u;
    static constexpr ::std::uintptr_t kRva_get_CameraCenterEntityList = 0xE971880u;
    static constexpr ::std::uintptr_t kRva_get_AnchorCameraLookAtDetectOffset = 0xE9718E0u;
    static constexpr ::std::uintptr_t kRva_get_CameraConfig = 0xE971960u;
    static constexpr ::std::uintptr_t kRva_get_SubMapID = 0xE9719C0u;
    static constexpr ::std::uintptr_t kRva_set_SubMapID = 0xE9719D0u;
    static constexpr ::std::uintptr_t kRva_m_InitExcelAndJsonConfig = 0xE971CB0u;
    static constexpr ::std::uintptr_t kRva_m_InitPropState = 0xE971DC0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyGroupInitOverridePropState = 0xE9722A0u;
    static constexpr ::std::uintptr_t kRva_m_InitPropExtraInfo = 0xE971E60u;
    static constexpr ::std::uintptr_t kRva_m_InitTriggerNameList = 0xE971EC0u;
    static constexpr ::std::uintptr_t kRva_m_InitPropMapInfo = 0xE971F20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE972500u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_UpdateTriggerNameList = 0xE972370u;
    static constexpr ::std::uintptr_t kRva_SetOverrideMapStateIcons = 0xE972120u;
    static constexpr ::std::uintptr_t kRva_SetCustomParameters = 0xE972060u;
    static constexpr ::std::uintptr_t kRva_GetRealLevelGraphPath = 0xE9725E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapPropDef_TypeDefinitionIndex = 64726u;
#pragma pack(push, 1)
class MapPropDef : public ::RPG::Client::MapEntityDef {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x58
    ::RPG::GameCore::PropConfig* m_PropConfigData_k_u_BackingField; // 0x60
    ::Il2CppList<::System::String*>* m_TriggerNameList_k_u_BackingField; // 0x68
    ::RPG::GameCore::PropDynamicResConfigItem* m_PropDynamicResData_k_u_BackingField; // 0x70
    ::RPG::GameCore::LevelPropInfo* m_LevelPropInfo; // 0x78
    ::RPG::GameCore::PropRow* m_PropRowData_k_u_BackingField; // 0x80
    ::RPG::GameCore::LevelGraphValueSource* m_OverrideValueSource_k_u_BackingField; // 0x88
    ::RPG::GameCore::LevelPropParameter* LevelPropParameter; // 0x90
    ::RPG::GameCore::LevelPropParameter* MapCustomParameter; // 0x98
    ::OFNAOANCMMA* MapInfo; // 0xA0
    ::Il2CppArray<::RPG::GameCore::PropStateIcon*>* m_OverrideMapStateIcons_k_u_BackingField; // 0xA8
    ::GFDENAMMEHM* m_PropExtraInfo_k_u_BackingField; // 0xB0
    ::GLLAALNAHNE* m_ScenePropInfo; // 0xB8
    ::RPG::GameCore::LevelGraphValueSource* m_ValueSource; // 0xC0
    ::UnityEngine::Quaternion m_RotationFromConfig_k_u_BackingField; // 0xC8
    ::System::UInt32 m_PropID_k_u_BackingField; // 0xD8
    ::System::Boolean m_IsNeedFadeIn_k_u_BackingField; // 0xDC
    ::System::Boolean m_IsNeedFadeOut_k_u_BackingField; // 0xDD
    ::System::Boolean IsShowMapGuideHint; // 0xDE
    ::std::uint8_t _pad_0xDF[0x1];
    ::System::UInt32 m_SubMapID_k_u_BackingField; // 0xE0
    ::RPG::GameCore::PropState m_State_k_u_BackingField; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::RPG::GameCore::LevelPropInfo*, ::GLLAALNAHNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9719E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDKKDPIHFKL* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::String* a6, ::UnityEngine::Vector3 a7, ::UnityEngine::Quaternion a8, ::UnityEngine::Vector3 a9, ::RPG::GameCore::LevelPropInfo* a10, ::GLLAALNAHNE* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::RPG::GameCore::LevelPropInfo*, ::GLLAALNAHNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_get_IsClientOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClientOnly { static constexpr ::std::uintptr_t rva = 0xE970250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClientOnly"; using Fn = Fn_get_IsClientOnly; };
    ::System::Boolean get_IsClientOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ISCLIENTONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ISCLIENTONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropID { static constexpr ::std::uintptr_t rva = 0xE9702A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropID"; using Fn = Fn_get_PropID; };
    ::System::UInt32 get_PropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_PROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_PROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropID { static constexpr ::std::uintptr_t rva = 0xE9702B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropID"; using Fn = Fn_set_PropID; };
    ::System::Void set_PropID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_PROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_PROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropRowData = ::RPG::GameCore::PropRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropRowData { static constexpr ::std::uintptr_t rva = 0xE9702C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropRowData"; using Fn = Fn_get_PropRowData; };
    ::RPG::GameCore::PropRow* get_PropRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_PROPROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_PROPROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropRowData = ::System::Void (*)(void*, ::RPG::GameCore::PropRow*, const ::MethodInfo*);
    struct Hook_set_PropRowData { static constexpr ::std::uintptr_t rva = 0xE9702D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropRowData"; using Fn = Fn_set_PropRowData; };
    ::System::Void set_PropRowData(::RPG::GameCore::PropRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_PROPROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_PROPROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropDynamicResData = ::RPG::GameCore::PropDynamicResConfigItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropDynamicResData { static constexpr ::std::uintptr_t rva = 0xE9702E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropDynamicResData"; using Fn = Fn_get_PropDynamicResData; };
    ::RPG::GameCore::PropDynamicResConfigItem* get_PropDynamicResData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_PROPDYNAMICRESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropDynamicResConfigItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_PROPDYNAMICRESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropDynamicResData = ::System::Void (*)(void*, ::RPG::GameCore::PropDynamicResConfigItem*, const ::MethodInfo*);
    struct Hook_set_PropDynamicResData { static constexpr ::std::uintptr_t rva = 0xE9702F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropDynamicResData"; using Fn = Fn_set_PropDynamicResData; };
    ::System::Void set_PropDynamicResData(::RPG::GameCore::PropDynamicResConfigItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_PROPDYNAMICRESDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropDynamicResConfigItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_PROPDYNAMICRESDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropConfigData = ::RPG::GameCore::PropConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropConfigData { static constexpr ::std::uintptr_t rva = 0xE970300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropConfigData"; using Fn = Fn_get_PropConfigData; };
    ::RPG::GameCore::PropConfig* get_PropConfigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_PROPCONFIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_PROPCONFIGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropConfigData = ::System::Void (*)(void*, ::RPG::GameCore::PropConfig*, const ::MethodInfo*);
    struct Hook_set_PropConfigData { static constexpr ::std::uintptr_t rva = 0xE970310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropConfigData"; using Fn = Fn_set_PropConfigData; };
    ::System::Void set_PropConfigData(::RPG::GameCore::PropConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_PROPCONFIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_PROPCONFIGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE970320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE970330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CampID = ::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampID { static constexpr ::std::uintptr_t rva = 0xE970340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampID"; using Fn = Fn_get_CampID; };
    ::RPG::GameCore::CampType get_CampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_CAMPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_CAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCreateOnInitial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCreateOnInitial { static constexpr ::std::uintptr_t rva = 0xE96C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCreateOnInitial"; using Fn = Fn_get_IsCreateOnInitial; };
    ::System::Boolean get_IsCreateOnInitial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ISCREATEONINITIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ISCREATEONINITIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE970390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::GameCore::PropState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE9703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::GameCore::PropState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnchorGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorGroupID { static constexpr ::std::uintptr_t rva = 0xE96C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorGroupID"; using Fn = Fn_get_AnchorGroupID; };
    ::System::UInt32 get_AnchorGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ANCHORGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ANCHORGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorInstanceID { static constexpr ::std::uintptr_t rva = 0xE96C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorInstanceID"; using Fn = Fn_get_AnchorInstanceID; };
    ::System::UInt32 get_AnchorInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ANCHORINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ANCHORINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FarmCocoonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmCocoonID { static constexpr ::std::uintptr_t rva = 0xE9703B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmCocoonID"; using Fn = Fn_get_FarmCocoonID; };
    ::System::UInt32 get_FarmCocoonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_FARMCOCOONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_FARMCOCOONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FarmElementID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmElementID { static constexpr ::std::uintptr_t rva = 0xE970400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmElementID"; using Fn = Fn_get_FarmElementID; };
    ::System::UInt32 get_FarmElementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_FARMELEMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_FARMELEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaidID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaidID { static constexpr ::std::uintptr_t rva = 0xE970450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaidID"; using Fn = Fn_get_RaidID; };
    ::System::UInt32 get_RaidID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_RAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_RAIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestID { static constexpr ::std::uintptr_t rva = 0xE9704A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestID"; using Fn = Fn_get_ChestID; };
    ::System::UInt32 get_ChestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_CHESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_CHESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrackRealtimePositionInMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrackRealtimePositionInMap { static constexpr ::std::uintptr_t rva = 0xE962B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrackRealtimePositionInMap"; using Fn = Fn_get_IsTrackRealtimePositionInMap; };
    ::System::Boolean get_IsTrackRealtimePositionInMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ISTRACKREALTIMEPOSITIONINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ISTRACKREALTIMEPOSITIONINMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideLevelGraphPath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideLevelGraphPath { static constexpr ::std::uintptr_t rva = 0xE9704F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideLevelGraphPath"; using Fn = Fn_get_OverrideLevelGraphPath; };
    ::System::Boolean get_OverrideLevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDELEVELGRAPHPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDELEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xE970540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Trigger = ::RPG::GameCore::LevelTriggerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trigger { static constexpr ::std::uintptr_t rva = 0xE970590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trigger"; using Fn = Fn_get_Trigger; };
    ::RPG::GameCore::LevelTriggerInfo* get_Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_TRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTriggerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_TRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomTriggerMap = ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomTriggerMap { static constexpr ::std::uintptr_t rva = 0xE9705E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomTriggerMap"; using Fn = Fn_get_CustomTriggerMap; };
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* get_CustomTriggerMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_CUSTOMTRIGGERMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_CUSTOMTRIGGERMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomTriggerMapV2 = ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomTriggerMapV2 { static constexpr ::std::uintptr_t rva = 0xE970640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomTriggerMapV2"; using Fn = Fn_get_CustomTriggerMapV2; };
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* get_CustomTriggerMapV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_CUSTOMTRIGGERMAPV2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_CUSTOMTRIGGERMAPV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueSource = ::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueSource { static constexpr ::std::uintptr_t rva = 0xE9706A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueSource"; using Fn = Fn_get_ValueSource; };
    ::RPG::GameCore::LevelGraphValueSource* get_ValueSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_VALUESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_VALUESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideAdvEffectMap = ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelAdvEffectOverrideInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAdvEffectMap { static constexpr ::std::uintptr_t rva = 0xE970740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideAdvEffectMap"; using Fn = Fn_get_OverrideAdvEffectMap; };
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelAdvEffectOverrideInfo*>* get_OverrideAdvEffectMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEADVEFFECTMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelAdvEffectOverrideInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEADVEFFECTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideValueSource = ::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideValueSource { static constexpr ::std::uintptr_t rva = 0xE9707A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideValueSource"; using Fn = Fn_get_OverrideValueSource; };
    ::RPG::GameCore::LevelGraphValueSource* get_OverrideValueSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEVALUESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEVALUESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideValueSource = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*);
    struct Hook_set_OverrideValueSource { static constexpr ::std::uintptr_t rva = 0xE9707B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideValueSource"; using Fn = Fn_set_OverrideValueSource; };
    ::System::Void set_OverrideValueSource(::RPG::GameCore::LevelGraphValueSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEVALUESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEVALUESOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DialogueGroups = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueGroups { static constexpr ::std::uintptr_t rva = 0xE9707C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueGroups"; using Fn = Fn_get_DialogueGroups; };
    ::Il2CppArray<::System::UInt32>* get_DialogueGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_DIALOGUEGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_DIALOGUEGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xE970820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintRange { static constexpr ::std::uintptr_t rva = 0xE970870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintRange"; using Fn = Fn_get_HintRange; };
    ::System::Single get_HintRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_HINTRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_HINTRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageObjectCapture = ::RPG::GameCore::StageObjectCapture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageObjectCapture { static constexpr ::std::uintptr_t rva = 0xE96C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageObjectCapture"; using Fn = Fn_get_StageObjectCapture; };
    ::RPG::GameCore::StageObjectCapture* get_StageObjectCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_STAGEOBJECTCAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageObjectCapture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_STAGEOBJECTCAPTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE962AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MappingInfoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE9708D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappingInfoID"; using Fn = Fn_set_MappingInfoID; };
    ::System::Void set_MappingInfoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_MAPPINGINFOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_MAPPINGINFOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideMapIconType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideMapIconType { static constexpr ::std::uintptr_t rva = 0xE970930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideMapIconType"; using Fn = Fn_get_OverrideMapIconType; };
    ::System::Int32 get_OverrideMapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEMAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEMAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideMapIconType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OverrideMapIconType { static constexpr ::std::uintptr_t rva = 0xE970980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideMapIconType"; using Fn = Fn_set_OverrideMapIconType; };
    ::System::Void set_OverrideMapIconType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEMAPICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEMAPICONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DialogueTriggerAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueTriggerAngle { static constexpr ::std::uintptr_t rva = 0xE9709E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueTriggerAngle"; using Fn = Fn_get_DialogueTriggerAngle; };
    ::System::Single get_DialogueTriggerAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_DIALOGUETRIGGERANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_DIALOGUETRIGGERANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstDialogueGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstDialogueGroupID { static constexpr ::std::uintptr_t rva = 0xE970A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstDialogueGroupID"; using Fn = Fn_get_FirstDialogueGroupID; };
    ::System::UInt32 get_FirstDialogueGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_FIRSTDIALOGUEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_FIRSTDIALOGUEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkChosenType = ::RPG::GameCore::TalkChosenType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkChosenType { static constexpr ::std::uintptr_t rva = 0xE970A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkChosenType"; using Fn = Fn_get_TalkChosenType; };
    ::RPG::GameCore::TalkChosenType get_TalkChosenType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_TALKCHOSENTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TalkChosenType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_TALKCHOSENTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkDialogueGroupIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkDialogueGroupIDList { static constexpr ::std::uintptr_t rva = 0xE970AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkDialogueGroupIDList"; using Fn = Fn_get_TalkDialogueGroupIDList; };
    ::Il2CppArray<::System::UInt32>* get_TalkDialogueGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_TALKDIALOGUEGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_TALKDIALOGUEGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDialogInfo = ::RPG::GameCore::LevelDialogInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDialogInfo { static constexpr ::std::uintptr_t rva = 0xE970B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDialogInfo"; using Fn = Fn_get_LevelDialogInfo; };
    ::RPG::GameCore::LevelDialogInfo* get_LevelDialogInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_LEVELDIALOGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelDialogInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_LEVELDIALOGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractTitle { static constexpr ::std::uintptr_t rva = 0xE970BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractTitle"; using Fn = Fn_get_InteractTitle; };
    ::RPG::Client::TextID get_InteractTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_INTERACTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_INTERACTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractIconType = ::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractIconType { static constexpr ::std::uintptr_t rva = 0xE970C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractIconType"; using Fn = Fn_get_InteractIconType; };
    ::RPG::GameCore::JsonEnum* get_InteractIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_INTERACTICONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_INTERACTICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogueTriggerSkipFakeAvatarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueTriggerSkipFakeAvatarget { static constexpr ::std::uintptr_t rva = 0xE970C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueTriggerSkipFakeAvatarget"; using Fn = Fn_get_DialogueTriggerSkipFakeAvatarget; };
    ::System::Boolean get_DialogueTriggerSkipFakeAvatarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_DIALOGUETRIGGERSKIPFAKEAVATARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_DIALOGUETRIGGERSKIPFAKEAVATARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FakeAvatarInteractBlackList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FakeAvatarInteractBlackList { static constexpr ::std::uintptr_t rva = 0xE970CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FakeAvatarInteractBlackList"; using Fn = Fn_get_FakeAvatarInteractBlackList; };
    ::Il2CppArray<::System::UInt32>* get_FakeAvatarInteractBlackList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_FAKEAVATARINTERACTBLACKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_FAKEAVATARINTERACTBLACKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateConfigs = ::Il2CppArray<::RPG::GameCore::LevelPropStateConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateConfigs { static constexpr ::std::uintptr_t rva = 0xE970D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateConfigs"; using Fn = Fn_get_StateConfigs; };
    ::Il2CppArray<::RPG::GameCore::LevelPropStateConfig*>* get_StateConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_STATECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelPropStateConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_STATECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropExtraInfo = ::GFDENAMMEHM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropExtraInfo { static constexpr ::std::uintptr_t rva = 0xE970D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropExtraInfo"; using Fn = Fn_get_PropExtraInfo; };
    ::GFDENAMMEHM* get_PropExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_PROPEXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFDENAMMEHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_PROPEXTRAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropExtraInfo = ::System::Void (*)(void*, ::GFDENAMMEHM*, const ::MethodInfo*);
    struct Hook_set_PropExtraInfo { static constexpr ::std::uintptr_t rva = 0xE970DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropExtraInfo"; using Fn = Fn_set_PropExtraInfo; };
    ::System::Void set_PropExtraInfo(::GFDENAMMEHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_PROPEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFDENAMMEHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_PROPEXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverridePropName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverridePropName { static constexpr ::std::uintptr_t rva = 0xE970DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverridePropName"; using Fn = Fn_get_OverridePropName; };
    ::RPG::Client::TextID get_OverridePropName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEPROPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEPROPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideMapStateIcons = ::Il2CppArray<::RPG::GameCore::PropStateIcon*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideMapStateIcons { static constexpr ::std::uintptr_t rva = 0xE970E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideMapStateIcons"; using Fn = Fn_get_OverrideMapStateIcons; };
    ::Il2CppArray<::RPG::GameCore::PropStateIcon*>* get_OverrideMapStateIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEMAPSTATEICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::PropStateIcon*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEMAPSTATEICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideMapStateIcons = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PropStateIcon*>*, const ::MethodInfo*);
    struct Hook_set_OverrideMapStateIcons { static constexpr ::std::uintptr_t rva = 0xE970E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideMapStateIcons"; using Fn = Fn_set_OverrideMapStateIcons; };
    ::System::Void set_OverrideMapStateIcons(::Il2CppArray<::RPG::GameCore::PropStateIcon*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEMAPSTATEICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PropStateIcon*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_OVERRIDEMAPSTATEICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverridePropSoundTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverridePropSoundTrigger { static constexpr ::std::uintptr_t rva = 0xE970E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverridePropSoundTrigger"; using Fn = Fn_get_IsOverridePropSoundTrigger; };
    ::System::Boolean get_IsOverridePropSoundTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ISOVERRIDEPROPSOUNDTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ISOVERRIDEPROPSOUNDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverridePropSoundTriggerRange = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverridePropSoundTriggerRange { static constexpr ::std::uintptr_t rva = 0xE970ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverridePropSoundTriggerRange"; using Fn = Fn_get_OverridePropSoundTriggerRange; };
    ::System::Single get_OverridePropSoundTriggerRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEPROPSOUNDTRIGGERRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEPROPSOUNDTRIGGERRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOverrideTriggerValidGuestConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverrideTriggerValidGuestConfig { static constexpr ::std::uintptr_t rva = 0xE970F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverrideTriggerValidGuestConfig"; using Fn = Fn_get_IsOverrideTriggerValidGuestConfig; };
    ::System::Boolean get_IsOverrideTriggerValidGuestConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ISOVERRIDETRIGGERVALIDGUESTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ISOVERRIDETRIGGERVALIDGUESTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideAudioSwitchGroupName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAudioSwitchGroupName { static constexpr ::std::uintptr_t rva = 0xE970F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideAudioSwitchGroupName"; using Fn = Fn_get_OverrideAudioSwitchGroupName; };
    ::System::String* get_OverrideAudioSwitchGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEAUDIOSWITCHGROUPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEAUDIOSWITCHGROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideAudioSwitchName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAudioSwitchName { static constexpr ::std::uintptr_t rva = 0xE970FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideAudioSwitchName"; using Fn = Fn_get_OverrideAudioSwitchName; };
    ::System::String* get_OverrideAudioSwitchName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEAUDIOSWITCHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEAUDIOSWITCHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideSoundConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideSoundConfigID { static constexpr ::std::uintptr_t rva = 0xE971050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideSoundConfigID"; using Fn = Fn_get_OverrideSoundConfigID; };
    ::System::UInt32 get_OverrideSoundConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDESOUNDCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDESOUNDCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerValidGuestConfig = ::RPG::GameCore::TriggerValidGuestConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerValidGuestConfig { static constexpr ::std::uintptr_t rva = 0xE9710A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerValidGuestConfig"; using Fn = Fn_get_TriggerValidGuestConfig; };
    ::RPG::GameCore::TriggerValidGuestConfig* get_TriggerValidGuestConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_TRIGGERVALIDGUESTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TriggerValidGuestConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_TRIGGERVALIDGUESTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadOnInitial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadOnInitial { static constexpr ::std::uintptr_t rva = 0xE971100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadOnInitial"; using Fn = Fn_get_LoadOnInitial; };
    ::System::Boolean get_LoadOnInitial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_LOADONINITIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_LOADONINITIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceHideFlags = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceHideFlags { static constexpr ::std::uintptr_t rva = 0xE971150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceHideFlags"; using Fn = Fn_get_PerformanceHideFlags; };
    ::System::UInt16 get_PerformanceHideFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_PERFORMANCEHIDEFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_PERFORMANCEHIDEFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HideInCutScene = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideInCutScene { static constexpr ::std::uintptr_t rva = 0xE9711B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideInCutScene"; using Fn = Fn_get_HideInCutScene; };
    ::System::Boolean get_HideInCutScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_HIDEINCUTSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_HIDEINCUTSCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HideInStory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideInStory { static constexpr ::std::uintptr_t rva = 0xE971280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideInStory"; using Fn = Fn_get_HideInStory; };
    ::System::Boolean get_HideInStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_HIDEINSTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_HIDEINSTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HideInPerformanceD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideInPerformanceD { static constexpr ::std::uintptr_t rva = 0xE971350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideInPerformanceD"; using Fn = Fn_get_HideInPerformanceD; };
    ::System::Boolean get_HideInPerformanceD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_HIDEINPERFORMANCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_HIDEINPERFORMANCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HideInPerformanceE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideInPerformanceE { static constexpr ::std::uintptr_t rva = 0xE971420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideInPerformanceE"; using Fn = Fn_get_HideInPerformanceE; };
    ::System::Boolean get_HideInPerformanceE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_HIDEINPERFORMANCEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_HIDEINPERFORMANCEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNeedFadeIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedFadeIn { static constexpr ::std::uintptr_t rva = 0xE9714F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedFadeIn"; using Fn = Fn_get_IsNeedFadeIn; };
    ::System::Boolean get_IsNeedFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ISNEEDFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ISNEEDFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedFadeIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedFadeIn { static constexpr ::std::uintptr_t rva = 0xE971500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedFadeIn"; using Fn = Fn_set_IsNeedFadeIn; };
    ::System::Void set_IsNeedFadeIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_ISNEEDFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_ISNEEDFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedFadeOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedFadeOut { static constexpr ::std::uintptr_t rva = 0xE971510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedFadeOut"; using Fn = Fn_get_IsNeedFadeOut; };
    ::System::Boolean get_IsNeedFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ISNEEDFADEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ISNEEDFADEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedFadeOut = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedFadeOut { static constexpr ::std::uintptr_t rva = 0xE971520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedFadeOut"; using Fn = Fn_set_IsNeedFadeOut; };
    ::System::Void set_IsNeedFadeOut(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_ISNEEDFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_ISNEEDFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerNameList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerNameList { static constexpr ::std::uintptr_t rva = 0xE971530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerNameList"; using Fn = Fn_get_TriggerNameList; };
    ::Il2CppList<::System::String*>* get_TriggerNameList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_TRIGGERNAMELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_TRIGGERNAMELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerNameList = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_TriggerNameList { static constexpr ::std::uintptr_t rva = 0xE971540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerNameList"; using Fn = Fn_set_TriggerNameList; };
    ::System::Void set_TriggerNameList(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_TRIGGERNAMELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_TRIGGERNAMELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NearestTeleportMappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearestTeleportMappingInfoID { static constexpr ::std::uintptr_t rva = 0xE962BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearestTeleportMappingInfoID"; using Fn = Fn_get_NearestTeleportMappingInfoID; };
    ::System::UInt32 get_NearestTeleportMappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideBoardShowList = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideBoardShowList { static constexpr ::std::uintptr_t rva = 0xE971550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideBoardShowList"; using Fn = Fn_get_OverrideBoardShowList; };
    ::Il2CppArray<::System::Int32>* get_OverrideBoardShowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEBOARDSHOWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDEBOARDSHOWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RotationFromConfig = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationFromConfig { static constexpr ::std::uintptr_t rva = 0xE9715B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotationFromConfig"; using Fn = Fn_get_RotationFromConfig; };
    ::UnityEngine::Quaternion get_RotationFromConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ROTATIONFROMCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ROTATIONFROMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotationFromConfig = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_RotationFromConfig { static constexpr ::std::uintptr_t rva = 0xE9715C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotationFromConfig"; using Fn = Fn_set_RotationFromConfig; };
    ::System::Void set_RotationFromConfig(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_ROTATIONFROMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_ROTATIONFROMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpawnConfig = ::RPG::GameCore::LevelPropSpawnConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpawnConfig { static constexpr ::std::uintptr_t rva = 0xE9715D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpawnConfig"; using Fn = Fn_get_SpawnConfig; };
    ::RPG::GameCore::LevelPropSpawnConfig* get_SpawnConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_SPAWNCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelPropSpawnConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_SPAWNCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtPlayer { static constexpr ::std::uintptr_t rva = 0xE971630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtPlayer"; using Fn = Fn_get_LookAtPlayer; };
    ::System::Boolean get_LookAtPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_LOOKATPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_LOOKATPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtPlayerTriggerRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtPlayerTriggerRadius { static constexpr ::std::uintptr_t rva = 0xE971690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtPlayerTriggerRadius"; using Fn = Fn_get_LookAtPlayerTriggerRadius; };
    ::System::Single get_LookAtPlayerTriggerRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_LOOKATPLAYERTRIGGERRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_LOOKATPLAYERTRIGGERRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideLockRaycastOffset = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideLockRaycastOffset { static constexpr ::std::uintptr_t rva = 0xE9716F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideLockRaycastOffset"; using Fn = Fn_get_OverrideLockRaycastOffset; };
    ::Il2CppObject* get_OverrideLockRaycastOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_OVERRIDELOCKRAYCASTOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_OVERRIDELOCKRAYCASTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoyoTagContainerOverrideConfig = ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoyoTagContainerOverrideConfig { static constexpr ::std::uintptr_t rva = 0xE971760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoyoTagContainerOverrideConfig"; using Fn = Fn_get_HoyoTagContainerOverrideConfig; };
    ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig* get_HoyoTagContainerOverrideConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_HOYOTAGCONTAINEROVERRIDECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_HOYOTAGCONTAINEROVERRIDECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropTagComponentOverrideCollection = ::RPG::GameCore::PropTagComponentCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropTagComponentOverrideCollection { static constexpr ::std::uintptr_t rva = 0xE9717C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropTagComponentOverrideCollection"; using Fn = Fn_get_PropTagComponentOverrideCollection; };
    ::RPG::GameCore::PropTagComponentCollection* get_PropTagComponentOverrideCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_PROPTAGCOMPONENTOVERRIDECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropTagComponentCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_PROPTAGCOMPONENTOVERRIDECOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisableCameraDither = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableCameraDither { static constexpr ::std::uintptr_t rva = 0xE971820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableCameraDither"; using Fn = Fn_get_DisableCameraDither; };
    ::System::Boolean get_DisableCameraDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_DISABLECAMERADITHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_DISABLECAMERADITHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraCenterEntityList = ::Il2CppArray<::RPG::GameCore::LevelEntityReferenceInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraCenterEntityList { static constexpr ::std::uintptr_t rva = 0xE971880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraCenterEntityList"; using Fn = Fn_get_CameraCenterEntityList; };
    ::Il2CppArray<::RPG::GameCore::LevelEntityReferenceInfo*>* get_CameraCenterEntityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_CAMERACENTERENTITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelEntityReferenceInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_CAMERACENTERENTITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorCameraLookAtDetectOffset = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorCameraLookAtDetectOffset { static constexpr ::std::uintptr_t rva = 0xE9718E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorCameraLookAtDetectOffset"; using Fn = Fn_get_AnchorCameraLookAtDetectOffset; };
    ::RPG::MVector3 get_AnchorCameraLookAtDetectOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_ANCHORCAMERALOOKATDETECTOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_ANCHORCAMERALOOKATDETECTOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraConfig = ::RPG::GameCore::LevelEntityVCameraConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraConfig { static constexpr ::std::uintptr_t rva = 0xE971960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraConfig"; using Fn = Fn_get_CameraConfig; };
    ::RPG::GameCore::LevelEntityVCameraConfig* get_CameraConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_CAMERACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntityVCameraConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_CAMERACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMapID { static constexpr ::std::uintptr_t rva = 0xE9719C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMapID"; using Fn = Fn_get_SubMapID; };
    ::System::UInt32 get_SubMapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GET_SUBMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GET_SUBMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubMapID { static constexpr ::std::uintptr_t rva = 0xE9719D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMapID"; using Fn = Fn_set_SubMapID; };
    ::System::Void set_SubMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SET_SUBMAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SET_SUBMAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitExcelAndJsonConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitExcelAndJsonConfig { static constexpr ::std::uintptr_t rva = 0xE971CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitExcelAndJsonConfig"; using Fn = Fn_m_InitExcelAndJsonConfig; };
    ::System::Void m_InitExcelAndJsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_INITEXCELANDJSONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_INITEXCELANDJSONCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPropState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPropState { static constexpr ::std::uintptr_t rva = 0xE971DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPropState"; using Fn = Fn_m_InitPropState; };
    ::System::Void m_InitPropState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_INITPROPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_INITPROPSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyGroupInitOverridePropState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyGroupInitOverridePropState { static constexpr ::std::uintptr_t rva = 0xE9722A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyGroupInitOverridePropState"; using Fn = Fn_m_ApplyGroupInitOverridePropState; };
    ::System::Void m_ApplyGroupInitOverridePropState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_APPLYGROUPINITOVERRIDEPROPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_APPLYGROUPINITOVERRIDEPROPSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPropExtraInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPropExtraInfo { static constexpr ::std::uintptr_t rva = 0xE971E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPropExtraInfo"; using Fn = Fn_m_InitPropExtraInfo; };
    ::System::Void m_InitPropExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_INITPROPEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_INITPROPEXTRAINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTriggerNameList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTriggerNameList { static constexpr ::std::uintptr_t rva = 0xE971EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTriggerNameList"; using Fn = Fn_m_InitTriggerNameList; };
    ::System::Void m_InitTriggerNameList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_INITTRIGGERNAMELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_INITTRIGGERNAMELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPropMapInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPropMapInfo { static constexpr ::std::uintptr_t rva = 0xE971F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPropMapInfo"; using Fn = Fn_m_InitPropMapInfo; };
    ::System::Void m_InitPropMapInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_INITPROPMAPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_INITPROPMAPINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE972500u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_UpdateTriggerNameList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateTriggerNameList { static constexpr ::std::uintptr_t rva = 0xE972370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTriggerNameList"; using Fn = Fn_UpdateTriggerNameList; };
    ::System::Void UpdateTriggerNameList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_UPDATETRIGGERNAMELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_UPDATETRIGGERNAMELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideMapStateIcons = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelPropStateIcon*>*, const ::MethodInfo*);
    struct Hook_SetOverrideMapStateIcons { static constexpr ::std::uintptr_t rva = 0xE972120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideMapStateIcons"; using Fn = Fn_SetOverrideMapStateIcons; };
    ::System::Void SetOverrideMapStateIcons(::Il2CppArray<::RPG::GameCore::LevelPropStateIcon*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SETOVERRIDEMAPSTATEICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelPropStateIcon*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SETOVERRIDEMAPSTATEICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomParameters = ::System::Void (*)(void*, ::RPG::GameCore::LevelPropParameter*, ::RPG::GameCore::LevelPropParameter*, const ::MethodInfo*);
    struct Hook_SetCustomParameters { static constexpr ::std::uintptr_t rva = 0xE972060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomParameters"; using Fn = Fn_SetCustomParameters; };
    ::System::Void SetCustomParameters(::RPG::GameCore::LevelPropParameter* a1, ::RPG::GameCore::LevelPropParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_SETCUSTOMPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPropParameter*, ::RPG::GameCore::LevelPropParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_SETCUSTOMPARAMETERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRealLevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRealLevelGraphPath { static constexpr ::std::uintptr_t rva = 0xE9725E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealLevelGraphPath"; using Fn = Fn_GetRealLevelGraphPath; };
    ::System::String* GetRealLevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROPDEF_GETREALLEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROPDEF_GETREALLEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapPropDef) == 0xE8, "MapPropDef size mismatch");
static_assert(offsetof(MapPropDef, m_Name_k_u_BackingField) == 0x58, "MapPropDef.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_PropConfigData_k_u_BackingField) == 0x60, "MapPropDef.m_PropConfigData_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_TriggerNameList_k_u_BackingField) == 0x68, "MapPropDef.m_TriggerNameList_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_PropDynamicResData_k_u_BackingField) == 0x70, "MapPropDef.m_PropDynamicResData_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_LevelPropInfo) == 0x78, "MapPropDef.m_LevelPropInfo offset mismatch");
static_assert(offsetof(MapPropDef, m_PropRowData_k_u_BackingField) == 0x80, "MapPropDef.m_PropRowData_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_OverrideValueSource_k_u_BackingField) == 0x88, "MapPropDef.m_OverrideValueSource_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, LevelPropParameter) == 0x90, "MapPropDef.LevelPropParameter offset mismatch");
static_assert(offsetof(MapPropDef, MapCustomParameter) == 0x98, "MapPropDef.MapCustomParameter offset mismatch");
static_assert(offsetof(MapPropDef, MapInfo) == 0xA0, "MapPropDef.MapInfo offset mismatch");
static_assert(offsetof(MapPropDef, m_OverrideMapStateIcons_k_u_BackingField) == 0xA8, "MapPropDef.m_OverrideMapStateIcons_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_PropExtraInfo_k_u_BackingField) == 0xB0, "MapPropDef.m_PropExtraInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_ScenePropInfo) == 0xB8, "MapPropDef.m_ScenePropInfo offset mismatch");
static_assert(offsetof(MapPropDef, m_ValueSource) == 0xC0, "MapPropDef.m_ValueSource offset mismatch");
static_assert(offsetof(MapPropDef, m_RotationFromConfig_k_u_BackingField) == 0xC8, "MapPropDef.m_RotationFromConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_PropID_k_u_BackingField) == 0xD8, "MapPropDef.m_PropID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_IsNeedFadeIn_k_u_BackingField) == 0xDC, "MapPropDef.m_IsNeedFadeIn_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_IsNeedFadeOut_k_u_BackingField) == 0xDD, "MapPropDef.m_IsNeedFadeOut_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, IsShowMapGuideHint) == 0xDE, "MapPropDef.IsShowMapGuideHint offset mismatch");
static_assert(offsetof(MapPropDef, m_SubMapID_k_u_BackingField) == 0xE0, "MapPropDef.m_SubMapID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapPropDef, m_State_k_u_BackingField) == 0xE4, "MapPropDef.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
