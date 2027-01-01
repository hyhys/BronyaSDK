#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogueMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialoguePhase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"

#define RPG_CLIENT_DIALOGUEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDEC7590)
#define RPG_CLIENT_DIALOGUEMANAGER_SETINTERACTENTITY_OFFSET UNITYSDK_OFFSET(0xDEBD710)
#define RPG_CLIENT_DIALOGUEMANAGER_CLEARINTERACTENTITY_OFFSET UNITYSDK_OFFSET(0xDEBD930)
#define RPG_CLIENT_DIALOGUEMANAGER_GETINTERACTENTITY_OFFSET UNITYSDK_OFFSET(0xDEBDB10)
#define RPG_CLIENT_DIALOGUEMANAGER_GETINTERACTENTITYENDLEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xDEBDB70)
#define RPG_CLIENT_DIALOGUEMANAGER_STARTROGUEDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEBDCA0)
#define RPG_CLIENT_DIALOGUEMANAGER_STARTROGUELEGACYDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEBDDF0)
#define RPG_CLIENT_DIALOGUEMANAGER_STARTROGUERECORDDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEBDEB0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYROGUENPCID_OFFSET UNITYSDK_OFFSET(0xDEBDFA0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYROGUEUNIQUEDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xDEBE140)
#define RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYPROGRESS_OFFSET UNITYSDK_OFFSET(0xDEBE280)
#define RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCCONFIG_OFFSET UNITYSDK_OFFSET(0xDEBE3C0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCCONFIG_CURTALKENTITY_OFFSET UNITYSDK_OFFSET(0xDEBE5E0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCDIALOGUECONFIG_OFFSET UNITYSDK_OFFSET(0xDEBE630)
#define RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCDIALOGUECONFIG_CURTALKENTITY_OFFSET UNITYSDK_OFFSET(0xDEBE780)
#define RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_OFFSET UNITYSDK_OFFSET(0xDEBE7E0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_CURTALKENTITY_OFFSET UNITYSDK_OFFSET(0xDEBEA40)
#define RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_CURROGUELEGACY_OFFSET UNITYSDK_OFFSET(0xDEBEAB0)
#define RPG_CLIENT_DIALOGUEMANAGER_ONFINISHROGUECOMMONDIALOGUESCRSP_OFFSET UNITYSDK_OFFSET(0xDEBEB00)
#define RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEACTIONWAITADD_OFFSET UNITYSDK_OFFSET(0xDEBF710)
#define RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEACTIONWAITRELEASE_OFFSET UNITYSDK_OFFSET(0xDEBF7F0)
#define RPG_CLIENT_DIALOGUEMANAGER_PROCESSROUGEEVENT_OFFSET UNITYSDK_OFFSET(0xDEBF910)
#define RPG_CLIENT_DIALOGUEMANAGER_PROCESSROGUEEVENTINDEFAULTMODE_OFFSET UNITYSDK_OFFSET(0xDEBF9F0)
#define RPG_CLIENT_DIALOGUEMANAGER_PROCESSROGUEEVENTINNONPCMODE_OFFSET UNITYSDK_OFFSET(0xDEC02A0)
#define RPG_CLIENT_DIALOGUEMANAGER_LOADROGUENPCCONFIG_OFFSET UNITYSDK_OFFSET(0xDEBE4D0)
#define RPG_CLIENT_DIALOGUEMANAGER_STARTDIALOGUEFORROGUE_OFFSET UNITYSDK_OFFSET(0xDEC0AA0)
#define RPG_CLIENT_DIALOGUEMANAGER_CLEARROGUEDIALOGUECACHE_OFFSET UNITYSDK_OFFSET(0xDEBF6A0)
#define RPG_CLIENT_DIALOGUEMANAGER_GET_CURROGUERECORDDIALOGUESUBMODE_OFFSET UNITYSDK_OFFSET(0xDEC0BE0)
#define RPG_CLIENT_DIALOGUEMANAGER_SET_CURROGUERECORDDIALOGUESUBMODE_OFFSET UNITYSDK_OFFSET(0xDEC0BF0)
#define RPG_CLIENT_DIALOGUEMANAGER_GET_CURROGUERECORDISSHOWEXITBTN_OFFSET UNITYSDK_OFFSET(0xDEC0C00)
#define RPG_CLIENT_DIALOGUEMANAGER_SET_CURROGUERECORDISSHOWEXITBTN_OFFSET UNITYSDK_OFFSET(0xDEC0C10)
#define RPG_CLIENT_DIALOGUEMANAGER_STARTDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEBDD30)
#define RPG_CLIENT_DIALOGUEMANAGER_REFRESHTALKTRIGGER_OFFSET UNITYSDK_OFFSET(0xDEC10A0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYSERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xDEC1550)
#define RPG_CLIENT_DIALOGUEMANAGER_RECORDCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0xDEC1660)
#define RPG_CLIENT_DIALOGUEMANAGER_RECORDGROUPEVENT_OFFSET UNITYSDK_OFFSET(0xDEC1710)
#define RPG_CLIENT_DIALOGUEMANAGER_FORCEFINISHCURDIALOGLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xDEC17C0)
#define RPG_CLIENT_DIALOGUEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xDEC1840)
#define RPG_CLIENT_DIALOGUEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDEC1C90)
#define RPG_CLIENT_DIALOGUEMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xDEC20E0)
#define RPG_CLIENT_DIALOGUEMANAGER_TRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xDEC13A0)
#define RPG_CLIENT_DIALOGUEMANAGER_TRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xDEC1160)
#define RPG_CLIENT_DIALOGUEMANAGER_TRIGGERREFRESH_OFFSET UNITYSDK_OFFSET(0xDEC28C0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETTALKFIRSTDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEC29D0)
#define RPG_CLIENT_DIALOGUEMANAGER_TRYLOCKINPUT_OFFSET UNITYSDK_OFFSET(0xDEC2A50)
#define RPG_CLIENT_DIALOGUEMANAGER_TRYUNLOCKINPUT_OFFSET UNITYSDK_OFFSET(0xDEC2B70)
#define RPG_CLIENT_DIALOGUEMANAGER_TRYINITSERIES_OFFSET UNITYSDK_OFFSET(0xDEC2C50)
#define RPG_CLIENT_DIALOGUEMANAGER_INITSERIES_OFFSET UNITYSDK_OFFSET(0xDEC2CA0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETDIALOGUEMAINROLE_OFFSET UNITYSDK_OFFSET(0xDEC27B0)
#define RPG_CLIENT_DIALOGUEMANAGER_SHOULDTICKDIALOUG_OFFSET UNITYSDK_OFFSET(0xDEC2160)
#define RPG_CLIENT_DIALOGUEMANAGER_DOCLEAR_OFFSET UNITYSDK_OFFSET(0xDEC22C0)
#define RPG_CLIENT_DIALOGUEMANAGER_DOTICK_OFFSET UNITYSDK_OFFSET(0xDEC2490)
#define RPG_CLIENT_DIALOGUEMANAGER_ONSTARTDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEC0C20)
#define RPG_CLIENT_DIALOGUEMANAGER_ONSTARTFIRSTDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEC3150)
#define RPG_CLIENT_DIALOGUEMANAGER_ONSTARTSECONDDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEC4570)
#define RPG_CLIENT_DIALOGUEMANAGER_ONFINISHDIALOGUEGROUP_OFFSET UNITYSDK_OFFSET(0xDEC4A10)
#define RPG_CLIENT_DIALOGUEMANAGER_ONSYNCMISSION_OFFSET UNITYSDK_OFFSET(0xDEC5710)
#define RPG_CLIENT_DIALOGUEMANAGER_ONTEXTJOINQUERYFINISH_OFFSET UNITYSDK_OFFSET(0xDEC5760)
#define RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEBATTLEEVENT_OFFSET UNITYSDK_OFFSET(0xDEC57B0)
#define RPG_CLIENT_DIALOGUEMANAGER_SETVERIFYINTERACTINGENTITY_OFFSET UNITYSDK_OFFSET(0xDEC4050)
#define RPG_CLIENT_DIALOGUEMANAGER_SETRESERVEPARAMFORDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEC2D50)
#define RPG_CLIENT_DIALOGUEMANAGER_ENDPERFORMANCESHIFTDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDEC5520)
#define RPG_CLIENT_DIALOGUEMANAGER_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xDEC5800)
#define RPG_CLIENT_DIALOGUEMANAGER_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xDEC5850)
#define RPG_CLIENT_DIALOGUEMANAGER_ONPLAYERTELEPORTWITHINMAP_OFFSET UNITYSDK_OFFSET(0xDEC5A40)
#define RPG_CLIENT_DIALOGUEMANAGER_ONSTORYMODECHANGE_OFFSET UNITYSDK_OFFSET(0xDEC5AE0)
#define RPG_CLIENT_DIALOGUEMANAGER_GETTALKTRIGGERBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xDEC3EE0)
#define RPG_CLIENT_DIALOGUEMANAGER_ONACTGRAPHEND_DATA_OFFSET UNITYSDK_OFFSET(0xDEC5CC0)
#define RPG_CLIENT_DIALOGUEMANAGER_ONACTGRAPHEND_GRAPH_OFFSET UNITYSDK_OFFSET(0xDEC5FB0)
#define RPG_CLIENT_DIALOGUEMANAGER_DOONACTGRAPHEND_GRAPH_OFFSET UNITYSDK_OFFSET(0xDEBED10)
#define RPG_CLIENT_DIALOGUEMANAGER_TRYENTERHEARTDIALDIALOGUEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDEC63D0)
#define RPG_CLIENT_DIALOGUEMANAGER_ONFREEDIALOGUEFINISH_OFFSET UNITYSDK_OFFSET(0xDEC65E0)
#define RPG_CLIENT_DIALOGUEMANAGER_PERFORMANCEUNLOADBEGIN_OFFSET UNITYSDK_OFFSET(0xDEC6640)
#define RPG_CLIENT_DIALOGUEMANAGER_ONSERVERENTITYREMOVE_OFFSET UNITYSDK_OFFSET(0xDEC66A0)
#define RPG_CLIENT_DIALOGUEMANAGER_INITGROUPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xDEC41E0)
#define RPG_CLIENT_DIALOGUEMANAGER_LOOKATDIALOGENTITY_OFFSET UNITYSDK_OFFSET(0xDEC4470)
#define RPG_CLIENT_DIALOGUEMANAGER_STOPLOOKATDIALOGENTITY_OFFSET UNITYSDK_OFFSET(0xDEC5620)
#define RPG_CLIENT_DIALOGUEMANAGER_FLUSHGROUPEVENTS_OFFSET UNITYSDK_OFFSET(0xDEC6010)
#define RPG_CLIENT_DIALOGUEMANAGER_HANDLEWORLDSHIFT_OFFSET UNITYSDK_OFFSET(0xDEC6DB0)
#define RPG_CLIENT_DIALOGUEMANAGER_ONBEFOREENTERNEXTROGUEROOM_OFFSET UNITYSDK_OFFSET(0xDEC7410)
#define RPG_CLIENT_DIALOGUEMANAGER_GET_DIALOGUEENTITY_OFFSET UNITYSDK_OFFSET(0xDEBE0E0)
#define RPG_CLIENT_DIALOGUEMANAGER_GET_TRIGGEREDDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xDEC7560)
#define RPG_CLIENT_DIALOGUEMANAGER_GET_ISINDIALOG_OFFSET UNITYSDK_OFFSET(0xDEC2CF0)
#define RPG_CLIENT_DIALOGUEMANAGER_GET_ISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDEC7570)
#define RPG_CLIENT_DIALOGUEMANAGER_SET_ISINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDEC7580)

namespace RPG::Client {
namespace offsets {
struct DialogueManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71435u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupEventsToTriggerAfterDialogue = 0x10u;
    static constexpr ::std::size_t kField_m_RogueActionResultWaitToEnd = 0x18u;
    static constexpr ::std::size_t kField__rogueNPCConfigs = 0x20u;
    static constexpr ::std::size_t kField_m_TriggeredDialogueID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_InteractEntity = 0x30u;
    static constexpr ::std::size_t kField__talkTriggerBools = 0x38u;
    static constexpr ::std::size_t kField__curTalkTrigger = 0x40u;
    static constexpr ::std::size_t kField_m_InteractEntityLevelGraphPathDict = 0x48u;
    static constexpr ::std::size_t kField__customStringsToTriggerAfterDialogue = 0x50u;
    static constexpr ::std::size_t kField__talkTriggers = 0x58u;
    static constexpr ::std::size_t kField_m_DialogueEndCallbacks = 0x60u;
    static constexpr ::std::size_t kField_m_InteractEntityCacheCustomData = 0x68u;
    static constexpr ::std::size_t kField_m_ActGraphComponent = 0x70u;
    static constexpr ::std::size_t kField__rogueDialogueEventConfigs = 0x78u;
    static constexpr ::std::size_t kField_m_CurRogueLegacyNoNPCOptionConfig = 0x80u;
    static constexpr ::std::size_t kField__talkTriggerPhase = 0x88u;
    static constexpr ::std::size_t kField_m_InteractEntityStartLevelGraphPath = 0x90u;
    static constexpr ::std::size_t kField_m_IsInRoguePendingClose = 0x98u;
    static constexpr ::std::size_t kField_m_IsInDialogue = 0x99u;
    static constexpr ::std::size_t kField_m_IsInPerformance_k_u_BackingField = 0x9Au;
    static constexpr ::std::size_t kField__hasSeriesInited = 0x9Bu;
    static constexpr ::std::size_t kField_m_CurRogueRecordDialogueSubMode_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField__seriesInitTimer = 0xA0u;
    static constexpr ::std::size_t kField_DialogueMode = 0xA4u;
    static constexpr ::std::size_t kField__triggerBattleEvnetID = 0xA8u;
    static constexpr ::std::size_t kField__battleAreaInstanceID = 0xACu;
    static constexpr ::std::size_t kField_LastDialogueID = 0xB0u;
    static constexpr ::std::size_t kField_m_CurNoNPCUniqueDialogueID = 0xB4u;
    static constexpr ::std::size_t kField_m_CurRogueRecordIsShowExitBtn_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_IsWaitingRougeActionResultToEnd = 0xB9u;
    static constexpr ::std::size_t kField_DialoguePhase = 0xBCu;
    static constexpr ::std::size_t kField__blockID = 0xC0u;
    static constexpr ::std::size_t kField__battleAreaGroupID = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEC7590u;
    static constexpr ::std::uintptr_t kRva_SetInteractEntity = 0xDEBD710u;
    static constexpr ::std::uintptr_t kRva_ClearInteractEntity = 0xDEBD930u;
    static constexpr ::std::uintptr_t kRva_GetInteractEntity = 0xDEBDB10u;
    static constexpr ::std::uintptr_t kRva_GetInteractEntityEndLevelGraphPath = 0xDEBDB70u;
    static constexpr ::std::uintptr_t kRva_StartRogueDialogue = 0xDEBDCA0u;
    static constexpr ::std::uintptr_t kRva_StartRogueLegacyDialogue = 0xDEBDDF0u;
    static constexpr ::std::uintptr_t kRva_StartRogueRecordDialogue = 0xDEBDEB0u;
    static constexpr ::std::uintptr_t kRva_GetCurTalkEntityRogueNPCID = 0xDEBDFA0u;
    static constexpr ::std::uintptr_t kRva_GetCurTalkEntityRogueUniqueDialogueID = 0xDEBE140u;
    static constexpr ::std::uintptr_t kRva_GetCurTalkEntityProgress = 0xDEBE280u;
    static constexpr ::std::uintptr_t kRva_GetRogueNPCConfig = 0xDEBE3C0u;
    static constexpr ::std::uintptr_t kRva_GetRogueNPCConfig_CurTalkEntity = 0xDEBE5E0u;
    static constexpr ::std::uintptr_t kRva_GetRogueNPCDialogueConfig = 0xDEBE630u;
    static constexpr ::std::uintptr_t kRva_GetRogueNPCDialogueConfig_CurTalkEntity = 0xDEBE780u;
    static constexpr ::std::uintptr_t kRva_GetRogueDialogueEventConfig = 0xDEBE7E0u;
    static constexpr ::std::uintptr_t kRva_GetRogueDialogueEventConfig_CurTalkEntity = 0xDEBEA40u;
    static constexpr ::std::uintptr_t kRva_GetRogueDialogueEventConfig_CurRogueLegacy = 0xDEBEAB0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishRogueCommonDialogueScRsp = 0xDEBEB00u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueDialogueActionWaitAdd = 0xDEBF710u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueDialogueActionWaitRelease = 0xDEBF7F0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessRougeEvent = 0xDEBF910u;
    static constexpr ::std::uintptr_t kRva_m_ProcessRogueEventInDefaultMode = 0xDEBF9F0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessRogueEventInNoNPCMode = 0xDEC02A0u;
    static constexpr ::std::uintptr_t kRva_m_LoadRogueNPCConfig = 0xDEBE4D0u;
    static constexpr ::std::uintptr_t kRva_m_StartDialogueForRogue = 0xDEC0AA0u;
    static constexpr ::std::uintptr_t kRva_m_ClearRogueDialogueCache = 0xDEBF6A0u;
    static constexpr ::std::uintptr_t kRva_get_CurRogueRecordDialogueSubMode = 0xDEC0BE0u;
    static constexpr ::std::uintptr_t kRva_set_CurRogueRecordDialogueSubMode = 0xDEC0BF0u;
    static constexpr ::std::uintptr_t kRva_get_CurRogueRecordIsShowExitBtn = 0xDEC0C00u;
    static constexpr ::std::uintptr_t kRva_set_CurRogueRecordIsShowExitBtn = 0xDEC0C10u;
    static constexpr ::std::uintptr_t kRva_StartDialogue = 0xDEBDD30u;
    static constexpr ::std::uintptr_t kRva_RefreshTalkTrigger = 0xDEC10A0u;
    static constexpr ::std::uintptr_t kRva_GetCurTalkEntityServerEntityID = 0xDEC1550u;
    static constexpr ::std::uintptr_t kRva_RecordCustomString = 0xDEC1660u;
    static constexpr ::std::uintptr_t kRva_RecordGroupEvent = 0xDEC1710u;
    static constexpr ::std::uintptr_t kRva_ForceFinishCurDialogLevelGraph = 0xDEC17C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDEC1840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDEC1C90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDEC20E0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_TriggerEnter = 0xDEC13A0u;
    static constexpr ::std::uintptr_t kRva_TriggerExit = 0xDEC1160u;
    static constexpr ::std::uintptr_t kRva_TriggerRefresh = 0xDEC28C0u;
    static constexpr ::std::uintptr_t kRva_GetTalkFirstDialogue = 0xDEC29D0u;
    static constexpr ::std::uintptr_t kRva_TryLockInput = 0xDEC2A50u;
    static constexpr ::std::uintptr_t kRva_TryUnlockInput = 0xDEC2B70u;
    static constexpr ::std::uintptr_t kRva_TryInitSeries = 0xDEC2C50u;
    static constexpr ::std::uintptr_t kRva_InitSeries = 0xDEC2CA0u;
    static constexpr ::std::uintptr_t kRva_m_GetDialogueMainRole = 0xDEC27B0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldTickDialoug = 0xDEC2160u;
    static constexpr ::std::uintptr_t kRva_m_DoClear = 0xDEC22C0u;
    static constexpr ::std::uintptr_t kRva_m_DoTick = 0xDEC2490u;
    static constexpr ::std::uintptr_t kRva_m_OnStartDialogue = 0xDEC0C20u;
    static constexpr ::std::uintptr_t kRva_m_OnStartFirstDialogue = 0xDEC3150u;
    static constexpr ::std::uintptr_t kRva_m_OnStartSecondDialogue = 0xDEC4570u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishDialogueGroup = 0xDEC4A10u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncMission = 0xDEC5710u;
    static constexpr ::std::uintptr_t kRva_m_OnTextJoinQueryFinish = 0xDEC5760u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueDialogueBattleEvent = 0xDEC57B0u;
    static constexpr ::std::uintptr_t kRva_m_SetVerifyInteractingEntity = 0xDEC4050u;
    static constexpr ::std::uintptr_t kRva_SetReserveParamForDialogue = 0xDEC2D50u;
    static constexpr ::std::uintptr_t kRva_EndPerformanceShiftDialogue = 0xDEC5520u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xDEC5800u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xDEC5850u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerTeleportWithinMap = 0xDEC5A40u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryModeChange = 0xDEC5AE0u;
    static constexpr ::std::uintptr_t kRva_m_GetTalkTriggerByRuntimeID = 0xDEC3EE0u;
    static constexpr ::std::uintptr_t kRva_m_OnActGraphEnd_Data = 0xDEC5CC0u;
    static constexpr ::std::uintptr_t kRva_m_OnActGraphEnd_Graph = 0xDEC5FB0u;
    static constexpr ::std::uintptr_t kRva_m_DoOnActGraphEnd_Graph = 0xDEBED10u;
    static constexpr ::std::uintptr_t kRva_TryEnterHeartDialDialoguePerformance = 0xDEC63D0u;
    static constexpr ::std::uintptr_t kRva_m_OnFreeDialogueFinish = 0xDEC65E0u;
    static constexpr ::std::uintptr_t kRva_m_PerformanceUnloadBegin = 0xDEC6640u;
    static constexpr ::std::uintptr_t kRva_m_OnServerEntityRemove = 0xDEC66A0u;
    static constexpr ::std::uintptr_t kRva_m_InitGroupComponent = 0xDEC41E0u;
    static constexpr ::std::uintptr_t kRva_m_LookAtDialogEntity = 0xDEC4470u;
    static constexpr ::std::uintptr_t kRva_m_StopLookAtDialogEntity = 0xDEC5620u;
    static constexpr ::std::uintptr_t kRva_m_FlushGroupEvents = 0xDEC6010u;
    static constexpr ::std::uintptr_t kRva_m_HandleWorldShift = 0xDEC6DB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBeforeEnterNextRogueRoom = 0xDEC7410u;
    static constexpr ::std::uintptr_t kRva_get_DialogueEntity = 0xDEBE0E0u;
    static constexpr ::std::uintptr_t kRva_get_TriggeredDialogueID = 0xDEC7560u;
    static constexpr ::std::uintptr_t kRva_get_IsInDialog = 0xDEC2CF0u;
    static constexpr ::std::uintptr_t kRva_get_IsInPerformance = 0xDEC7570u;
    static constexpr ::std::uintptr_t kRva_set_IsInPerformance = 0xDEC7580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueManager_TypeDefinitionIndex = 71435u;
#pragma pack(push, 1)
class DialogueManager : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_GroupEventsToTriggerAfterDialogue; // 0x10
    ::Il2CppList<::System::String*>* m_RogueActionResultWaitToEnd; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::OCJPAHFOIGD*>* _rogueNPCConfigs; // 0x20
    ::Il2CppList<::System::UInt32>* m_TriggeredDialogueID_k_u_BackingField; // 0x28
    ::RPG::GameCore::GameEntity* m_InteractEntity; // 0x30
    ::Il2CppList<::System::Boolean>* _talkTriggerBools; // 0x38
    ::RPG::GameCore::TalkTrigger* _curTalkTrigger; // 0x40
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_InteractEntityLevelGraphPathDict; // 0x48
    ::Il2CppList<::System::String*>* _customStringsToTriggerAfterDialogue; // 0x50
    ::Il2CppList<::RPG::GameCore::TalkTrigger*>* _talkTriggers; // 0x58
    ::System::Action* m_DialogueEndCallbacks; // 0x60
    ::RPG::GameCore::GameEntity* m_InteractEntityCacheCustomData; // 0x68
    ::RPG::GameCore::LevelGraphComponent* m_ActGraphComponent; // 0x70
    ::Il2CppObject* _rogueDialogueEventConfigs; // 0x78
    ::RPG::GameCore::RogueDialogueEventConfig* m_CurRogueLegacyNoNPCOptionConfig; // 0x80
    ::Il2CppList<::RPG::Client::DialoguePhase>* _talkTriggerPhase; // 0x88
    ::System::String* m_InteractEntityStartLevelGraphPath; // 0x90
    ::System::Boolean m_IsInRoguePendingClose; // 0x98
    ::System::Boolean m_IsInDialogue; // 0x99
    ::System::Boolean m_IsInPerformance_k_u_BackingField; // 0x9A
    ::System::Boolean _hasSeriesInited; // 0x9B
    ::RPG::GameCore::RogueSubMode m_CurRogueRecordDialogueSubMode_k_u_BackingField; // 0x9C
    ::System::Single _seriesInitTimer; // 0xA0
    ::RPG::Client::DialogueMode DialogueMode; // 0xA4
    ::System::UInt32 _triggerBattleEvnetID; // 0xA8
    ::System::UInt32 _battleAreaInstanceID; // 0xAC
    ::System::UInt32 LastDialogueID; // 0xB0
    ::System::UInt32 m_CurNoNPCUniqueDialogueID; // 0xB4
    ::System::Boolean m_CurRogueRecordIsShowExitBtn_k_u_BackingField; // 0xB8
    ::System::Boolean m_IsWaitingRougeActionResultToEnd; // 0xB9
    ::std::uint8_t _pad_0xBA[0x2];
    ::RPG::Client::DialoguePhase DialoguePhase; // 0xBC
    ::System::UInt32 _blockID; // 0xC0
    ::System::UInt32 _battleAreaGroupID; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEC7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::GameCore::LevelGraphValueSource*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*);
    struct Hook_SetInteractEntity { static constexpr ::std::uintptr_t rva = 0xDEBD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractEntity"; using Fn = Fn_SetInteractEntity; };
    ::System::Void SetInteractEntity(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::RPG::GameCore::LevelGraphValueSource* a3, ::RPG::GameCore::LevelGraphValueSource* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_SETINTERACTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::GameCore::LevelGraphValueSource*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_SETINTERACTENTITY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearInteractEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInteractEntity { static constexpr ::std::uintptr_t rva = 0xDEBD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInteractEntity"; using Fn = Fn_ClearInteractEntity; };
    ::System::Void ClearInteractEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_CLEARINTERACTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_CLEARINTERACTENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInteractEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInteractEntity { static constexpr ::std::uintptr_t rva = 0xDEBDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInteractEntity"; using Fn = Fn_GetInteractEntity; };
    ::RPG::GameCore::GameEntity* GetInteractEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETINTERACTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETINTERACTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInteractEntityEndLevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInteractEntityEndLevelGraphPath { static constexpr ::std::uintptr_t rva = 0xDEBDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInteractEntityEndLevelGraphPath"; using Fn = Fn_GetInteractEntityEndLevelGraphPath; };
    ::System::String* GetInteractEntityEndLevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETINTERACTENTITYENDLEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETINTERACTENTITYENDLEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartRogueDialogue = ::System::Void (*)(void*, ::RPG::Client::DialogueMode, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartRogueDialogue { static constexpr ::std::uintptr_t rva = 0xDEBDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRogueDialogue"; using Fn = Fn_StartRogueDialogue; };
    ::System::Void StartRogueDialogue(::RPG::Client::DialogueMode a1, ::System::UInt32 a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_STARTROGUEDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DialogueMode, ::System::UInt32, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_STARTROGUEDIALOGUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartRogueLegacyDialogue = ::System::Void (*)(void*, ::RPG::Client::DialogueMode, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartRogueLegacyDialogue { static constexpr ::std::uintptr_t rva = 0xDEBDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRogueLegacyDialogue"; using Fn = Fn_StartRogueLegacyDialogue; };
    ::System::Void StartRogueLegacyDialogue(::RPG::Client::DialogueMode a1, ::System::String* a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_STARTROGUELEGACYDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DialogueMode, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_STARTROGUELEGACYDIALOGUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartRogueRecordDialogue = ::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartRogueRecordDialogue { static constexpr ::std::uintptr_t rva = 0xDEBDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRogueRecordDialogue"; using Fn = Fn_StartRogueRecordDialogue; };
    ::System::Void StartRogueRecordDialogue(::RPG::GameCore::RogueSubMode a1, ::System::String* a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_STARTROGUERECORDDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_STARTROGUERECORDDIALOGUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCurTalkEntityRogueNPCID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurTalkEntityRogueNPCID { static constexpr ::std::uintptr_t rva = 0xDEBDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurTalkEntityRogueNPCID"; using Fn = Fn_GetCurTalkEntityRogueNPCID; };
    ::System::UInt32 GetCurTalkEntityRogueNPCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYROGUENPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYROGUENPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurTalkEntityRogueUniqueDialogueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurTalkEntityRogueUniqueDialogueID { static constexpr ::std::uintptr_t rva = 0xDEBE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurTalkEntityRogueUniqueDialogueID"; using Fn = Fn_GetCurTalkEntityRogueUniqueDialogueID; };
    ::System::UInt32 GetCurTalkEntityRogueUniqueDialogueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYROGUEUNIQUEDIALOGUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYROGUEUNIQUEDIALOGUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurTalkEntityProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurTalkEntityProgress { static constexpr ::std::uintptr_t rva = 0xDEBE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurTalkEntityProgress"; using Fn = Fn_GetCurTalkEntityProgress; };
    ::System::UInt32 GetCurTalkEntityProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueNPCConfig = ::OCJPAHFOIGD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueNPCConfig { static constexpr ::std::uintptr_t rva = 0xDEBE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueNPCConfig"; using Fn = Fn_GetRogueNPCConfig; };
    ::OCJPAHFOIGD* GetRogueNPCConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCJPAHFOIGD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueNPCConfig_CurTalkEntity = ::OCJPAHFOIGD* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueNPCConfig_CurTalkEntity { static constexpr ::std::uintptr_t rva = 0xDEBE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueNPCConfig_CurTalkEntity"; using Fn = Fn_GetRogueNPCConfig_CurTalkEntity; };
    ::OCJPAHFOIGD* GetRogueNPCConfig_CurTalkEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCCONFIG_CURTALKENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCJPAHFOIGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCCONFIG_CURTALKENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueNPCDialogueConfig = ::RPG::GameCore::RogueNPCDialogueConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueNPCDialogueConfig { static constexpr ::std::uintptr_t rva = 0xDEBE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueNPCDialogueConfig"; using Fn = Fn_GetRogueNPCDialogueConfig; };
    ::RPG::GameCore::RogueNPCDialogueConfig* GetRogueNPCDialogueConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCDIALOGUECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueNPCDialogueConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCDIALOGUECONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRogueNPCDialogueConfig_CurTalkEntity = ::RPG::GameCore::RogueNPCDialogueConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueNPCDialogueConfig_CurTalkEntity { static constexpr ::std::uintptr_t rva = 0xDEBE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueNPCDialogueConfig_CurTalkEntity"; using Fn = Fn_GetRogueNPCDialogueConfig_CurTalkEntity; };
    ::RPG::GameCore::RogueNPCDialogueConfig* GetRogueNPCDialogueConfig_CurTalkEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCDIALOGUECONFIG_CURTALKENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueNPCDialogueConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETROGUENPCDIALOGUECONFIG_CURTALKENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueDialogueEventConfig = ::RPG::GameCore::RogueDialogueEventConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueDialogueEventConfig { static constexpr ::std::uintptr_t rva = 0xDEBE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueDialogueEventConfig"; using Fn = Fn_GetRogueDialogueEventConfig; };
    ::RPG::GameCore::RogueDialogueEventConfig* GetRogueDialogueEventConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDialogueEventConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRogueDialogueEventConfig_CurTalkEntity = ::RPG::GameCore::RogueDialogueEventConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDialogueEventConfig_CurTalkEntity { static constexpr ::std::uintptr_t rva = 0xDEBEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueDialogueEventConfig_CurTalkEntity"; using Fn = Fn_GetRogueDialogueEventConfig_CurTalkEntity; };
    ::RPG::GameCore::RogueDialogueEventConfig* GetRogueDialogueEventConfig_CurTalkEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_CURTALKENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDialogueEventConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_CURTALKENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueDialogueEventConfig_CurRogueLegacy = ::RPG::GameCore::RogueDialogueEventConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDialogueEventConfig_CurRogueLegacy { static constexpr ::std::uintptr_t rva = 0xDEBEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueDialogueEventConfig_CurRogueLegacy"; using Fn = Fn_GetRogueDialogueEventConfig_CurRogueLegacy; };
    ::RPG::GameCore::RogueDialogueEventConfig* GetRogueDialogueEventConfig_CurRogueLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_CURROGUELEGACY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDialogueEventConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETROGUEDIALOGUEEVENTCONFIG_CURROGUELEGACY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinishRogueCommonDialogueScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishRogueCommonDialogueScRsp { static constexpr ::std::uintptr_t rva = 0xDEBEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishRogueCommonDialogueScRsp"; using Fn = Fn_m_OnFinishRogueCommonDialogueScRsp; };
    ::System::Void m_OnFinishRogueCommonDialogueScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONFINISHROGUECOMMONDIALOGUESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONFINISHROGUECOMMONDIALOGUESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRogueDialogueActionWaitAdd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueDialogueActionWaitAdd { static constexpr ::std::uintptr_t rva = 0xDEBF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueDialogueActionWaitAdd"; using Fn = Fn_m_OnRogueDialogueActionWaitAdd; };
    ::System::Void m_OnRogueDialogueActionWaitAdd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEACTIONWAITADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEACTIONWAITADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRogueDialogueActionWaitRelease = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueDialogueActionWaitRelease { static constexpr ::std::uintptr_t rva = 0xDEBF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueDialogueActionWaitRelease"; using Fn = Fn_m_OnRogueDialogueActionWaitRelease; };
    ::System::Void m_OnRogueDialogueActionWaitRelease(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEACTIONWAITRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEACTIONWAITRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessRougeEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessRougeEvent { static constexpr ::std::uintptr_t rva = 0xDEBF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessRougeEvent"; using Fn = Fn_m_ProcessRougeEvent; };
    ::System::Boolean m_ProcessRougeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_PROCESSROUGEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_PROCESSROUGEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessRogueEventInDefaultMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessRogueEventInDefaultMode { static constexpr ::std::uintptr_t rva = 0xDEBF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessRogueEventInDefaultMode"; using Fn = Fn_m_ProcessRogueEventInDefaultMode; };
    ::System::Boolean m_ProcessRogueEventInDefaultMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_PROCESSROGUEEVENTINDEFAULTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_PROCESSROGUEEVENTINDEFAULTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessRogueEventInNoNPCMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessRogueEventInNoNPCMode { static constexpr ::std::uintptr_t rva = 0xDEC02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessRogueEventInNoNPCMode"; using Fn = Fn_m_ProcessRogueEventInNoNPCMode; };
    ::System::Boolean m_ProcessRogueEventInNoNPCMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_PROCESSROGUEEVENTINNONPCMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_PROCESSROGUEEVENTINNONPCMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadRogueNPCConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_LoadRogueNPCConfig { static constexpr ::std::uintptr_t rva = 0xDEBE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadRogueNPCConfig"; using Fn = Fn_m_LoadRogueNPCConfig; };
    ::System::Void m_LoadRogueNPCConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_LOADROGUENPCCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_LOADROGUENPCCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartDialogueForRogue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartDialogueForRogue { static constexpr ::std::uintptr_t rva = 0xDEC0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartDialogueForRogue"; using Fn = Fn_m_StartDialogueForRogue; };
    ::System::Void m_StartDialogueForRogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_STARTDIALOGUEFORROGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_STARTDIALOGUEFORROGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearRogueDialogueCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearRogueDialogueCache { static constexpr ::std::uintptr_t rva = 0xDEBF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearRogueDialogueCache"; using Fn = Fn_m_ClearRogueDialogueCache; };
    ::System::Void m_ClearRogueDialogueCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_CLEARROGUEDIALOGUECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_CLEARROGUEDIALOGUECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRogueRecordDialogueSubMode = ::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRogueRecordDialogueSubMode { static constexpr ::std::uintptr_t rva = 0xDEC0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRogueRecordDialogueSubMode"; using Fn = Fn_get_CurRogueRecordDialogueSubMode; };
    ::RPG::GameCore::RogueSubMode get_CurRogueRecordDialogueSubMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GET_CURROGUERECORDDIALOGUESUBMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueSubMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GET_CURROGUERECORDDIALOGUESUBMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRogueRecordDialogueSubMode = ::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_set_CurRogueRecordDialogueSubMode { static constexpr ::std::uintptr_t rva = 0xDEC0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRogueRecordDialogueSubMode"; using Fn = Fn_set_CurRogueRecordDialogueSubMode; };
    ::System::Void set_CurRogueRecordDialogueSubMode(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_SET_CURROGUERECORDDIALOGUESUBMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_SET_CURROGUERECORDDIALOGUESUBMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRogueRecordIsShowExitBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRogueRecordIsShowExitBtn { static constexpr ::std::uintptr_t rva = 0xDEC0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRogueRecordIsShowExitBtn"; using Fn = Fn_get_CurRogueRecordIsShowExitBtn; };
    ::System::Boolean get_CurRogueRecordIsShowExitBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GET_CURROGUERECORDISSHOWEXITBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GET_CURROGUERECORDISSHOWEXITBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRogueRecordIsShowExitBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CurRogueRecordIsShowExitBtn { static constexpr ::std::uintptr_t rva = 0xDEC0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRogueRecordIsShowExitBtn"; using Fn = Fn_set_CurRogueRecordIsShowExitBtn; };
    ::System::Void set_CurRogueRecordIsShowExitBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_SET_CURROGUERECORDISSHOWEXITBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_SET_CURROGUERECORDISSHOWEXITBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartDialogue = ::System::Void (*)(void*, ::RPG::Client::DialogueMode, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartDialogue { static constexpr ::std::uintptr_t rva = 0xDEBDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDialogue"; using Fn = Fn_StartDialogue; };
    ::System::Void StartDialogue(::RPG::Client::DialogueMode a1, ::System::String* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_STARTDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DialogueMode, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_STARTDIALOGUE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RefreshTalkTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTalkTrigger { static constexpr ::std::uintptr_t rva = 0xDEC10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTalkTrigger"; using Fn = Fn_RefreshTalkTrigger; };
    ::System::Void RefreshTalkTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_REFRESHTALKTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_REFRESHTALKTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurTalkEntityServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurTalkEntityServerEntityID { static constexpr ::std::uintptr_t rva = 0xDEC1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurTalkEntityServerEntityID"; using Fn = Fn_GetCurTalkEntityServerEntityID; };
    ::System::UInt32 GetCurTalkEntityServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYSERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETCURTALKENTITYSERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordCustomString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RecordCustomString { static constexpr ::std::uintptr_t rva = 0xDEC1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordCustomString"; using Fn = Fn_RecordCustomString; };
    ::System::Void RecordCustomString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_RECORDCUSTOMSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_RECORDCUSTOMSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordGroupEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RecordGroupEvent { static constexpr ::std::uintptr_t rva = 0xDEC1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordGroupEvent"; using Fn = Fn_RecordGroupEvent; };
    ::System::Void RecordGroupEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_RECORDGROUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_RECORDGROUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceFinishCurDialogLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceFinishCurDialogLevelGraph { static constexpr ::std::uintptr_t rva = 0xDEC17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceFinishCurDialogLevelGraph"; using Fn = Fn_ForceFinishCurDialogLevelGraph; };
    ::System::Void ForceFinishCurDialogLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_FORCEFINISHCURDIALOGLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_FORCEFINISHCURDIALOGLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDEC1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDEC1C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDEC20E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_TriggerEnter = ::System::Void (*)(void*, ::RPG::GameCore::TalkTrigger*, const ::MethodInfo*);
    struct Hook_TriggerEnter { static constexpr ::std::uintptr_t rva = 0xDEC13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEnter"; using Fn = Fn_TriggerEnter; };
    ::System::Void TriggerEnter(::RPG::GameCore::TalkTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_TRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TalkTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_TRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerExit = ::System::Void (*)(void*, ::RPG::GameCore::TalkTrigger*, const ::MethodInfo*);
    struct Hook_TriggerExit { static constexpr ::std::uintptr_t rva = 0xDEC1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerExit"; using Fn = Fn_TriggerExit; };
    ::System::Void TriggerExit(::RPG::GameCore::TalkTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_TRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TalkTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_TRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerRefresh = ::System::Void (*)(void*, ::RPG::GameCore::TalkTrigger*, const ::MethodInfo*);
    struct Hook_TriggerRefresh { static constexpr ::std::uintptr_t rva = 0xDEC28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRefresh"; using Fn = Fn_TriggerRefresh; };
    ::System::Void TriggerRefresh(::RPG::GameCore::TalkTrigger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_TRIGGERREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TalkTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_TRIGGERREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTalkFirstDialogue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTalkFirstDialogue { static constexpr ::std::uintptr_t rva = 0xDEC29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalkFirstDialogue"; using Fn = Fn_GetTalkFirstDialogue; };
    ::System::UInt32 GetTalkFirstDialogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETTALKFIRSTDIALOGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETTALKFIRSTDIALOGUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryLockInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryLockInput { static constexpr ::std::uintptr_t rva = 0xDEC2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLockInput"; using Fn = Fn_TryLockInput; };
    ::System::Void TryLockInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_TRYLOCKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_TRYLOCKINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUnlockInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUnlockInput { static constexpr ::std::uintptr_t rva = 0xDEC2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnlockInput"; using Fn = Fn_TryUnlockInput; };
    ::System::Void TryUnlockInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_TRYUNLOCKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_TRYUNLOCKINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryInitSeries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryInitSeries { static constexpr ::std::uintptr_t rva = 0xDEC2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInitSeries"; using Fn = Fn_TryInitSeries; };
    ::System::Void TryInitSeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_TRYINITSERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_TRYINITSERIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSeries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSeries { static constexpr ::std::uintptr_t rva = 0xDEC2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSeries"; using Fn = Fn_InitSeries; };
    ::System::Void InitSeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_INITSERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_INITSERIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDialogueMainRole = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDialogueMainRole { static constexpr ::std::uintptr_t rva = 0xDEC27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDialogueMainRole"; using Fn = Fn_m_GetDialogueMainRole; };
    ::RPG::GameCore::GameEntity* m_GetDialogueMainRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETDIALOGUEMAINROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETDIALOGUEMAINROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldTickDialoug = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ShouldTickDialoug { static constexpr ::std::uintptr_t rva = 0xDEC2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldTickDialoug"; using Fn = Fn_m_ShouldTickDialoug; };
    ::System::Boolean m_ShouldTickDialoug(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_SHOULDTICKDIALOUG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_SHOULDTICKDIALOUG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoClear { static constexpr ::std::uintptr_t rva = 0xDEC22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoClear"; using Fn = Fn_m_DoClear; };
    ::System::Void m_DoClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_DOCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_DOCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoTick { static constexpr ::std::uintptr_t rva = 0xDEC2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoTick"; using Fn = Fn_m_DoTick; };
    ::System::Void m_DoTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_DOTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_DOTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartDialogue = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_OnStartDialogue { static constexpr ::std::uintptr_t rva = 0xDEC0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartDialogue"; using Fn = Fn_m_OnStartDialogue; };
    ::System::Void m_OnStartDialogue(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONSTARTDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONSTARTDIALOGUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnStartFirstDialogue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartFirstDialogue { static constexpr ::std::uintptr_t rva = 0xDEC3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartFirstDialogue"; using Fn = Fn_m_OnStartFirstDialogue; };
    ::System::Void m_OnStartFirstDialogue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONSTARTFIRSTDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONSTARTFIRSTDIALOGUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStartSecondDialogue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartSecondDialogue { static constexpr ::std::uintptr_t rva = 0xDEC4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartSecondDialogue"; using Fn = Fn_m_OnStartSecondDialogue; };
    ::System::Void m_OnStartSecondDialogue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONSTARTSECONDDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONSTARTSECONDDIALOGUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishDialogueGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinishDialogueGroup { static constexpr ::std::uintptr_t rva = 0xDEC4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishDialogueGroup"; using Fn = Fn_m_OnFinishDialogueGroup; };
    ::System::Void m_OnFinishDialogueGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONFINISHDIALOGUEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONFINISHDIALOGUEGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSyncMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncMission { static constexpr ::std::uintptr_t rva = 0xDEC5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncMission"; using Fn = Fn_m_OnSyncMission; };
    ::System::Void m_OnSyncMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONSYNCMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONSYNCMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTextJoinQueryFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTextJoinQueryFinish { static constexpr ::std::uintptr_t rva = 0xDEC5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTextJoinQueryFinish"; using Fn = Fn_m_OnTextJoinQueryFinish; };
    ::System::Void m_OnTextJoinQueryFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONTEXTJOINQUERYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONTEXTJOINQUERYFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRogueDialogueBattleEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueDialogueBattleEvent { static constexpr ::std::uintptr_t rva = 0xDEC57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueDialogueBattleEvent"; using Fn = Fn_m_OnRogueDialogueBattleEvent; };
    ::System::Void m_OnRogueDialogueBattleEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEBATTLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONROGUEDIALOGUEBATTLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetVerifyInteractingEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetVerifyInteractingEntity { static constexpr ::std::uintptr_t rva = 0xDEC4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetVerifyInteractingEntity"; using Fn = Fn_m_SetVerifyInteractingEntity; };
    ::System::Void m_SetVerifyInteractingEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_SETVERIFYINTERACTINGENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_SETVERIFYINTERACTINGENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReserveParamForDialogue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetReserveParamForDialogue { static constexpr ::std::uintptr_t rva = 0xDEC2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReserveParamForDialogue"; using Fn = Fn_SetReserveParamForDialogue; };
    ::System::Void SetReserveParamForDialogue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_SETRESERVEPARAMFORDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_SETRESERVEPARAMFORDIALOGUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndPerformanceShiftDialogue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndPerformanceShiftDialogue { static constexpr ::std::uintptr_t rva = 0xDEC5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPerformanceShiftDialogue"; using Fn = Fn_EndPerformanceShiftDialogue; };
    ::System::Void EndPerformanceShiftDialogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ENDPERFORMANCESHIFTDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ENDPERFORMANCESHIFTDIALOGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xDEC5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xDEC5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerTeleportWithinMap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerTeleportWithinMap { static constexpr ::std::uintptr_t rva = 0xDEC5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerTeleportWithinMap"; using Fn = Fn_m_OnPlayerTeleportWithinMap; };
    ::System::Void m_OnPlayerTeleportWithinMap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONPLAYERTELEPORTWITHINMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONPLAYERTELEPORTWITHINMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStoryModeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryModeChange { static constexpr ::std::uintptr_t rva = 0xDEC5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryModeChange"; using Fn = Fn_m_OnStoryModeChange; };
    ::System::Void m_OnStoryModeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONSTORYMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONSTORYMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTalkTriggerByRuntimeID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTalkTriggerByRuntimeID { static constexpr ::std::uintptr_t rva = 0xDEC3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalkTriggerByRuntimeID"; using Fn = Fn_m_GetTalkTriggerByRuntimeID; };
    ::System::Int32 m_GetTalkTriggerByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GETTALKTRIGGERBYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GETTALKTRIGGERBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActGraphEnd_Data = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActGraphEnd_Data { static constexpr ::std::uintptr_t rva = 0xDEC5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActGraphEnd_Data"; using Fn = Fn_m_OnActGraphEnd_Data; };
    ::System::Void m_OnActGraphEnd_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONACTGRAPHEND_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONACTGRAPHEND_DATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActGraphEnd_Graph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnActGraphEnd_Graph { static constexpr ::std::uintptr_t rva = 0xDEC5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActGraphEnd_Graph"; using Fn = Fn_m_OnActGraphEnd_Graph; };
    ::System::Void m_OnActGraphEnd_Graph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONACTGRAPHEND_GRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONACTGRAPHEND_GRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoOnActGraphEnd_Graph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoOnActGraphEnd_Graph { static constexpr ::std::uintptr_t rva = 0xDEBED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoOnActGraphEnd_Graph"; using Fn = Fn_m_DoOnActGraphEnd_Graph; };
    ::System::Void m_DoOnActGraphEnd_Graph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_DOONACTGRAPHEND_GRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_DOONACTGRAPHEND_GRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnterHeartDialDialoguePerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryEnterHeartDialDialoguePerformance { static constexpr ::std::uintptr_t rva = 0xDEC63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterHeartDialDialoguePerformance"; using Fn = Fn_TryEnterHeartDialDialoguePerformance; };
    ::System::Void TryEnterHeartDialDialoguePerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_TRYENTERHEARTDIALDIALOGUEPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_TRYENTERHEARTDIALDIALOGUEPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFreeDialogueFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFreeDialogueFinish { static constexpr ::std::uintptr_t rva = 0xDEC65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFreeDialogueFinish"; using Fn = Fn_m_OnFreeDialogueFinish; };
    ::System::Void m_OnFreeDialogueFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONFREEDIALOGUEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONFREEDIALOGUEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformanceUnloadBegin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PerformanceUnloadBegin { static constexpr ::std::uintptr_t rva = 0xDEC6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PerformanceUnloadBegin"; using Fn = Fn_m_PerformanceUnloadBegin; };
    ::System::Void m_PerformanceUnloadBegin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_PERFORMANCEUNLOADBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_PERFORMANCEUNLOADBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnServerEntityRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnServerEntityRemove { static constexpr ::std::uintptr_t rva = 0xDEC66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnServerEntityRemove"; using Fn = Fn_m_OnServerEntityRemove; };
    ::System::Void m_OnServerEntityRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONSERVERENTITYREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONSERVERENTITYREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitGroupComponent = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_InitGroupComponent { static constexpr ::std::uintptr_t rva = 0xDEC41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGroupComponent"; using Fn = Fn_m_InitGroupComponent; };
    ::System::Void m_InitGroupComponent(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_INITGROUPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_INITGROUPCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LookAtDialogEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_LookAtDialogEntity { static constexpr ::std::uintptr_t rva = 0xDEC4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LookAtDialogEntity"; using Fn = Fn_m_LookAtDialogEntity; };
    ::System::Void m_LookAtDialogEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_LOOKATDIALOGENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_LOOKATDIALOGENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopLookAtDialogEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_StopLookAtDialogEntity { static constexpr ::std::uintptr_t rva = 0xDEC5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopLookAtDialogEntity"; using Fn = Fn_m_StopLookAtDialogEntity; };
    ::System::Void m_StopLookAtDialogEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_STOPLOOKATDIALOGENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_STOPLOOKATDIALOGENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FlushGroupEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FlushGroupEvents { static constexpr ::std::uintptr_t rva = 0xDEC6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FlushGroupEvents"; using Fn = Fn_m_FlushGroupEvents; };
    ::System::Void m_FlushGroupEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_FLUSHGROUPEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_FLUSHGROUPEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleWorldShift = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HandleWorldShift { static constexpr ::std::uintptr_t rva = 0xDEC6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleWorldShift"; using Fn = Fn_m_HandleWorldShift; };
    ::System::Void m_HandleWorldShift(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_HANDLEWORLDSHIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_HANDLEWORLDSHIFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBeforeEnterNextRogueRoom = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBeforeEnterNextRogueRoom { static constexpr ::std::uintptr_t rva = 0xDEC7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeforeEnterNextRogueRoom"; using Fn = Fn_m_OnBeforeEnterNextRogueRoom; };
    ::System::Void m_OnBeforeEnterNextRogueRoom(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_ONBEFOREENTERNEXTROGUEROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_ONBEFOREENTERNEXTROGUEROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DialogueEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueEntity { static constexpr ::std::uintptr_t rva = 0xDEBE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueEntity"; using Fn = Fn_get_DialogueEntity; };
    ::RPG::GameCore::GameEntity* get_DialogueEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GET_DIALOGUEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GET_DIALOGUEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggeredDialogueID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggeredDialogueID { static constexpr ::std::uintptr_t rva = 0xDEC7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggeredDialogueID"; using Fn = Fn_get_TriggeredDialogueID; };
    ::Il2CppList<::System::UInt32>* get_TriggeredDialogueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GET_TRIGGEREDDIALOGUEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GET_TRIGGEREDDIALOGUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInDialog { static constexpr ::std::uintptr_t rva = 0xDEC2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInDialog"; using Fn = Fn_get_IsInDialog; };
    ::System::Boolean get_IsInDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GET_ISINDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GET_ISINDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPerformance { static constexpr ::std::uintptr_t rva = 0xDEC7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPerformance"; using Fn = Fn_get_IsInPerformance; };
    ::System::Boolean get_IsInPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_GET_ISINPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_GET_ISINPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInPerformance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInPerformance { static constexpr ::std::uintptr_t rva = 0xDEC7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInPerformance"; using Fn = Fn_set_IsInPerformance; };
    ::System::Void set_IsInPerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMANAGER_SET_ISINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMANAGER_SET_ISINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueManager) == 0xC8, "DialogueManager size mismatch");
static_assert(offsetof(DialogueManager, m_GroupEventsToTriggerAfterDialogue) == 0x10, "DialogueManager.m_GroupEventsToTriggerAfterDialogue offset mismatch");
static_assert(offsetof(DialogueManager, m_RogueActionResultWaitToEnd) == 0x18, "DialogueManager.m_RogueActionResultWaitToEnd offset mismatch");
static_assert(offsetof(DialogueManager, _rogueNPCConfigs) == 0x20, "DialogueManager._rogueNPCConfigs offset mismatch");
static_assert(offsetof(DialogueManager, m_TriggeredDialogueID_k_u_BackingField) == 0x28, "DialogueManager.m_TriggeredDialogueID_k_u_BackingField offset mismatch");
static_assert(offsetof(DialogueManager, m_InteractEntity) == 0x30, "DialogueManager.m_InteractEntity offset mismatch");
static_assert(offsetof(DialogueManager, _talkTriggerBools) == 0x38, "DialogueManager._talkTriggerBools offset mismatch");
static_assert(offsetof(DialogueManager, _curTalkTrigger) == 0x40, "DialogueManager._curTalkTrigger offset mismatch");
static_assert(offsetof(DialogueManager, m_InteractEntityLevelGraphPathDict) == 0x48, "DialogueManager.m_InteractEntityLevelGraphPathDict offset mismatch");
static_assert(offsetof(DialogueManager, _customStringsToTriggerAfterDialogue) == 0x50, "DialogueManager._customStringsToTriggerAfterDialogue offset mismatch");
static_assert(offsetof(DialogueManager, _talkTriggers) == 0x58, "DialogueManager._talkTriggers offset mismatch");
static_assert(offsetof(DialogueManager, m_DialogueEndCallbacks) == 0x60, "DialogueManager.m_DialogueEndCallbacks offset mismatch");
static_assert(offsetof(DialogueManager, m_InteractEntityCacheCustomData) == 0x68, "DialogueManager.m_InteractEntityCacheCustomData offset mismatch");
static_assert(offsetof(DialogueManager, m_ActGraphComponent) == 0x70, "DialogueManager.m_ActGraphComponent offset mismatch");
static_assert(offsetof(DialogueManager, _rogueDialogueEventConfigs) == 0x78, "DialogueManager._rogueDialogueEventConfigs offset mismatch");
static_assert(offsetof(DialogueManager, m_CurRogueLegacyNoNPCOptionConfig) == 0x80, "DialogueManager.m_CurRogueLegacyNoNPCOptionConfig offset mismatch");
static_assert(offsetof(DialogueManager, _talkTriggerPhase) == 0x88, "DialogueManager._talkTriggerPhase offset mismatch");
static_assert(offsetof(DialogueManager, m_InteractEntityStartLevelGraphPath) == 0x90, "DialogueManager.m_InteractEntityStartLevelGraphPath offset mismatch");
static_assert(offsetof(DialogueManager, m_IsInRoguePendingClose) == 0x98, "DialogueManager.m_IsInRoguePendingClose offset mismatch");
static_assert(offsetof(DialogueManager, m_IsInDialogue) == 0x99, "DialogueManager.m_IsInDialogue offset mismatch");
static_assert(offsetof(DialogueManager, m_IsInPerformance_k_u_BackingField) == 0x9A, "DialogueManager.m_IsInPerformance_k_u_BackingField offset mismatch");
static_assert(offsetof(DialogueManager, _hasSeriesInited) == 0x9B, "DialogueManager._hasSeriesInited offset mismatch");
static_assert(offsetof(DialogueManager, m_CurRogueRecordDialogueSubMode_k_u_BackingField) == 0x9C, "DialogueManager.m_CurRogueRecordDialogueSubMode_k_u_BackingField offset mismatch");
static_assert(offsetof(DialogueManager, _seriesInitTimer) == 0xA0, "DialogueManager._seriesInitTimer offset mismatch");
static_assert(offsetof(DialogueManager, DialogueMode) == 0xA4, "DialogueManager.DialogueMode offset mismatch");
static_assert(offsetof(DialogueManager, _triggerBattleEvnetID) == 0xA8, "DialogueManager._triggerBattleEvnetID offset mismatch");
static_assert(offsetof(DialogueManager, _battleAreaInstanceID) == 0xAC, "DialogueManager._battleAreaInstanceID offset mismatch");
static_assert(offsetof(DialogueManager, LastDialogueID) == 0xB0, "DialogueManager.LastDialogueID offset mismatch");
static_assert(offsetof(DialogueManager, m_CurNoNPCUniqueDialogueID) == 0xB4, "DialogueManager.m_CurNoNPCUniqueDialogueID offset mismatch");
static_assert(offsetof(DialogueManager, m_CurRogueRecordIsShowExitBtn_k_u_BackingField) == 0xB8, "DialogueManager.m_CurRogueRecordIsShowExitBtn_k_u_BackingField offset mismatch");
static_assert(offsetof(DialogueManager, m_IsWaitingRougeActionResultToEnd) == 0xB9, "DialogueManager.m_IsWaitingRougeActionResultToEnd offset mismatch");
static_assert(offsetof(DialogueManager, DialoguePhase) == 0xBC, "DialogueManager.DialoguePhase offset mismatch");
static_assert(offsetof(DialogueManager, _blockID) == 0xC0, "DialogueManager._blockID offset mismatch");
static_assert(offsetof(DialogueManager, _battleAreaGroupID) == 0xC4, "DialogueManager._battleAreaGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
