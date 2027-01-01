#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialBlockType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialPlatformType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hh/HHJGMFEALEB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_TUTORIALSUPPORTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7AC800)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERDYNAMICVALUEEVALUATOR_OFFSET UNITYSDK_OFFSET(0xF7A61E0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERDYNAMICVALUEEVALUATOR_OFFSET UNITYSDK_OFFSET(0xF7A6230)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_EVALUATEDYNAMICVALUE_OFFSET UNITYSDK_OFFSET(0xF7A6290)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_PARSEDYNAMICVALUE_OFFSET UNITYSDK_OFFSET(0xF7A38E0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_REPLACEDYNAMICVALUE_OFFSET UNITYSDK_OFFSET(0xF7A39A0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDTRIGGERTUTORIALLISTENER_OFFSET UNITYSDK_OFFSET(0xF7A63F0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVETRIGGERTUTORIALLISTENER_OFFSET UNITYSDK_OFFSET(0xF7A6510)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_TRYTRIGGERTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7A65A0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_STARTADVLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xF7A6850)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_STOPADVLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xF7A6A30)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF7A6B10)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_FORCEFINISHCURRENTTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF79E020)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODEDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xF7A6CF0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODEDYNAMICKEY_OFFSET_2 UNITYSDK_OFFSET(0xF7A6D50)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARNODEDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xF7A6DB0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDTUTORIALNODECOLLECTOR_OFFSET UNITYSDK_OFFSET(0xF7A46E0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVETUTORIALNODECOLLECTOR_OFFSET UNITYSDK_OFFSET(0xF7A4920)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERTUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF7A5500)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDEBUGPLATFORM_OFFSET UNITYSDK_OFFSET(0xF7A7440)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDEBUGINPUTTYPE_OFFSET UNITYSDK_OFFSET(0xF7A7490)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARDEBUGFLAG_OFFSET UNITYSDK_OFFSET(0xF7A74E0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ISPOINTALLOWRAYCAST_OFFSET UNITYSDK_OFFSET(0xF7A5E30)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALSTATUSBYID_OFFSET UNITYSDK_OFFSET(0xF7A7530)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALGUIDESTATUSBYID_OFFSET UNITYSDK_OFFSET(0xF7A75C0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_NOTIFYTASKUNLOCKKEY_OFFSET UNITYSDK_OFFSET(0xF7A7660)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_FORCEREGISTERALLTUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF7A7850)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_BINDTICK_OFFSET UNITYSDK_OFFSET(0xF7A7D10)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_HASTUTORIALBLOCKMASK_OFFSET UNITYSDK_OFFSET(0xF7A7E20)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_RELEASEALLLOCKOPERATION_OFFSET UNITYSDK_OFFSET(0xF7A7EB0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GETNEXTCONFIGINSTANCEID_OFFSET UNITYSDK_OFFSET(0xF7999B0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_BLOCKOPERATION_OFFSET UNITYSDK_OFFSET(0xF7A8470)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_UNBLOCKOPERATION_OFFSET UNITYSDK_OFFSET(0xF7A8870)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERONTUTORIALFORCESKIPCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7A8A80)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERONTUTORIALFORCESKIPCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7A8AF0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SETTUTORIALDIALOGROOT_OFFSET UNITYSDK_OFFSET(0xF7A8B60)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ISTUTORIALBLOCKOPERATION_OFFSET UNITYSDK_OFFSET(0xF7A8DF0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_HASBATTLELOCK_OFFSET UNITYSDK_OFFSET(0xF7A8E50)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERTUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF7A5AA0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_TRYGETTUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF79A1D0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDHIDENODE_OFFSET UNITYSDK_OFFSET(0xF7A8EB0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVEHIDENODE_OFFSET UNITYSDK_OFFSET(0xF7A8FF0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARALLHIDENODES_OFFSET UNITYSDK_OFFSET(0xF7A9080)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDATAINITED_OFFSET UNITYSDK_OFFSET(0xF7A91E0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARALLREGISTERNODE_OFFSET UNITYSDK_OFFSET(0xF7A9300)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALPLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0xF797590)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GETNODESCREENPOINT_OFFSET UNITYSDK_OFFSET(0xF7A9A60)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODESIZE_OFFSET UNITYSDK_OFFSET(0xF7A9BA0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GETRUNTIMETUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF79AB70)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GETRUNTIMETUTORIALNODE_OFFSET_2 UNITYSDK_OFFSET(0xF79B140)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ALLOWGETFOCUS_OFFSET UNITYSDK_OFFSET(0xF7A9C80)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ALLOWLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xF7A9D10)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_CREATETUTORIALDATAROWCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF7A9D70)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_CREATETUTORIALGUIDEDATAROWCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF7A9E40)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_PREPARENEEDEDMISSIONDATAPROMISE_OFFSET UNITYSDK_OFFSET(0xF7A9F10)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERALLNODE_OFFSET UNITYSDK_OFFSET(0xF7AB390)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_INITTUTORIALINPUTTYPE_OFFSET UNITYSDK_OFFSET(0xF7ABA70)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ONSTARTTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7A8CF0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ONENDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7A8D40)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ISNODEVALID_OFFSET UNITYSDK_OFFSET(0xF7ABB00)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_TICK_OFFSET UNITYSDK_OFFSET(0xF7ABD30)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_USEBATTLELOCK_OFFSET UNITYSDK_OFFSET(0xF7A8750)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_FILLNEEDEDMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xF7AB130)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_FILLNEEDEDSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xF7AB260)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_ISNODESHOULDHIDE_OFFSET UNITYSDK_OFFSET(0xF7A73D0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_LOGERROR_OFFSET UNITYSDK_OFFSET(0xF7AC070)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_RUNNINGTUTORIALID_OFFSET UNITYSDK_OFFSET(0xF7A6CA0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_RUNNINGTUTORIALID_OFFSET UNITYSDK_OFFSET(0xF7AC220)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_FORCENAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xF7AC2C0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_FORCENAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xF7AC340)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISINTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7AC390)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISINTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7AC3A0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_DATAINITED_OFFSET UNITYSDK_OFFSET(0xF7AC3B0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_DATAINITED_OFFSET UNITYSDK_OFFSET(0xF7AC3C0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF797510)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ALLTUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF7AC3D0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ALLTUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF7AC3E0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_SHOULDREGISTER_OFFSET UNITYSDK_OFFSET(0xF7A4CD0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALJSONCONFIGREF_OFFSET UNITYSDK_OFFSET(0xF7AC3F0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_TUTORIALJSONCONFIGREF_OFFSET UNITYSDK_OFFSET(0xF7AC400)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_SHOULDBLOCKFOCUS_OFFSET UNITYSDK_OFFSET(0xF7AC410)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ALLOWSTARTTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7AC470)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISCONTROLLERINPUT_OFFSET UNITYSDK_OFFSET(0xF79F460)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISMOBILEINPUT_OFFSET UNITYSDK_OFFSET(0xF79F530)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISBLOCKTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7AC4C0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISBLOCKTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7AC4D0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISLOCKCONTROLLERHOTSWITCH_OFFSET UNITYSDK_OFFSET(0xF7AC4E0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISLOCKCONTROLLERHOTSWITCH_OFFSET UNITYSDK_OFFSET(0xF7AC530)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISTUTORIALDIALOGOPEN_OFFSET UNITYSDK_OFFSET(0xF7A3BE0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALUIMASKTRANS_OFFSET UNITYSDK_OFFSET(0xF7AC5B0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALBLOCKMASKTRANS_OFFSET UNITYSDK_OFFSET(0xF7AC620)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALMASKFILTER_OFFSET UNITYSDK_OFFSET(0xF7A1100)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALRAYCASTER_OFFSET UNITYSDK_OFFSET(0xF7AC6A0)
#define RPG_CLIENT_TUTORIALSUPPORTMODULE_STARTADVLEVELGRAPH_B_11_0_OFFSET UNITYSDK_OFFSET(0xF7AC870)

namespace RPG::Client {
namespace offsets {
struct TutorialSupportModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71393u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllTutorialNode_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllTutorialNodeCollector = 0x18u;
    static constexpr ::std::size_t kField_m_TutorialDialogRoot = 0x20u;
    static constexpr ::std::size_t kField_m_OnTutorialForceSkip = 0x28u;
    static constexpr ::std::size_t kField_m_HideNodeIDs = 0x30u;
    static constexpr ::std::size_t kField_m_ForceNavigationTarget = 0x38u;
    static constexpr ::std::size_t kField_m_TutorialNodeDict = 0x40u;
    static constexpr ::std::size_t kField_m_AdvLevelGraphCmpt = 0x48u;
    static constexpr ::std::size_t kField_m_CachePoint = 0x50u;
    static constexpr ::std::size_t kField_m_TutorialMaskFilter = 0x58u;
    static constexpr ::std::size_t kField_m_TutorialJsonConfigRef_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TriggerTutorialListenerList = 0x68u;
    static constexpr ::std::size_t kField_m_PendingTaskUnlockKeys = 0x70u;
    static constexpr ::std::size_t kField_m_TutorialUIMaskTrans = 0x78u;
    static constexpr ::std::size_t kField_m_DynamicValueEvaluator = 0x80u;
    static constexpr ::std::size_t kField_m_AllRuntimeTutorialNodeList = 0x88u;
    static constexpr ::std::size_t kField_m_TutorialBlockMaskTrans = 0x90u;
    static constexpr ::std::size_t kField_m_BlockOperationCount = 0x98u;
    static constexpr ::std::size_t kField_m_CacheInputType = 0x9Cu;
    static constexpr ::std::size_t kField_m_DebugPlatformType = 0xA0u;
    static constexpr ::std::size_t kField_m_IsInTutorial_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_CurrentInstanceID = 0xA8u;
    static constexpr ::std::size_t kField_m_IsBlockTutorial_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_IsTutorialLockOperation = 0xADu;
    static constexpr ::std::size_t kField_m_DataInited_k_u_BackingField = 0xAEu;
    static constexpr ::std::size_t kField_m_IsLockControllerHotSwitch = 0xAFu;
    static constexpr ::std::size_t kField_TutorialBlockMaxWaitTime = 0xB0u;
    static constexpr ::std::size_t kField_m_BlockType = 0xB4u;
    static constexpr ::std::size_t kField_TutorialStateResponse = 0xB8u;
    static constexpr ::std::size_t kField_m_RunningTutorialID = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7AC800u;
    static constexpr ::std::uintptr_t kRva_RegisterDynamicValueEvaluator = 0xF7A61E0u;
    static constexpr ::std::uintptr_t kRva_UnregisterDynamicValueEvaluator = 0xF7A6230u;
    static constexpr ::std::uintptr_t kRva_EvaluateDynamicValue = 0xF7A6290u;
    static constexpr ::std::uintptr_t kRva_ParseDynamicValue = 0xF7A38E0u;
    static constexpr ::std::uintptr_t kRva_ReplaceDynamicValue = 0xF7A39A0u;
    static constexpr ::std::uintptr_t kRva_AddTriggerTutorialListener = 0xF7A63F0u;
    static constexpr ::std::uintptr_t kRva_RemoveTriggerTutorialListener = 0xF7A6510u;
    static constexpr ::std::uintptr_t kRva_TryTriggerTutorial = 0xF7A65A0u;
    static constexpr ::std::uintptr_t kRva_StartAdvLevelGraph = 0xF7A6850u;
    static constexpr ::std::uintptr_t kRva_StopAdvLevelGraph = 0xF7A6A30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF7A6B10u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_ForceFinishCurrentTutorial = 0xF79E020u;
    static constexpr ::std::uintptr_t kRva_SetNodeDynamicKey = 0xF7A6CF0u;
    static constexpr ::std::uintptr_t kRva_SetNodeDynamicKey_2 = 0xF7A6D50u;
    static constexpr ::std::uintptr_t kRva_ClearNodeDynamicKey = 0xF7A6DB0u;
    static constexpr ::std::uintptr_t kRva_AddTutorialNodeCollector = 0xF7A46E0u;
    static constexpr ::std::uintptr_t kRva_RemoveTutorialNodeCollector = 0xF7A4920u;
    static constexpr ::std::uintptr_t kRva_RegisterTutorialNode = 0xF7A5500u;
    static constexpr ::std::uintptr_t kRva_SetDebugPlatform = 0xF7A7440u;
    static constexpr ::std::uintptr_t kRva_SetDebugInputType = 0xF7A7490u;
    static constexpr ::std::uintptr_t kRva_ClearDebugFlag = 0xF7A74E0u;
    static constexpr ::std::uintptr_t kRva_IsPointAllowRaycast = 0xF7A5E30u;
    static constexpr ::std::uintptr_t kRva_GetTutorialStatusByID = 0xF7A7530u;
    static constexpr ::std::uintptr_t kRva_GetTutorialGuideStatusByID = 0xF7A75C0u;
    static constexpr ::std::uintptr_t kRva_NotifyTaskUnlockKey = 0xF7A7660u;
    static constexpr ::std::uintptr_t kRva_ForceRegisterAllTutorialNode = 0xF7A7850u;
    static constexpr ::std::uintptr_t kRva_BindTick = 0xF7A7D10u;
    static constexpr ::std::uintptr_t kRva_HasTutorialBlockMask = 0xF7A7E20u;
    static constexpr ::std::uintptr_t kRva_ReleaseAllLockOperation = 0xF7A7EB0u;
    static constexpr ::std::uintptr_t kRva_GetNextConfigInstanceID = 0xF7999B0u;
    static constexpr ::std::uintptr_t kRva_BlockOperation = 0xF7A8470u;
    static constexpr ::std::uintptr_t kRva_UnblockOperation = 0xF7A8870u;
    static constexpr ::std::uintptr_t kRva_RegisterOnTutorialForceSkipCallback = 0xF7A8A80u;
    static constexpr ::std::uintptr_t kRva_UnregisterOnTutorialForceSkipCallback = 0xF7A8AF0u;
    static constexpr ::std::uintptr_t kRva_SetTutorialDialogRoot = 0xF7A8B60u;
    static constexpr ::std::uintptr_t kRva_IsTutorialBlockOperation = 0xF7A8DF0u;
    static constexpr ::std::uintptr_t kRva_HasBattleLock = 0xF7A8E50u;
    static constexpr ::std::uintptr_t kRva_UnregisterTutorialNode = 0xF7A5AA0u;
    static constexpr ::std::uintptr_t kRva_TryGetTutorialNode = 0xF79A1D0u;
    static constexpr ::std::uintptr_t kRva_AddHideNode = 0xF7A8EB0u;
    static constexpr ::std::uintptr_t kRva_RemoveHideNode = 0xF7A8FF0u;
    static constexpr ::std::uintptr_t kRva_ClearAllHideNodes = 0xF7A9080u;
    static constexpr ::std::uintptr_t kRva_SetDataInited = 0xF7A91E0u;
    static constexpr ::std::uintptr_t kRva_ClearAllRegisterNode = 0xF7A9300u;
    static constexpr ::std::uintptr_t kRva_GetTutorialPlatformType = 0xF797590u;
    static constexpr ::std::uintptr_t kRva_GetNodeScreenPoint = 0xF7A9A60u;
    static constexpr ::std::uintptr_t kRva_SetNodeSize = 0xF7A9BA0u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeTutorialNode = 0xF79AB70u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeTutorialNode_2 = 0xF79B140u;
    static constexpr ::std::uintptr_t kRva_AllowGetFocus = 0xF7A9C80u;
    static constexpr ::std::uintptr_t kRva_AllowLostFocus = 0xF7A9D10u;
    static constexpr ::std::uintptr_t kRva_CreateTutorialDataRowCollection = 0xF7A9D70u;
    static constexpr ::std::uintptr_t kRva_CreateTutorialGuideDataRowCollection = 0xF7A9E40u;
    static constexpr ::std::uintptr_t kRva_PrepareNeededMissionDataPromise = 0xF7A9F10u;
    static constexpr ::std::uintptr_t kRva_m_RegisterAllNode = 0xF7AB390u;
    static constexpr ::std::uintptr_t kRva_m_InitTutorialInputType = 0xF7ABA70u;
    static constexpr ::std::uintptr_t kRva_m_OnStartTutorial = 0xF7A8CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnEndTutorial = 0xF7A8D40u;
    static constexpr ::std::uintptr_t kRva_m_IsNodeValid = 0xF7ABB00u;
    static constexpr ::std::uintptr_t kRva_m_Tick = 0xF7ABD30u;
    static constexpr ::std::uintptr_t kRva_m_UseBattleLock = 0xF7A8750u;
    static constexpr ::std::uintptr_t kRva_m_FillNeededMainMissionID = 0xF7AB130u;
    static constexpr ::std::uintptr_t kRva_m_FillNeededSubMissionID = 0xF7AB260u;
    static constexpr ::std::uintptr_t kRva_m_IsNodeShouldHide = 0xF7A73D0u;
    static constexpr ::std::uintptr_t kRva_m_LogError = 0xF7AC070u;
    static constexpr ::std::uintptr_t kRva_get_RunningTutorialID = 0xF7A6CA0u;
    static constexpr ::std::uintptr_t kRva_set_RunningTutorialID = 0xF7AC220u;
    static constexpr ::std::uintptr_t kRva_get_ForceNavigationTarget = 0xF7AC2C0u;
    static constexpr ::std::uintptr_t kRva_set_ForceNavigationTarget = 0xF7AC340u;
    static constexpr ::std::uintptr_t kRva_get_IsInTutorial = 0xF7AC390u;
    static constexpr ::std::uintptr_t kRva_set_IsInTutorial = 0xF7AC3A0u;
    static constexpr ::std::uintptr_t kRva_get_DataInited = 0xF7AC3B0u;
    static constexpr ::std::uintptr_t kRva_set_DataInited = 0xF7AC3C0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF797510u;
    static constexpr ::std::uintptr_t kRva_get_AllTutorialNode = 0xF7AC3D0u;
    static constexpr ::std::uintptr_t kRva_set_AllTutorialNode = 0xF7AC3E0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldRegister = 0xF7A4CD0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialJsonConfigRef = 0xF7AC3F0u;
    static constexpr ::std::uintptr_t kRva_set_TutorialJsonConfigRef = 0xF7AC400u;
    static constexpr ::std::uintptr_t kRva_get_ShouldBlockFocus = 0xF7AC410u;
    static constexpr ::std::uintptr_t kRva_get_AllowStartTutorial = 0xF7AC470u;
    static constexpr ::std::uintptr_t kRva_get_IsControllerInput = 0xF79F460u;
    static constexpr ::std::uintptr_t kRva_get_IsMobileInput = 0xF79F530u;
    static constexpr ::std::uintptr_t kRva_get_IsBlockTutorial = 0xF7AC4C0u;
    static constexpr ::std::uintptr_t kRva_set_IsBlockTutorial = 0xF7AC4D0u;
    static constexpr ::std::uintptr_t kRva_get_IsLockControllerHotSwitch = 0xF7AC4E0u;
    static constexpr ::std::uintptr_t kRva_set_IsLockControllerHotSwitch = 0xF7AC530u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorialDialogOpen = 0xF7A3BE0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialUIMaskTrans = 0xF7AC5B0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialBlockMaskTrans = 0xF7AC620u;
    static constexpr ::std::uintptr_t kRva_get_TutorialMaskFilter = 0xF7A1100u;
    static constexpr ::std::uintptr_t kRva_get_TutorialRaycaster = 0xF7AC6A0u;
    static constexpr ::std::uintptr_t kRva_m_StartAdvLevelGraph_b_u_11_0 = 0xF7AC870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialSupportModule_TypeDefinitionIndex = 71393u;
#pragma pack(push, 1)
class TutorialSupportModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* m_AllTutorialNode_k_u_BackingField; // 0x10
    ::Il2CppObject* m_AllTutorialNodeCollector; // 0x18
    ::UnityEngine::Transform* m_TutorialDialogRoot; // 0x20
    ::System::Action* m_OnTutorialForceSkip; // 0x28
    ::Il2CppList<::System::String*>* m_HideNodeIDs; // 0x30
    ::UnityEngine::GameObject* m_ForceNavigationTarget; // 0x38
    ::Il2CppDictionary<::System::String*, ::LBLCEIPMLIF*>* m_TutorialNodeDict; // 0x40
    ::RPG::GameCore::LevelGraphComponent* m_AdvLevelGraphCmpt; // 0x48
    ::Il2CppArray<::System::Single>* m_CachePoint; // 0x50
    ::RPG::Client::TutorialMaskFilter* m_TutorialMaskFilter; // 0x58
    ::RPG::GameCore::TutorialJsonConfig* m_TutorialJsonConfigRef_k_u_BackingField; // 0x60
    ::Il2CppList<::OGCJPKBFFLJ*>* m_TriggerTutorialListenerList; // 0x68
    ::Il2CppList<::System::String*>* m_PendingTaskUnlockKeys; // 0x70
    ::UnityEngine::Transform* m_TutorialUIMaskTrans; // 0x78
    ::BALOBFDIOBP* m_DynamicValueEvaluator; // 0x80
    ::Il2CppObject* m_AllRuntimeTutorialNodeList; // 0x88
    ::UnityEngine::Transform* m_TutorialBlockMaskTrans; // 0x90
    ::System::UInt32 m_BlockOperationCount; // 0x98
    ::System::UInt32 m_CacheInputType; // 0x9C
    ::RPG::GameCore::TutorialPlatformType m_DebugPlatformType; // 0xA0
    ::System::Boolean m_IsInTutorial_k_u_BackingField; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::System::UInt32 m_CurrentInstanceID; // 0xA8
    ::System::Boolean m_IsBlockTutorial_k_u_BackingField; // 0xAC
    ::System::Boolean IsTutorialLockOperation; // 0xAD
    ::System::Boolean m_DataInited_k_u_BackingField; // 0xAE
    ::System::Boolean m_IsLockControllerHotSwitch; // 0xAF
    ::System::UInt32 TutorialBlockMaxWaitTime; // 0xB0
    ::RPG::Client::TutorialBlockType m_BlockType; // 0xB4
    ::HHJGMFEALEB TutorialStateResponse; // 0xB8
    ::System::UInt32 m_RunningTutorialID; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7AC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterDynamicValueEvaluator = ::System::Void (*)(void*, ::BALOBFDIOBP*, const ::MethodInfo*);
    struct Hook_RegisterDynamicValueEvaluator { static constexpr ::std::uintptr_t rva = 0xF7A61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDynamicValueEvaluator"; using Fn = Fn_RegisterDynamicValueEvaluator; };
    ::System::Void RegisterDynamicValueEvaluator(::BALOBFDIOBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERDYNAMICVALUEEVALUATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BALOBFDIOBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERDYNAMICVALUEEVALUATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterDynamicValueEvaluator = ::System::Void (*)(void*, ::BALOBFDIOBP*, const ::MethodInfo*);
    struct Hook_UnregisterDynamicValueEvaluator { static constexpr ::std::uintptr_t rva = 0xF7A6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterDynamicValueEvaluator"; using Fn = Fn_UnregisterDynamicValueEvaluator; };
    ::System::Void UnregisterDynamicValueEvaluator(::BALOBFDIOBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERDYNAMICVALUEEVALUATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BALOBFDIOBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERDYNAMICVALUEEVALUATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateDynamicValue = ::System::String* (*)(void*, ::RPG::GameCore::TutorialDynamicParamBase*, const ::MethodInfo*);
    struct Hook_EvaluateDynamicValue { static constexpr ::std::uintptr_t rva = 0xF7A6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateDynamicValue"; using Fn = Fn_EvaluateDynamicValue; };
    ::System::String* EvaluateDynamicValue(::RPG::GameCore::TutorialDynamicParamBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_EVALUATEDYNAMICVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::TutorialDynamicParamBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_EVALUATEDYNAMICVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseDynamicValue = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseDynamicValue { static constexpr ::std::uintptr_t rva = 0xF7A38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDynamicValue"; using Fn = Fn_ParseDynamicValue; };
    ::System::String* ParseDynamicValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_PARSEDYNAMICVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_PARSEDYNAMICVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceDynamicValue = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceDynamicValue { static constexpr ::std::uintptr_t rva = 0xF7A39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceDynamicValue"; using Fn = Fn_ReplaceDynamicValue; };
    ::System::String* ReplaceDynamicValue(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_REPLACEDYNAMICVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_REPLACEDYNAMICVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTriggerTutorialListener = ::System::Void (*)(void*, ::OGCJPKBFFLJ*, const ::MethodInfo*);
    struct Hook_AddTriggerTutorialListener { static constexpr ::std::uintptr_t rva = 0xF7A63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTriggerTutorialListener"; using Fn = Fn_AddTriggerTutorialListener; };
    ::System::Void AddTriggerTutorialListener(::OGCJPKBFFLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDTRIGGERTUTORIALLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGCJPKBFFLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDTRIGGERTUTORIALLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTriggerTutorialListener = ::System::Void (*)(void*, ::OGCJPKBFFLJ*, const ::MethodInfo*);
    struct Hook_RemoveTriggerTutorialListener { static constexpr ::std::uintptr_t rva = 0xF7A6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTriggerTutorialListener"; using Fn = Fn_RemoveTriggerTutorialListener; };
    ::System::Void RemoveTriggerTutorialListener(::OGCJPKBFFLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVETRIGGERTUTORIALLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGCJPKBFFLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVETRIGGERTUTORIALLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryTriggerTutorial = ::System::Void (*)(void*, ::System::String*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryTriggerTutorial { static constexpr ::std::uintptr_t rva = 0xF7A65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerTutorial"; using Fn = Fn_TryTriggerTutorial; };
    ::System::Void TryTriggerTutorial(::System::String* a1, ::System::Action* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_TRYTRIGGERTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_TRYTRIGGERTUTORIAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartAdvLevelGraph = ::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_StartAdvLevelGraph { static constexpr ::std::uintptr_t rva = 0xF7A6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAdvLevelGraph"; using Fn = Fn_StartAdvLevelGraph; };
    ::RPG::GameCore::LevelGraphComponent* StartAdvLevelGraph(::System::String* a1, ::RPG::GameCore::GameWorld* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_STARTADVLEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_STARTADVLEVELGRAPH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopAdvLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAdvLevelGraph { static constexpr ::std::uintptr_t rva = 0xF7A6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAdvLevelGraph"; using Fn = Fn_StopAdvLevelGraph; };
    ::System::Void StopAdvLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_STOPADVLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_STOPADVLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF7A6B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ForceFinishCurrentTutorial = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceFinishCurrentTutorial { static constexpr ::std::uintptr_t rva = 0xF79E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceFinishCurrentTutorial"; using Fn = Fn_ForceFinishCurrentTutorial; };
    ::System::Void ForceFinishCurrentTutorial(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_FORCEFINISHCURRENTTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_FORCEFINISHCURRENTTUTORIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNodeDynamicKey = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNodeDynamicKey { static constexpr ::std::uintptr_t rva = 0xF7A6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeDynamicKey"; using Fn = Fn_SetNodeDynamicKey; };
    ::System::Void SetNodeDynamicKey(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODEDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODEDYNAMICKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNodeDynamicKey_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetNodeDynamicKey_2 { static constexpr ::std::uintptr_t rva = 0xF7A6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeDynamicKey"; using Fn = Fn_SetNodeDynamicKey_2; };
    ::System::Void SetNodeDynamicKey_2(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODEDYNAMICKEY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODEDYNAMICKEY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearNodeDynamicKey = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ClearNodeDynamicKey { static constexpr ::std::uintptr_t rva = 0xF7A6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNodeDynamicKey"; using Fn = Fn_ClearNodeDynamicKey; };
    ::System::Void ClearNodeDynamicKey(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARNODEDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARNODEDYNAMICKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTutorialNodeCollector = ::System::Void (*)(void*, ::RPG::Client::TutorialNodeCollector*, const ::MethodInfo*);
    struct Hook_AddTutorialNodeCollector { static constexpr ::std::uintptr_t rva = 0xF7A46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTutorialNodeCollector"; using Fn = Fn_AddTutorialNodeCollector; };
    ::System::Void AddTutorialNodeCollector(::RPG::Client::TutorialNodeCollector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDTUTORIALNODECOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TutorialNodeCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDTUTORIALNODECOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTutorialNodeCollector = ::System::Void (*)(void*, ::RPG::Client::TutorialNodeCollector*, const ::MethodInfo*);
    struct Hook_RemoveTutorialNodeCollector { static constexpr ::std::uintptr_t rva = 0xF7A4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTutorialNodeCollector"; using Fn = Fn_RemoveTutorialNodeCollector; };
    ::System::Void RemoveTutorialNodeCollector(::RPG::Client::TutorialNodeCollector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVETUTORIALNODECOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TutorialNodeCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVETUTORIALNODECOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTutorialNode = ::System::Boolean (*)(void*, ::System::String*, ::LBLCEIPMLIF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterTutorialNode { static constexpr ::std::uintptr_t rva = 0xF7A5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTutorialNode"; using Fn = Fn_RegisterTutorialNode; };
    ::System::Boolean RegisterTutorialNode(::System::String* a1, ::LBLCEIPMLIF* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERTUTORIALNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::LBLCEIPMLIF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERTUTORIALNODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetDebugPlatform = ::System::Void (*)(void*, ::RPG::GameCore::TutorialPlatformType, const ::MethodInfo*);
    struct Hook_SetDebugPlatform { static constexpr ::std::uintptr_t rva = 0xF7A7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDebugPlatform"; using Fn = Fn_SetDebugPlatform; };
    ::System::Void SetDebugPlatform(::RPG::GameCore::TutorialPlatformType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDEBUGPLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialPlatformType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDEBUGPLATFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDebugInputType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDebugInputType { static constexpr ::std::uintptr_t rva = 0xF7A7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDebugInputType"; using Fn = Fn_SetDebugInputType; };
    ::System::Void SetDebugInputType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDEBUGINPUTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDEBUGINPUTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDebugFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDebugFlag { static constexpr ::std::uintptr_t rva = 0xF7A74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDebugFlag"; using Fn = Fn_ClearDebugFlag; };
    ::System::Void ClearDebugFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARDEBUGFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARDEBUGFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPointAllowRaycast = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsPointAllowRaycast { static constexpr ::std::uintptr_t rva = 0xF7A5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointAllowRaycast"; using Fn = Fn_IsPointAllowRaycast; };
    ::System::Boolean IsPointAllowRaycast(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ISPOINTALLOWRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ISPOINTALLOWRAYCAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTutorialStatusByID = ::HHJGMFEALEB (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTutorialStatusByID { static constexpr ::std::uintptr_t rva = 0xF7A7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialStatusByID"; using Fn = Fn_GetTutorialStatusByID; };
    ::HHJGMFEALEB GetTutorialStatusByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALSTATUSBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HHJGMFEALEB (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALSTATUSBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTutorialGuideStatusByID = ::HHJGMFEALEB (*)(void*, ::System::UInt32, ::AOCCEBGNPJA, const ::MethodInfo*);
    struct Hook_GetTutorialGuideStatusByID { static constexpr ::std::uintptr_t rva = 0xF7A75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialGuideStatusByID"; using Fn = Fn_GetTutorialGuideStatusByID; };
    ::HHJGMFEALEB GetTutorialGuideStatusByID(::System::UInt32 a1, ::AOCCEBGNPJA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALGUIDESTATUSBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HHJGMFEALEB (*)(void*, ::System::UInt32, ::AOCCEBGNPJA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALGUIDESTATUSBYID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyTaskUnlockKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyTaskUnlockKey { static constexpr ::std::uintptr_t rva = 0xF7A7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTaskUnlockKey"; using Fn = Fn_NotifyTaskUnlockKey; };
    ::System::Void NotifyTaskUnlockKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_NOTIFYTASKUNLOCKKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_NOTIFYTASKUNLOCKKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceRegisterAllTutorialNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceRegisterAllTutorialNode { static constexpr ::std::uintptr_t rva = 0xF7A7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRegisterAllTutorialNode"; using Fn = Fn_ForceRegisterAllTutorialNode; };
    ::System::Void ForceRegisterAllTutorialNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_FORCEREGISTERALLTUTORIALNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_FORCEREGISTERALLTUTORIALNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindTick = ::System::Void (*)(void*, ::RPG::Client::MonoPerformanceUITransfer*, const ::MethodInfo*);
    struct Hook_BindTick { static constexpr ::std::uintptr_t rva = 0xF7A7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindTick"; using Fn = Fn_BindTick; };
    ::System::Void BindTick(::RPG::Client::MonoPerformanceUITransfer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_BINDTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoPerformanceUITransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_BINDTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasTutorialBlockMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTutorialBlockMask { static constexpr ::std::uintptr_t rva = 0xF7A7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTutorialBlockMask"; using Fn = Fn_HasTutorialBlockMask; };
    ::System::Boolean HasTutorialBlockMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_HASTUTORIALBLOCKMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_HASTUTORIALBLOCKMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseAllLockOperation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAllLockOperation { static constexpr ::std::uintptr_t rva = 0xF7A7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAllLockOperation"; using Fn = Fn_ReleaseAllLockOperation; };
    ::System::Void ReleaseAllLockOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_RELEASEALLLOCKOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_RELEASEALLLOCKOPERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextConfigInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextConfigInstanceID { static constexpr ::std::uintptr_t rva = 0xF7999B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextConfigInstanceID"; using Fn = Fn_GetNextConfigInstanceID; };
    ::System::UInt32 GetNextConfigInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GETNEXTCONFIGINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GETNEXTCONFIGINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BlockOperation = ::System::Void (*)(void*, ::RPG::Client::TutorialBlockType, const ::MethodInfo*);
    struct Hook_BlockOperation { static constexpr ::std::uintptr_t rva = 0xF7A8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockOperation"; using Fn = Fn_BlockOperation; };
    ::System::Void BlockOperation(::RPG::Client::TutorialBlockType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_BLOCKOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TutorialBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_BLOCKOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnblockOperation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnblockOperation { static constexpr ::std::uintptr_t rva = 0xF7A8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnblockOperation"; using Fn = Fn_UnblockOperation; };
    ::System::Void UnblockOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_UNBLOCKOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_UNBLOCKOPERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterOnTutorialForceSkipCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterOnTutorialForceSkipCallback { static constexpr ::std::uintptr_t rva = 0xF7A8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnTutorialForceSkipCallback"; using Fn = Fn_RegisterOnTutorialForceSkipCallback; };
    ::System::Void RegisterOnTutorialForceSkipCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERONTUTORIALFORCESKIPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERONTUTORIALFORCESKIPCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterOnTutorialForceSkipCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnregisterOnTutorialForceSkipCallback { static constexpr ::std::uintptr_t rva = 0xF7A8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterOnTutorialForceSkipCallback"; using Fn = Fn_UnregisterOnTutorialForceSkipCallback; };
    ::System::Void UnregisterOnTutorialForceSkipCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERONTUTORIALFORCESKIPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERONTUTORIALFORCESKIPCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTutorialDialogRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTutorialDialogRoot { static constexpr ::std::uintptr_t rva = 0xF7A8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTutorialDialogRoot"; using Fn = Fn_SetTutorialDialogRoot; };
    ::System::Void SetTutorialDialogRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SETTUTORIALDIALOGROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SETTUTORIALDIALOGROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTutorialBlockOperation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialBlockOperation { static constexpr ::std::uintptr_t rva = 0xF7A8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTutorialBlockOperation"; using Fn = Fn_IsTutorialBlockOperation; };
    ::System::Boolean IsTutorialBlockOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ISTUTORIALBLOCKOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ISTUTORIALBLOCKOPERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBattleLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBattleLock { static constexpr ::std::uintptr_t rva = 0xF7A8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBattleLock"; using Fn = Fn_HasBattleLock; };
    ::System::Boolean HasBattleLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_HASBATTLELOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_HASBATTLELOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterTutorialNode = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UnregisterTutorialNode { static constexpr ::std::uintptr_t rva = 0xF7A5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterTutorialNode"; using Fn = Fn_UnregisterTutorialNode; };
    ::System::Boolean UnregisterTutorialNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERTUTORIALNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_UNREGISTERTUTORIALNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetTutorialNode = ::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetTutorialNode { static constexpr ::std::uintptr_t rva = 0xF79A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTutorialNode"; using Fn = Fn_TryGetTutorialNode; };
    ::UnityEngine::Transform* TryGetTutorialNode(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_TRYGETTUTORIALNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_TRYGETTUTORIALNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddHideNode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddHideNode { static constexpr ::std::uintptr_t rva = 0xF7A8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHideNode"; using Fn = Fn_AddHideNode; };
    ::System::Void AddHideNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDHIDENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ADDHIDENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveHideNode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveHideNode { static constexpr ::std::uintptr_t rva = 0xF7A8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHideNode"; using Fn = Fn_RemoveHideNode; };
    ::System::Void RemoveHideNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVEHIDENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_REMOVEHIDENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllHideNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllHideNodes { static constexpr ::std::uintptr_t rva = 0xF7A9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllHideNodes"; using Fn = Fn_ClearAllHideNodes; };
    ::System::Void ClearAllHideNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARALLHIDENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARALLHIDENODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDataInited = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDataInited { static constexpr ::std::uintptr_t rva = 0xF7A91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDataInited"; using Fn = Fn_SetDataInited; };
    ::System::Void SetDataInited(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDATAINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SETDATAINITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllRegisterNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllRegisterNode { static constexpr ::std::uintptr_t rva = 0xF7A9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllRegisterNode"; using Fn = Fn_ClearAllRegisterNode; };
    ::System::Void ClearAllRegisterNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARALLREGISTERNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_CLEARALLREGISTERNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTutorialPlatformType = ::RPG::GameCore::TutorialPlatformType (*)(void*, const ::MethodInfo*);
    struct Hook_GetTutorialPlatformType { static constexpr ::std::uintptr_t rva = 0xF797590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialPlatformType"; using Fn = Fn_GetTutorialPlatformType; };
    ::RPG::GameCore::TutorialPlatformType GetTutorialPlatformType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALPLATFORMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialPlatformType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GETTUTORIALPLATFORMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNodeScreenPoint = ::Il2CppArray<::System::Single>* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetNodeScreenPoint { static constexpr ::std::uintptr_t rva = 0xF7A9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeScreenPoint"; using Fn = Fn_GetNodeScreenPoint; };
    ::Il2CppArray<::System::Single>* GetNodeScreenPoint(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GETNODESCREENPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GETNODESCREENPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNodeSize = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetNodeSize { static constexpr ::std::uintptr_t rva = 0xF7A9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeSize"; using Fn = Fn_SetNodeSize; };
    ::System::Void SetNodeSize(::UnityEngine::RectTransform* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SETNODESIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRuntimeTutorialNode = ::RPG::Client::RuntimeTutorialNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRuntimeTutorialNode { static constexpr ::std::uintptr_t rva = 0xF79AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeTutorialNode"; using Fn = Fn_GetRuntimeTutorialNode; };
    ::RPG::Client::RuntimeTutorialNode* GetRuntimeTutorialNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GETRUNTIMETUTORIALNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeTutorialNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GETRUNTIMETUTORIALNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRuntimeTutorialNode_2 = ::RPG::Client::RuntimeTutorialNode* (*)(void*, ::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*);
    struct Hook_GetRuntimeTutorialNode_2 { static constexpr ::std::uintptr_t rva = 0xF79B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeTutorialNode"; using Fn = Fn_GetRuntimeTutorialNode_2; };
    ::RPG::Client::RuntimeTutorialNode* GetRuntimeTutorialNode_2(::RPG::GameCore::TutorialGuideUIContextConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GETRUNTIMETUTORIALNODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeTutorialNode* (*)(void*, ::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GETRUNTIMETUTORIALNODE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllowGetFocus = ::System::Boolean (*)(void*, ::RPG::Client::TutorialUIWrapper*, const ::MethodInfo*);
    struct Hook_AllowGetFocus { static constexpr ::std::uintptr_t rva = 0xF7A9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowGetFocus"; using Fn = Fn_AllowGetFocus; };
    ::System::Boolean AllowGetFocus(::RPG::Client::TutorialUIWrapper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ALLOWGETFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TutorialUIWrapper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ALLOWGETFOCUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllowLostFocus = ::System::Boolean (*)(void*, ::RPG::Client::TutorialUIWrapper*, const ::MethodInfo*);
    struct Hook_AllowLostFocus { static constexpr ::std::uintptr_t rva = 0xF7A9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowLostFocus"; using Fn = Fn_AllowLostFocus; };
    ::System::Boolean AllowLostFocus(::RPG::Client::TutorialUIWrapper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ALLOWLOSTFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TutorialUIWrapper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ALLOWLOSTFOCUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTutorialDataRowCollection = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTutorialDataRowCollection { static constexpr ::std::uintptr_t rva = 0xF7A9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTutorialDataRowCollection"; using Fn = Fn_CreateTutorialDataRowCollection; };
    ::Il2CppObject* CreateTutorialDataRowCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_CREATETUTORIALDATAROWCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_CREATETUTORIALDATAROWCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTutorialGuideDataRowCollection = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTutorialGuideDataRowCollection { static constexpr ::std::uintptr_t rva = 0xF7A9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTutorialGuideDataRowCollection"; using Fn = Fn_CreateTutorialGuideDataRowCollection; };
    ::Il2CppObject* CreateTutorialGuideDataRowCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_CREATETUTORIALGUIDEDATAROWCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_CREATETUTORIALGUIDEDATAROWCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareNeededMissionDataPromise = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PrepareNeededMissionDataPromise { static constexpr ::std::uintptr_t rva = 0xF7A9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareNeededMissionDataPromise"; using Fn = Fn_PrepareNeededMissionDataPromise; };
    ::RPG::Client::Promises::IPromise* PrepareNeededMissionDataPromise(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_PREPARENEEDEDMISSIONDATAPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_PREPARENEEDEDMISSIONDATAPROMISE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterAllNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterAllNode { static constexpr ::std::uintptr_t rva = 0xF7AB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterAllNode"; using Fn = Fn_m_RegisterAllNode; };
    ::System::Void m_RegisterAllNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERALLNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_REGISTERALLNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTutorialInputType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTutorialInputType { static constexpr ::std::uintptr_t rva = 0xF7ABA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTutorialInputType"; using Fn = Fn_m_InitTutorialInputType; };
    ::System::Void m_InitTutorialInputType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_INITTUTORIALINPUTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_INITTUTORIALINPUTTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartTutorial { static constexpr ::std::uintptr_t rva = 0xF7A8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartTutorial"; using Fn = Fn_m_OnStartTutorial; };
    ::System::Void m_OnStartTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ONSTARTTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ONSTARTTUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEndTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEndTutorial { static constexpr ::std::uintptr_t rva = 0xF7A8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEndTutorial"; using Fn = Fn_m_OnEndTutorial; };
    ::System::Void m_OnEndTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ONENDTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ONENDTUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNodeValid = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_IsNodeValid { static constexpr ::std::uintptr_t rva = 0xF7ABB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNodeValid"; using Fn = Fn_m_IsNodeValid; };
    ::System::Boolean m_IsNodeValid(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ISNODEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ISNODEVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_Tick { static constexpr ::std::uintptr_t rva = 0xF7ABD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Tick"; using Fn = Fn_m_Tick; };
    ::System::Void m_Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UseBattleLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_UseBattleLock { static constexpr ::std::uintptr_t rva = 0xF7A8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UseBattleLock"; using Fn = Fn_m_UseBattleLock; };
    ::System::Boolean m_UseBattleLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_USEBATTLELOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_USEBATTLELOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FillNeededMainMissionID = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_FillNeededMainMissionID { static constexpr ::std::uintptr_t rva = 0xF7AB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillNeededMainMissionID"; using Fn = Fn_m_FillNeededMainMissionID; };
    ::System::Void m_FillNeededMainMissionID(::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_FILLNEEDEDMAINMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_FILLNEEDEDMAINMISSIONID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FillNeededSubMissionID = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_FillNeededSubMissionID { static constexpr ::std::uintptr_t rva = 0xF7AB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillNeededSubMissionID"; using Fn = Fn_m_FillNeededSubMissionID; };
    ::System::Void m_FillNeededSubMissionID(::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_FILLNEEDEDSUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_FILLNEEDEDSUBMISSIONID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsNodeShouldHide = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IsNodeShouldHide { static constexpr ::std::uintptr_t rva = 0xF7A73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNodeShouldHide"; using Fn = Fn_m_IsNodeShouldHide; };
    ::System::Boolean m_IsNodeShouldHide(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_ISNODESHOULDHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_ISNODESHOULDHIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LogError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LogError { static constexpr ::std::uintptr_t rva = 0xF7AC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogError"; using Fn = Fn_m_LogError; };
    ::System::Void m_LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_LOGERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RunningTutorialID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RunningTutorialID { static constexpr ::std::uintptr_t rva = 0xF7A6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RunningTutorialID"; using Fn = Fn_get_RunningTutorialID; };
    ::System::UInt32 get_RunningTutorialID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_RUNNINGTUTORIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_RUNNINGTUTORIALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RunningTutorialID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RunningTutorialID { static constexpr ::std::uintptr_t rva = 0xF7AC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RunningTutorialID"; using Fn = Fn_set_RunningTutorialID; };
    ::System::Void set_RunningTutorialID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_RUNNINGTUTORIALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_RUNNINGTUTORIALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceNavigationTarget = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceNavigationTarget { static constexpr ::std::uintptr_t rva = 0xF7AC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceNavigationTarget"; using Fn = Fn_get_ForceNavigationTarget; };
    ::UnityEngine::GameObject* get_ForceNavigationTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_FORCENAVIGATIONTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_FORCENAVIGATIONTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceNavigationTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_ForceNavigationTarget { static constexpr ::std::uintptr_t rva = 0xF7AC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceNavigationTarget"; using Fn = Fn_set_ForceNavigationTarget; };
    ::System::Void set_ForceNavigationTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_FORCENAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_FORCENAVIGATIONTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTutorial { static constexpr ::std::uintptr_t rva = 0xF7AC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTutorial"; using Fn = Fn_get_IsInTutorial; };
    ::System::Boolean get_IsInTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISINTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISINTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInTutorial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInTutorial { static constexpr ::std::uintptr_t rva = 0xF7AC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInTutorial"; using Fn = Fn_set_IsInTutorial; };
    ::System::Void set_IsInTutorial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISINTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISINTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataInited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataInited { static constexpr ::std::uintptr_t rva = 0xF7AC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataInited"; using Fn = Fn_get_DataInited; };
    ::System::Boolean get_DataInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_DATAINITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_DATAINITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataInited = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DataInited { static constexpr ::std::uintptr_t rva = 0xF7AC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataInited"; using Fn = Fn_set_DataInited; };
    ::System::Void set_DataInited(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_DATAINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_DATAINITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::TutorialSupportModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF797510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::TutorialSupportModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialSupportModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AllTutorialNode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllTutorialNode { static constexpr ::std::uintptr_t rva = 0xF7AC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllTutorialNode"; using Fn = Fn_get_AllTutorialNode; };
    ::Il2CppObject* get_AllTutorialNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ALLTUTORIALNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ALLTUTORIALNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllTutorialNode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AllTutorialNode { static constexpr ::std::uintptr_t rva = 0xF7AC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllTutorialNode"; using Fn = Fn_set_AllTutorialNode; };
    ::System::Void set_AllTutorialNode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ALLTUTORIALNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ALLTUTORIALNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldRegister = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldRegister { static constexpr ::std::uintptr_t rva = 0xF7A4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldRegister"; using Fn = Fn_get_ShouldRegister; };
    ::System::Boolean get_ShouldRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_SHOULDREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_SHOULDREGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialJsonConfigRef = ::RPG::GameCore::TutorialJsonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialJsonConfigRef { static constexpr ::std::uintptr_t rva = 0xF7AC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialJsonConfigRef"; using Fn = Fn_get_TutorialJsonConfigRef; };
    ::RPG::GameCore::TutorialJsonConfig* get_TutorialJsonConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALJSONCONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialJsonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALJSONCONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TutorialJsonConfigRef = ::System::Void (*)(void*, ::RPG::GameCore::TutorialJsonConfig*, const ::MethodInfo*);
    struct Hook_set_TutorialJsonConfigRef { static constexpr ::std::uintptr_t rva = 0xF7AC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TutorialJsonConfigRef"; using Fn = Fn_set_TutorialJsonConfigRef; };
    ::System::Void set_TutorialJsonConfigRef(::RPG::GameCore::TutorialJsonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_TUTORIALJSONCONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TutorialJsonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_TUTORIALJSONCONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldBlockFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldBlockFocus { static constexpr ::std::uintptr_t rva = 0xF7AC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldBlockFocus"; using Fn = Fn_get_ShouldBlockFocus; };
    ::System::Boolean get_ShouldBlockFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_SHOULDBLOCKFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_SHOULDBLOCKFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowStartTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowStartTutorial { static constexpr ::std::uintptr_t rva = 0xF7AC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowStartTutorial"; using Fn = Fn_get_AllowStartTutorial; };
    ::System::Boolean get_AllowStartTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ALLOWSTARTTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ALLOWSTARTTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsControllerInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsControllerInput { static constexpr ::std::uintptr_t rva = 0xF79F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsControllerInput"; using Fn = Fn_get_IsControllerInput; };
    ::System::Boolean get_IsControllerInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISCONTROLLERINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISCONTROLLERINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMobileInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMobileInput { static constexpr ::std::uintptr_t rva = 0xF79F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMobileInput"; using Fn = Fn_get_IsMobileInput; };
    ::System::Boolean get_IsMobileInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISMOBILEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISMOBILEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlockTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlockTutorial { static constexpr ::std::uintptr_t rva = 0xF7AC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlockTutorial"; using Fn = Fn_get_IsBlockTutorial; };
    ::System::Boolean get_IsBlockTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISBLOCKTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISBLOCKTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBlockTutorial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBlockTutorial { static constexpr ::std::uintptr_t rva = 0xF7AC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBlockTutorial"; using Fn = Fn_set_IsBlockTutorial; };
    ::System::Void set_IsBlockTutorial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISBLOCKTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISBLOCKTUTORIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLockControllerHotSwitch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLockControllerHotSwitch { static constexpr ::std::uintptr_t rva = 0xF7AC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLockControllerHotSwitch"; using Fn = Fn_get_IsLockControllerHotSwitch; };
    ::System::Boolean get_IsLockControllerHotSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISLOCKCONTROLLERHOTSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISLOCKCONTROLLERHOTSWITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLockControllerHotSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLockControllerHotSwitch { static constexpr ::std::uintptr_t rva = 0xF7AC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLockControllerHotSwitch"; using Fn = Fn_set_IsLockControllerHotSwitch; };
    ::System::Void set_IsLockControllerHotSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISLOCKCONTROLLERHOTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_SET_ISLOCKCONTROLLERHOTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTutorialDialogOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorialDialogOpen { static constexpr ::std::uintptr_t rva = 0xF7A3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorialDialogOpen"; using Fn = Fn_get_IsTutorialDialogOpen; };
    ::System::Boolean get_IsTutorialDialogOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISTUTORIALDIALOGOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_ISTUTORIALDIALOGOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialUIMaskTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialUIMaskTrans { static constexpr ::std::uintptr_t rva = 0xF7AC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialUIMaskTrans"; using Fn = Fn_get_TutorialUIMaskTrans; };
    ::UnityEngine::Transform* get_TutorialUIMaskTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALUIMASKTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALUIMASKTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialBlockMaskTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialBlockMaskTrans { static constexpr ::std::uintptr_t rva = 0xF7AC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialBlockMaskTrans"; using Fn = Fn_get_TutorialBlockMaskTrans; };
    ::UnityEngine::Transform* get_TutorialBlockMaskTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALBLOCKMASKTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALBLOCKMASKTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialMaskFilter = ::RPG::Client::TutorialMaskFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialMaskFilter { static constexpr ::std::uintptr_t rva = 0xF7A1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialMaskFilter"; using Fn = Fn_get_TutorialMaskFilter; };
    ::RPG::Client::TutorialMaskFilter* get_TutorialMaskFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALMASKFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialMaskFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALMASKFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialRaycaster = ::RPG::Client::TutorialRaycaster* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialRaycaster { static constexpr ::std::uintptr_t rva = 0xF7AC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialRaycaster"; using Fn = Fn_get_TutorialRaycaster; };
    ::RPG::Client::TutorialRaycaster* get_TutorialRaycaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALRAYCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialRaycaster* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_GET_TUTORIALRAYCASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartAdvLevelGraph_b_u_11_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_StartAdvLevelGraph_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xF7AC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartAdvLevelGraph>b__11_0"; using Fn = Fn_m_StartAdvLevelGraph_b_u_11_0; };
    ::System::Void m_StartAdvLevelGraph_b_u_11_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALSUPPORTMODULE_STARTADVLEVELGRAPH_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALSUPPORTMODULE_STARTADVLEVELGRAPH_B_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialSupportModule) == 0xC0, "TutorialSupportModule size mismatch");
static_assert(offsetof(TutorialSupportModule, m_AllTutorialNode_k_u_BackingField) == 0x10, "TutorialSupportModule.m_AllTutorialNode_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_AllTutorialNodeCollector) == 0x18, "TutorialSupportModule.m_AllTutorialNodeCollector offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_TutorialDialogRoot) == 0x20, "TutorialSupportModule.m_TutorialDialogRoot offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_OnTutorialForceSkip) == 0x28, "TutorialSupportModule.m_OnTutorialForceSkip offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_HideNodeIDs) == 0x30, "TutorialSupportModule.m_HideNodeIDs offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_ForceNavigationTarget) == 0x38, "TutorialSupportModule.m_ForceNavigationTarget offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_TutorialNodeDict) == 0x40, "TutorialSupportModule.m_TutorialNodeDict offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_AdvLevelGraphCmpt) == 0x48, "TutorialSupportModule.m_AdvLevelGraphCmpt offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_CachePoint) == 0x50, "TutorialSupportModule.m_CachePoint offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_TutorialMaskFilter) == 0x58, "TutorialSupportModule.m_TutorialMaskFilter offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_TutorialJsonConfigRef_k_u_BackingField) == 0x60, "TutorialSupportModule.m_TutorialJsonConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_TriggerTutorialListenerList) == 0x68, "TutorialSupportModule.m_TriggerTutorialListenerList offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_PendingTaskUnlockKeys) == 0x70, "TutorialSupportModule.m_PendingTaskUnlockKeys offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_TutorialUIMaskTrans) == 0x78, "TutorialSupportModule.m_TutorialUIMaskTrans offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_DynamicValueEvaluator) == 0x80, "TutorialSupportModule.m_DynamicValueEvaluator offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_AllRuntimeTutorialNodeList) == 0x88, "TutorialSupportModule.m_AllRuntimeTutorialNodeList offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_TutorialBlockMaskTrans) == 0x90, "TutorialSupportModule.m_TutorialBlockMaskTrans offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_BlockOperationCount) == 0x98, "TutorialSupportModule.m_BlockOperationCount offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_CacheInputType) == 0x9C, "TutorialSupportModule.m_CacheInputType offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_DebugPlatformType) == 0xA0, "TutorialSupportModule.m_DebugPlatformType offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_IsInTutorial_k_u_BackingField) == 0xA4, "TutorialSupportModule.m_IsInTutorial_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_CurrentInstanceID) == 0xA8, "TutorialSupportModule.m_CurrentInstanceID offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_IsBlockTutorial_k_u_BackingField) == 0xAC, "TutorialSupportModule.m_IsBlockTutorial_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialSupportModule, IsTutorialLockOperation) == 0xAD, "TutorialSupportModule.IsTutorialLockOperation offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_DataInited_k_u_BackingField) == 0xAE, "TutorialSupportModule.m_DataInited_k_u_BackingField offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_IsLockControllerHotSwitch) == 0xAF, "TutorialSupportModule.m_IsLockControllerHotSwitch offset mismatch");
static_assert(offsetof(TutorialSupportModule, TutorialBlockMaxWaitTime) == 0xB0, "TutorialSupportModule.TutorialBlockMaxWaitTime offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_BlockType) == 0xB4, "TutorialSupportModule.m_BlockType offset mismatch");
static_assert(offsetof(TutorialSupportModule, TutorialStateResponse) == 0xB8, "TutorialSupportModule.TutorialStateResponse offset mismatch");
static_assert(offsetof(TutorialSupportModule, m_RunningTutorialID) == 0xBC, "TutorialSupportModule.m_RunningTutorialID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
