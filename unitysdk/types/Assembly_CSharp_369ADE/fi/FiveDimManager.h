#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANMMOFEEPEP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BINEKJFCLMP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimManager__DOFContext.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDLMJDKPBGC__APOGKGKJMOF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ih/IHJCOALACON.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBEKNJDCLEI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nh/NHKOBIDDGBE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PALBAPMODCK.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/db/DBHHLOMCPDO.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fi/FiveDimCustomScreenTransferReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCustomScreenTransferStyle.h"

#define RPG_CLIENT_FIVEDIMMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE332420)
#define RPG_CLIENT_FIVEDIMMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE338B30)
#define RPG_CLIENT_FIVEDIMMANAGER_BEGINEXTERNALOBJECTHIDDEN_OFFSET UNITYSDK_OFFSET(0xE32DBD0)
#define RPG_CLIENT_FIVEDIMMANAGER_HIDEEXTERNALOBJECT_OFFSET UNITYSDK_OFFSET(0xE330EB0)
#define RPG_CLIENT_FIVEDIMMANAGER_RESTOREALLHIDDENEXTERNALOBJECTS_OFFSET UNITYSDK_OFFSET(0xE32F220)
#define RPG_CLIENT_FIVEDIMMANAGER_TRYGETITEMOVERRIDESYSTEM_OFFSET UNITYSDK_OFFSET(0xE3310F0)
#define RPG_CLIENT_FIVEDIMMANAGER_CLEARHIDDENEXTERNALOBJECTS_OFFSET UNITYSDK_OFFSET(0xE3311F0)
#define RPG_CLIENT_FIVEDIMMANAGER_REQUESTCREATEFIVEDIMENTITYASYNC_OFFSET UNITYSDK_OFFSET(0xE318190)
#define RPG_CLIENT_FIVEDIMMANAGER_CANCELCREATEFIVEDIMENTITYASYNC_OFFSET UNITYSDK_OFFSET(0xE32AE40)
#define RPG_CLIENT_FIVEDIMMANAGER_FINISHCREATEFIVEDIMENTITYIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xE317DC0)
#define RPG_CLIENT_FIVEDIMMANAGER_TICKFRAMESLICECREATEENTITIES_OFFSET UNITYSDK_OFFSET(0xE3313C0)
#define RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLECREATECONTEXT_OFFSET UNITYSDK_OFFSET(0xE3312B0)
#define RPG_CLIENT_FIVEDIMMANAGER_CLEARCREATECONTEXT_OFFSET UNITYSDK_OFFSET(0xE331780)
#define RPG_CLIENT_FIVEDIMMANAGER_REQUESTDESTROYFIVEDIMCONTEXT_OFFSET UNITYSDK_OFFSET(0xE32AF80)
#define RPG_CLIENT_FIVEDIMMANAGER_FINISHPENDINGDESTROYFIVEDIMCONTEXTIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xE3319C0)
#define RPG_CLIENT_FIVEDIMMANAGER_TICKFRAMESLICEDESTROYENTITIES_OFFSET UNITYSDK_OFFSET(0xE331C40)
#define RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLEDESTROYCONTEXT_OFFSET UNITYSDK_OFFSET(0xE331B40)
#define RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLEDESTROYCONTEXTFINISH_OFFSET UNITYSDK_OFFSET(0xE331E30)
#define RPG_CLIENT_FIVEDIMMANAGER_CLEARDESTROYCONTEXT_OFFSET UNITYSDK_OFFSET(0xE331EF0)
#define RPG_CLIENT_FIVEDIMMANAGER_ENABLETHREADTASK_OFFSET UNITYSDK_OFFSET(0xE331F50)
#define RPG_CLIENT_FIVEDIMMANAGER_INITTHREADTASK_OFFSET UNITYSDK_OFFSET(0xE331FC0)
#define RPG_CLIENT_FIVEDIMMANAGER_DISPOSETHREADTASK_OFFSET UNITYSDK_OFFSET(0xE332060)
#define RPG_CLIENT_FIVEDIMMANAGER_FLUSHENTITYCALCLODRESULT_OFFSET UNITYSDK_OFFSET(0xE3321D0)
#define RPG_CLIENT_FIVEDIMMANAGER_ONPIPELINECAMERADEACTIVATE_OFFSET UNITYSDK_OFFSET(0xE332610)
#define RPG_CLIENT_FIVEDIMMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE332830)
#define RPG_CLIENT_FIVEDIMMANAGER_INITONFINALSTEP_OFFSET UNITYSDK_OFFSET(0xE333140)
#define RPG_CLIENT_FIVEDIMMANAGER_TELEPORTTO_OFFSET UNITYSDK_OFFSET(0xE32C6C0)
#define RPG_CLIENT_FIVEDIMMANAGER_TELEPORTTO_OFFSET_2 UNITYSDK_OFFSET(0xE333FA0)
#define RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET UNITYSDK_OFFSET(0xE32CD70)
#define RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET_2 UNITYSDK_OFFSET(0xE334250)
#define RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET_3 UNITYSDK_OFFSET(0xE32CAE0)
#define RPG_CLIENT_FIVEDIMMANAGER_TRYREQUESTLEAVEGAMEWHENINSTANCEDESTROY_OFFSET UNITYSDK_OFFSET(0xE326E30)
#define RPG_CLIENT_FIVEDIMMANAGER_REGISTERGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE325B00)
#define RPG_CLIENT_FIVEDIMMANAGER_UNREGISTERGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE326C80)
#define RPG_CLIENT_FIVEDIMMANAGER_SETACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xE334840)
#define RPG_CLIENT_FIVEDIMMANAGER_SETCAMERAFOCUS_OFFSET UNITYSDK_OFFSET(0xE32EAD0)
#define RPG_CLIENT_FIVEDIMMANAGER_GETCAMERAACTIVEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE334D00)
#define RPG_CLIENT_FIVEDIMMANAGER_APPLYCAMERABLENDOUTCONFIG_OFFSET UNITYSDK_OFFSET(0xE334D60)
#define RPG_CLIENT_FIVEDIMMANAGER_HASCAMERALIVE_OFFSET UNITYSDK_OFFSET(0xE320CE0)
#define RPG_CLIENT_FIVEDIMMANAGER_APPLYCAMERADOFCONFIG_OFFSET UNITYSDK_OFFSET(0xE334F00)
#define RPG_CLIENT_FIVEDIMMANAGER_SETISOLATEDINSTANCE_OFFSET UNITYSDK_OFFSET(0xE32DF20)
#define RPG_CLIENT_FIVEDIMMANAGER_CLEARISOLATEDINSTANCE_OFFSET UNITYSDK_OFFSET(0xE32E190)
#define RPG_CLIENT_FIVEDIMMANAGER_HASISOLATEDINSTANCE_OFFSET UNITYSDK_OFFSET(0xE32B470)
#define RPG_CLIENT_FIVEDIMMANAGER_ISISOLATEDSHOWINSTANCE_OFFSET UNITYSDK_OFFSET(0xE32B4C0)
#define RPG_CLIENT_FIVEDIMMANAGER_SYNCTRANSFORMBEFOREFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE335430)
#define RPG_CLIENT_FIVEDIMMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xE335490)
#define RPG_CLIENT_FIVEDIMMANAGER_ENDOFLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE335900)
#define RPG_CLIENT_FIVEDIMMANAGER_CLEARTELEPORTINSTANCE_OFFSET UNITYSDK_OFFSET(0xE335CD0)
#define RPG_CLIENT_FIVEDIMMANAGER_CLEARLEAVEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE335D30)
#define RPG_CLIENT_FIVEDIMMANAGER_APPLYTELEPORTTO_OFFSET UNITYSDK_OFFSET(0xE335D90)
#define RPG_CLIENT_FIVEDIMMANAGER_APPLYLEAVEFROM_OFFSET UNITYSDK_OFFSET(0xE335F20)
#define RPG_CLIENT_FIVEDIMMANAGER_APPLYLEAVEFROM_OFFSET_2 UNITYSDK_OFFSET(0xE3360B0)
#define RPG_CLIENT_FIVEDIMMANAGER_GETTELEPORTFIVEDIMINFO_OFFSET UNITYSDK_OFFSET(0xE3361B0)
#define RPG_CLIENT_FIVEDIMMANAGER_ISLEAVENEEDMAPROTATIONSWITCHPOSE_OFFSET UNITYSDK_OFFSET(0xE336590)
#define RPG_CLIENT_FIVEDIMMANAGER_OPENCUSTOMSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xE336730)
#define RPG_CLIENT_FIVEDIMMANAGER_CLOSECUSTOMSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xE3369F0)
#define RPG_CLIENT_FIVEDIMMANAGER_SYNCCUSTOMSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xE336B50)
#define RPG_CLIENT_FIVEDIMMANAGER_ISCUSTOMSCREENTRANSFEROPENED_OFFSET UNITYSDK_OFFSET(0xE336C90)
#define RPG_CLIENT_FIVEDIMMANAGER_ISCUSTOMSCREENTRANSFERFULLOPENED_OFFSET UNITYSDK_OFFSET(0xE336CE0)
#define RPG_CLIENT_FIVEDIMMANAGER_SETNEEDCHENLINGFRAMECAPTURE_OFFSET UNITYSDK_OFFSET(0xE336D90)
#define RPG_CLIENT_FIVEDIMMANAGER_LOCKFIVEDIMGROUPLOAD_OFFSET UNITYSDK_OFFSET(0xE32F760)
#define RPG_CLIENT_FIVEDIMMANAGER_UNLOCKFIVEDIMGROUPLOAD_OFFSET UNITYSDK_OFFSET(0xE32F8E0)
#define RPG_CLIENT_FIVEDIMMANAGER_CLEARALLGROUPLOADLOCKS_OFFSET UNITYSDK_OFFSET(0xE332DA0)
#define RPG_CLIENT_FIVEDIMMANAGER_ONFIVEDIMINSTANCECHANGED_OFFSET UNITYSDK_OFFSET(0xE336DE0)
#define RPG_CLIENT_FIVEDIMMANAGER_TRYREFRESHGROUPLOADSTATE_OFFSET UNITYSDK_OFFSET(0xE335730)
#define RPG_CLIENT_FIVEDIMMANAGER_APPLYINITIALGAME_OFFSET UNITYSDK_OFFSET(0xE3331F0)
#define RPG_CLIENT_FIVEDIMMANAGER_ISINITIALGAMELOADFINISH_OFFSET UNITYSDK_OFFSET(0xE336F70)
#define RPG_CLIENT_FIVEDIMMANAGER_TICKTELEPORTINSTANCE_OFFSET UNITYSDK_OFFSET(0xE335580)
#define RPG_CLIENT_FIVEDIMMANAGER_TICKLEAVEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE335640)
#define RPG_CLIENT_FIVEDIMMANAGER_TRYUNLOADINSTANCECONTAINER_OFFSET UNITYSDK_OFFSET(0xE335FD0)
#define RPG_CLIENT_FIVEDIMMANAGER_REMOVEPENDINGUNLOADINSTANCECONTAINER_OFFSET UNITYSDK_OFFSET(0xE337240)
#define RPG_CLIENT_FIVEDIMMANAGER_REQUESTUNLOADINSTANCECONTAINER_OFFSET UNITYSDK_OFFSET(0xE337390)
#define RPG_CLIENT_FIVEDIMMANAGER_TICKPENDINGUNLOADINSTANCECONTAINERS_OFFSET UNITYSDK_OFFSET(0xE3374E0)
#define RPG_CLIENT_FIVEDIMMANAGER_APPLYISOLATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE334FD0)
#define RPG_CLIENT_FIVEDIMMANAGER_UPDATEACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xE3349F0)
#define RPG_CLIENT_FIVEDIMMANAGER_TICKDOF_OFFSET UNITYSDK_OFFSET(0xE3357A0)
#define RPG_CLIENT_FIVEDIMMANAGER_UPDATEDOFCONTEXT_OFFSET UNITYSDK_OFFSET(0xE337CC0)
#define RPG_CLIENT_FIVEDIMMANAGER_GETDOFFOCUSLENGTH_OFFSET UNITYSDK_OFFSET(0xE337ED0)
#define RPG_CLIENT_FIVEDIMMANAGER_APPLYDOF_OFFSET UNITYSDK_OFFSET(0xE3376C0)
#define RPG_CLIENT_FIVEDIMMANAGER_RESETDOF_OFFSET UNITYSDK_OFFSET(0xE332C80)
#define RPG_CLIENT_FIVEDIMMANAGER_GETPLAYER3DTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE334110)
#define RPG_CLIENT_FIVEDIMMANAGER_TICKCHENLINGFRAMECAPTURE_OFFSET UNITYSDK_OFFSET(0xE335BF0)
#define RPG_CLIENT_FIVEDIMMANAGER_UPDATEFIVEDIMINSTANCERENDER_OFFSET UNITYSDK_OFFSET(0xE335960)
#define RPG_CLIENT_FIVEDIMMANAGER_CALCFIVEDIMINSTANCEISINCAMERAFRUSTUM_OFFSET UNITYSDK_OFFSET(0xE338610)
#define RPG_CLIENT_FIVEDIMMANAGER_GETFIVEDIMGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE3322A0)
#define RPG_CLIENT_FIVEDIMMANAGER_TASKFORCESETFIVEDIMLOADMODE_OFFSET UNITYSDK_OFFSET(0xE338860)
#define RPG_CLIENT_FIVEDIMMANAGER_TRIGGERFIVEDIMPRELOAD_OFFSET UNITYSDK_OFFSET(0xE338920)
#define RPG_CLIENT_FIVEDIMMANAGER_HIDEALLFIVEDIM_OFFSET UNITYSDK_OFFSET(0xE3389B0)
#define RPG_CLIENT_FIVEDIMMANAGER_REFRESHENTITYVISIBLEWHENENTERORLEAVEFIVEDIM_OFFSET UNITYSDK_OFFSET(0xE32DA90)
#define RPG_CLIENT_FIVEDIMMANAGER_GET_ISTELEPORTINGORLEAVING_OFFSET UNITYSDK_OFFSET(0xE3338D0)
#define RPG_CLIENT_FIVEDIMMANAGER_GET_ISLEAVINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xE338AC0)
#define RPG_CLIENT_FIVEDIMMANAGER_GET_ISOLATEDGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE338AD0)
#define RPG_CLIENT_FIVEDIMMANAGER_SET_ISOLATEDGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE338AE0)
#define RPG_CLIENT_FIVEDIMMANAGER_GET_FIVEDIMAUDIOMANAGER_OFFSET UNITYSDK_OFFSET(0xE338AF0)
#define RPG_CLIENT_FIVEDIMMANAGER_SET_FIVEDIMAUDIOMANAGER_OFFSET UNITYSDK_OFFSET(0xE338B00)
#define RPG_CLIENT_FIVEDIMMANAGER_GET_ENABLESYNCLOADINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xE338B10)
#define RPG_CLIENT_FIVEDIMMANAGER_SET_ENABLESYNCLOADINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xE338B20)

namespace RPG::Client {
namespace offsets {
struct FiveDimManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62981u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeleportInstance = 0x10u;
    static constexpr ::std::size_t kField_m_AllGameInstances = 0x18u;
    static constexpr ::std::size_t kField_m_CameraFocusInstance = 0x20u;
    static constexpr ::std::size_t kField_m_FiveDimAudioManager_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PendingUnloadGameInstances = 0x30u;
    static constexpr ::std::size_t kField_m_PipelineCameraController = 0x38u;
    static constexpr ::std::size_t kField_m_PendingDestroyContextPool = 0x40u;
    static constexpr ::std::size_t kField_m_LodThreadTask = 0x48u;
    static constexpr ::std::size_t kField_m_ActiveCameras = 0x50u;
    static constexpr ::std::size_t kField_m_LeaveInstance = 0x58u;
    static constexpr ::std::size_t kField_m_HiddenExternalGOs = 0x60u;
    static constexpr ::std::size_t kField_m_LastCameraContext = 0x68u;
    static constexpr ::std::size_t kField_m_GroupLoadLockCounters = 0x70u;
    static constexpr ::std::size_t kField_m_CreateContext = 0x78u;
    static constexpr ::std::size_t kField_m_HiddenExternalHandles = 0x80u;
    static constexpr ::std::size_t kField_m_LastSyncTransformFrameCount = 0x88u;
    static constexpr ::std::size_t kField_m_DOFContext = 0x8Cu;
    static constexpr ::std::size_t kField_m_EnableSyncLoadingInstance_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_NeedChenLingFrameCapture = 0xA5u;
    static constexpr ::std::size_t kField_m_LastCustomScreenTransferStyle = 0xA8u;
    static constexpr ::std::size_t kField_m_PlayerInAnyFiveDim = 0xACu;
    static constexpr ::std::size_t kField_m_IsBeginExternalObjectHidden = 0xADu;
    static constexpr ::std::size_t kField_m_ShouldRefreshGroupLoadState = 0xAEu;
    static constexpr ::std::size_t kField_m_IsolatedGameInstance_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_CurrentCustomScreenTransferStyle = 0xC0u;
    static constexpr ::std::size_t kField_m_CustomScreenTransferReason = 0xC4u;
    static constexpr ::std::uint32_t kStatic_s_CutBlendConfig = 0x69A10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE332420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE338B30u;
    static constexpr ::std::uintptr_t kRva_BeginExternalObjectHidden = 0xE32DBD0u;
    static constexpr ::std::uintptr_t kRva_HideExternalObject = 0xE330EB0u;
    static constexpr ::std::uintptr_t kRva_RestoreAllHiddenExternalObjects = 0xE32F220u;
    static constexpr ::std::uintptr_t kRva_m_TryGetItemOverrideSystem = 0xE3310F0u;
    static constexpr ::std::uintptr_t kRva_m_ClearHiddenExternalObjects = 0xE3311F0u;
    static constexpr ::std::uintptr_t kRva_RequestCreateFiveDimEntityAsync = 0xE318190u;
    static constexpr ::std::uintptr_t kRva_CancelCreateFiveDimEntityAsync = 0xE32AE40u;
    static constexpr ::std::uintptr_t kRva_FinishCreateFiveDimEntityImmediately = 0xE317DC0u;
    static constexpr ::std::uintptr_t kRva_m_TickFrameSliceCreateEntities = 0xE3313C0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessSingleCreateContext = 0xE3312B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearCreateContext = 0xE331780u;
    static constexpr ::std::uintptr_t kRva_RequestDestroyFiveDimContext = 0xE32AF80u;
    static constexpr ::std::uintptr_t kRva_FinishPendingDestroyFiveDimContextImmediate = 0xE3319C0u;
    static constexpr ::std::uintptr_t kRva_m_TickFrameSliceDestroyEntities = 0xE331C40u;
    static constexpr ::std::uintptr_t kRva_m_ProcessSingleDestroyContext = 0xE331B40u;
    static constexpr ::std::uintptr_t kRva_m_ProcessSingleDestroyContextFinish = 0xE331E30u;
    static constexpr ::std::uintptr_t kRva_m_ClearDestroyContext = 0xE331EF0u;
    static constexpr ::std::uintptr_t kRva_EnableThreadTask = 0xE331F50u;
    static constexpr ::std::uintptr_t kRva_m_InitThreadTask = 0xE331FC0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeThreadTask = 0xE332060u;
    static constexpr ::std::uintptr_t kRva_FlushEntityCalcLodResult = 0xE3321D0u;
    static constexpr ::std::uintptr_t kRva_m_OnPipelineCameraDeactivate = 0xE332610u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE332830u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitOnFinalStep = 0xE333140u;
    static constexpr ::std::uintptr_t kRva_TeleportTo = 0xE32C6C0u;
    static constexpr ::std::uintptr_t kRva_TeleportTo_2 = 0xE333FA0u;
    static constexpr ::std::uintptr_t kRva_LeaveCurrentGame = 0xE32CD70u;
    static constexpr ::std::uintptr_t kRva_LeaveCurrentGame_2 = 0xE334250u;
    static constexpr ::std::uintptr_t kRva_LeaveCurrentGame_3 = 0xE32CAE0u;
    static constexpr ::std::uintptr_t kRva_TryRequestLeaveGameWhenInstanceDestroy = 0xE326E30u;
    static constexpr ::std::uintptr_t kRva_RegisterGameInstance = 0xE325B00u;
    static constexpr ::std::uintptr_t kRva_UnRegisterGameInstance = 0xE326C80u;
    static constexpr ::std::uintptr_t kRva_SetActiveCamera = 0xE334840u;
    static constexpr ::std::uintptr_t kRva_SetCameraFocus = 0xE32EAD0u;
    static constexpr ::std::uintptr_t kRva_GetCameraActiveInstance = 0xE334D00u;
    static constexpr ::std::uintptr_t kRva_ApplyCameraBlendOutConfig = 0xE334D60u;
    static constexpr ::std::uintptr_t kRva_HasCameraLive = 0xE320CE0u;
    static constexpr ::std::uintptr_t kRva_ApplyCameraDOFConfig = 0xE334F00u;
    static constexpr ::std::uintptr_t kRva_SetIsolatedInstance = 0xE32DF20u;
    static constexpr ::std::uintptr_t kRva_ClearIsolatedInstance = 0xE32E190u;
    static constexpr ::std::uintptr_t kRva_HasIsolatedInstance = 0xE32B470u;
    static constexpr ::std::uintptr_t kRva_IsIsolatedShowInstance = 0xE32B4C0u;
    static constexpr ::std::uintptr_t kRva_SyncTransformBeforeFixedUpdate = 0xE335430u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE335490u;
    static constexpr ::std::uintptr_t kRva_EndOfLateUpdate = 0xE335900u;
    static constexpr ::std::uintptr_t kRva_ClearTeleportInstance = 0xE335CD0u;
    static constexpr ::std::uintptr_t kRva_ClearLeaveInstance = 0xE335D30u;
    static constexpr ::std::uintptr_t kRva_ApplyTeleportTo = 0xE335D90u;
    static constexpr ::std::uintptr_t kRva_ApplyLeaveFrom = 0xE335F20u;
    static constexpr ::std::uintptr_t kRva_ApplyLeaveFrom_2 = 0xE3360B0u;
    static constexpr ::std::uintptr_t kRva_GetTeleportFiveDimInfo = 0xE3361B0u;
    static constexpr ::std::uintptr_t kRva_IsLeaveNeedMapRotationSwitchPose = 0xE336590u;
    static constexpr ::std::uintptr_t kRva_OpenCustomScreenTransfer = 0xE336730u;
    static constexpr ::std::uintptr_t kRva_CloseCustomScreenTransfer = 0xE3369F0u;
    static constexpr ::std::uintptr_t kRva_SyncCustomScreenTransfer = 0xE336B50u;
    static constexpr ::std::uintptr_t kRva_IsCustomScreenTransferOpened = 0xE336C90u;
    static constexpr ::std::uintptr_t kRva_IsCustomScreenTransferFullOpened = 0xE336CE0u;
    static constexpr ::std::uintptr_t kRva_SetNeedChenLingFrameCapture = 0xE336D90u;
    static constexpr ::std::uintptr_t kRva_LockFiveDimGroupLoad = 0xE32F760u;
    static constexpr ::std::uintptr_t kRva_UnlockFiveDimGroupLoad = 0xE32F8E0u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllGroupLoadLocks = 0xE332DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnFiveDimInstanceChanged = 0xE336DE0u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshGroupLoadState = 0xE335730u;
    static constexpr ::std::uintptr_t kRva_m_ApplyInitialGame = 0xE3331F0u;
    static constexpr ::std::uintptr_t kRva_m_IsInitialGameLoadFinish = 0xE336F70u;
    static constexpr ::std::uintptr_t kRva_m_TickTeleportInstance = 0xE335580u;
    static constexpr ::std::uintptr_t kRva_m_TickLeaveInstance = 0xE335640u;
    static constexpr ::std::uintptr_t kRva_m_TryUnloadInstanceContainer = 0xE335FD0u;
    static constexpr ::std::uintptr_t kRva_RemovePendingUnloadInstanceContainer = 0xE337240u;
    static constexpr ::std::uintptr_t kRva_RequestUnloadInstanceContainer = 0xE337390u;
    static constexpr ::std::uintptr_t kRva_m_TickPendingUnloadInstanceContainers = 0xE3374E0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyIsolateInstance = 0xE334FD0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateActiveCamera = 0xE3349F0u;
    static constexpr ::std::uintptr_t kRva_m_TickDOF = 0xE3357A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDOFContext = 0xE337CC0u;
    static constexpr ::std::uintptr_t kRva_m_GetDOFFocusLength = 0xE337ED0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyDOF = 0xE3376C0u;
    static constexpr ::std::uintptr_t kRva_m_ResetDOF = 0xE332C80u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayer3DTransform = 0xE334110u;
    static constexpr ::std::uintptr_t kRva_m_TickChenLingFrameCapture = 0xE335BF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFiveDimInstanceRender = 0xE335960u;
    static constexpr ::std::uintptr_t kRva_m_CalcFiveDimInstanceIsInCameraFrustum = 0xE338610u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimGameInstance = 0xE3322A0u;
    static constexpr ::std::uintptr_t kRva_TaskForceSetFiveDimLoadMode = 0xE338860u;
    static constexpr ::std::uintptr_t kRva_TriggerFiveDimPreload = 0xE338920u;
    static constexpr ::std::uintptr_t kRva_HideAllFiveDim = 0xE3389B0u;
    static constexpr ::std::uintptr_t kRva_RefreshEntityVisibleWhenEnterOrLeaveFiveDim = 0xE32DA90u;
    static constexpr ::std::uintptr_t kRva_get_IsTeleportingOrLeaving = 0xE3338D0u;
    static constexpr ::std::uintptr_t kRva_get_IsLeavingInstance = 0xE338AC0u;
    static constexpr ::std::uintptr_t kRva_get_IsolatedGameInstance = 0xE338AD0u;
    static constexpr ::std::uintptr_t kRva_set_IsolatedGameInstance = 0xE338AE0u;
    static constexpr ::std::uintptr_t kRva_get_FiveDimAudioManager = 0xE338AF0u;
    static constexpr ::std::uintptr_t kRva_set_FiveDimAudioManager = 0xE338B00u;
    static constexpr ::std::uintptr_t kRva_get_EnableSyncLoadingInstance = 0xE338B10u;
    static constexpr ::std::uintptr_t kRva_set_EnableSyncLoadingInstance = 0xE338B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimManager_TypeDefinitionIndex = 62981u;
#pragma pack(push, 1)
class FiveDimManager : public ::Il2CppObject {
public:
    using AsyncCreateContext = ::RPG::Client::FiveDimManager__AsyncCreateContext;
    using PendingDestroyContext = ::RPG::Client::FiveDimManager__PendingDestroyContext;
    using CameraContext = ::RPG::Client::FiveDimManager__CameraContext;
    using DOFContext = ::RPG::Client::FiveDimManager__DOFContext;
    using IsolatedGameInstanceInfo = ::RPG::Client::FiveDimManager__IsolatedGameInstanceInfo;
    ::HJICPKHLHAK* m_TeleportInstance; // 0x10
    ::Il2CppList<::RPG::Client::FiveDimGameInstance*>* m_AllGameInstances; // 0x18
    ::RPG::Client::FiveDimGameInstance* m_CameraFocusInstance; // 0x20
    ::MBLCCFAFPFD* m_FiveDimAudioManager_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::FiveDimGameInstance*>* m_PendingUnloadGameInstances; // 0x30
    ::IDLMJDKPBGC* m_PipelineCameraController; // 0x38
    ::Il2CppList<::RPG::Client::FiveDimManager__PendingDestroyContext*>* m_PendingDestroyContextPool; // 0x40
    ::MGGFEDHFKPC* m_LodThreadTask; // 0x48
    ::Il2CppDictionary<::RPG::Client::FiveDimGameInstance*, ::RPG::Client::FiveDimManager__CameraContext*>* m_ActiveCameras; // 0x50
    ::DNGDKOGLNFP* m_LeaveInstance; // 0x58
    ::Il2CppObject* m_HiddenExternalGOs; // 0x60
    ::RPG::Client::FiveDimManager__CameraContext* m_LastCameraContext; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_GroupLoadLockCounters; // 0x70
    ::Il2CppList<::RPG::Client::FiveDimManager__AsyncCreateContext*>* m_CreateContext; // 0x78
    ::Il2CppObject* m_HiddenExternalHandles; // 0x80
    ::System::Int32 m_LastSyncTransformFrameCount; // 0x88
    ::RPG::Client::FiveDimManager__DOFContext m_DOFContext; // 0x8C
    ::System::Boolean m_EnableSyncLoadingInstance_k_u_BackingField; // 0xA4
    ::System::Boolean m_NeedChenLingFrameCapture; // 0xA5
    ::std::uint8_t _pad_0xA6[0x2];
    ::RPG::GameCore::FiveDimCustomScreenTransferStyle m_LastCustomScreenTransferStyle; // 0xA8
    ::System::Boolean m_PlayerInAnyFiveDim; // 0xAC
    ::System::Boolean m_IsBeginExternalObjectHidden; // 0xAD
    ::System::Boolean m_ShouldRefreshGroupLoadState; // 0xAE
    ::std::uint8_t _pad_0xAF[0x1];
    ::std::uint8_t m_IsolatedGameInstance_k_u_BackingField[0x10]; // 0xB0 (opaque: System.Nullable<RPG.Client.FiveDimManager+IsolatedGameInstanceInfo>)
    ::RPG::GameCore::FiveDimCustomScreenTransferStyle m_CurrentCustomScreenTransferStyle; // 0xC0
    ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason m_CustomScreenTransferReason; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FiveDimVCameraBlendConfig** StaticGet_s_CutBlendConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::FiveDimVCameraBlendConfig**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimManager_TypeDefinitionIndex, 0x69A10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE332420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE338B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginExternalObjectHidden = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginExternalObjectHidden { static constexpr ::std::uintptr_t rva = 0xE32DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginExternalObjectHidden"; using Fn = Fn_BeginExternalObjectHidden; };
    ::System::Void BeginExternalObjectHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_BEGINEXTERNALOBJECTHIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_BEGINEXTERNALOBJECTHIDDEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideExternalObject = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HideExternalObject { static constexpr ::std::uintptr_t rva = 0xE330EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideExternalObject"; using Fn = Fn_HideExternalObject; };
    ::System::Boolean HideExternalObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_HIDEEXTERNALOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_HIDEEXTERNALOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RestoreAllHiddenExternalObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreAllHiddenExternalObjects { static constexpr ::std::uintptr_t rva = 0xE32F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreAllHiddenExternalObjects"; using Fn = Fn_RestoreAllHiddenExternalObjects; };
    ::System::Void RestoreAllHiddenExternalObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_RESTOREALLHIDDENEXTERNALOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_RESTOREALLHIDDENEXTERNALOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetItemOverrideSystem = ::System::Boolean (*)(void*, ::CCMOIFIMAIL**, const ::MethodInfo*);
    struct Hook_m_TryGetItemOverrideSystem { static constexpr ::std::uintptr_t rva = 0xE3310F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetItemOverrideSystem"; using Fn = Fn_m_TryGetItemOverrideSystem; };
    ::System::Boolean m_TryGetItemOverrideSystem(::CCMOIFIMAIL** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TRYGETITEMOVERRIDESYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CCMOIFIMAIL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TRYGETITEMOVERRIDESYSTEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearHiddenExternalObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearHiddenExternalObjects { static constexpr ::std::uintptr_t rva = 0xE3311F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearHiddenExternalObjects"; using Fn = Fn_m_ClearHiddenExternalObjects; };
    ::System::Void m_ClearHiddenExternalObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CLEARHIDDENEXTERNALOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CLEARHIDDENEXTERNALOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestCreateFiveDimEntityAsync = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::PEEDLCHFAFL*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestCreateFiveDimEntityAsync { static constexpr ::std::uintptr_t rva = 0xE318190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCreateFiveDimEntityAsync"; using Fn = Fn_RequestCreateFiveDimEntityAsync; };
    ::System::Void RequestCreateFiveDimEntityAsync(::RPG::Client::FiveDimGameInstance* a1, ::PEEDLCHFAFL* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_REQUESTCREATEFIVEDIMENTITYASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::PEEDLCHFAFL*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_REQUESTCREATEFIVEDIMENTITYASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CancelCreateFiveDimEntityAsync = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_CancelCreateFiveDimEntityAsync { static constexpr ::std::uintptr_t rva = 0xE32AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelCreateFiveDimEntityAsync"; using Fn = Fn_CancelCreateFiveDimEntityAsync; };
    ::System::Void CancelCreateFiveDimEntityAsync(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CANCELCREATEFIVEDIMENTITYASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CANCELCREATEFIVEDIMENTITYASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishCreateFiveDimEntityImmediately = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_FinishCreateFiveDimEntityImmediately { static constexpr ::std::uintptr_t rva = 0xE317DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishCreateFiveDimEntityImmediately"; using Fn = Fn_FinishCreateFiveDimEntityImmediately; };
    ::System::Void FinishCreateFiveDimEntityImmediately(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_FINISHCREATEFIVEDIMENTITYIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_FINISHCREATEFIVEDIMENTITYIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickFrameSliceCreateEntities = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TickFrameSliceCreateEntities { static constexpr ::std::uintptr_t rva = 0xE3313C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickFrameSliceCreateEntities"; using Fn = Fn_m_TickFrameSliceCreateEntities; };
    ::System::Void m_TickFrameSliceCreateEntities(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TICKFRAMESLICECREATEENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TICKFRAMESLICECREATEENTITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessSingleCreateContext = ::System::Void (*)(void*, ::RPG::Client::FiveDimManager__AsyncCreateContext*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ProcessSingleCreateContext { static constexpr ::std::uintptr_t rva = 0xE3312B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessSingleCreateContext"; using Fn = Fn_m_ProcessSingleCreateContext; };
    ::System::Void m_ProcessSingleCreateContext(::RPG::Client::FiveDimManager__AsyncCreateContext* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLECREATECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimManager__AsyncCreateContext*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLECREATECONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClearCreateContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCreateContext { static constexpr ::std::uintptr_t rva = 0xE331780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCreateContext"; using Fn = Fn_m_ClearCreateContext; };
    ::System::Void m_ClearCreateContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CLEARCREATECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CLEARCREATECONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestDestroyFiveDimContext = ::System::Void (*)(void*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RequestDestroyFiveDimContext { static constexpr ::std::uintptr_t rva = 0xE32AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDestroyFiveDimContext"; using Fn = Fn_RequestDestroyFiveDimContext; };
    ::System::Void RequestDestroyFiveDimContext(::PEEDLCHFAFL* a1, ::NDDFLGNNMDK* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_REQUESTDESTROYFIVEDIMCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_REQUESTDESTROYFIVEDIMCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FinishPendingDestroyFiveDimContextImmediate = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishPendingDestroyFiveDimContextImmediate { static constexpr ::std::uintptr_t rva = 0xE3319C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishPendingDestroyFiveDimContextImmediate"; using Fn = Fn_FinishPendingDestroyFiveDimContextImmediate; };
    ::System::Void FinishPendingDestroyFiveDimContextImmediate(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_FINISHPENDINGDESTROYFIVEDIMCONTEXTIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_FINISHPENDINGDESTROYFIVEDIMCONTEXTIMMEDIATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickFrameSliceDestroyEntities = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TickFrameSliceDestroyEntities { static constexpr ::std::uintptr_t rva = 0xE331C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickFrameSliceDestroyEntities"; using Fn = Fn_m_TickFrameSliceDestroyEntities; };
    ::System::Void m_TickFrameSliceDestroyEntities(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TICKFRAMESLICEDESTROYENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TICKFRAMESLICEDESTROYENTITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessSingleDestroyContext = ::System::Void (*)(void*, ::RPG::Client::FiveDimManager__PendingDestroyContext*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_ProcessSingleDestroyContext { static constexpr ::std::uintptr_t rva = 0xE331B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessSingleDestroyContext"; using Fn = Fn_m_ProcessSingleDestroyContext; };
    ::System::Void m_ProcessSingleDestroyContext(::RPG::Client::FiveDimManager__PendingDestroyContext* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLEDESTROYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimManager__PendingDestroyContext*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLEDESTROYCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessSingleDestroyContextFinish = ::System::Void (*)(void*, ::RPG::Client::FiveDimManager__PendingDestroyContext*, const ::MethodInfo*);
    struct Hook_m_ProcessSingleDestroyContextFinish { static constexpr ::std::uintptr_t rva = 0xE331E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessSingleDestroyContextFinish"; using Fn = Fn_m_ProcessSingleDestroyContextFinish; };
    ::System::Void m_ProcessSingleDestroyContextFinish(::RPG::Client::FiveDimManager__PendingDestroyContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLEDESTROYCONTEXTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimManager__PendingDestroyContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_PROCESSSINGLEDESTROYCONTEXTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearDestroyContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDestroyContext { static constexpr ::std::uintptr_t rva = 0xE331EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDestroyContext"; using Fn = Fn_m_ClearDestroyContext; };
    ::System::Void m_ClearDestroyContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CLEARDESTROYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CLEARDESTROYCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableThreadTask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableThreadTask { static constexpr ::std::uintptr_t rva = 0xE331F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableThreadTask"; using Fn = Fn_EnableThreadTask; };
    ::System::Void EnableThreadTask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ENABLETHREADTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ENABLETHREADTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitThreadTask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitThreadTask { static constexpr ::std::uintptr_t rva = 0xE331FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitThreadTask"; using Fn = Fn_m_InitThreadTask; };
    ::System::Void m_InitThreadTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_INITTHREADTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_INITTHREADTASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeThreadTask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeThreadTask { static constexpr ::std::uintptr_t rva = 0xE332060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeThreadTask"; using Fn = Fn_m_DisposeThreadTask; };
    ::System::Void m_DisposeThreadTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_DISPOSETHREADTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_DISPOSETHREADTASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FlushEntityCalcLodResult = ::System::Void (*)(void*, ::NBEKNJDCLEI, const ::MethodInfo*);
    struct Hook_FlushEntityCalcLodResult { static constexpr ::std::uintptr_t rva = 0xE3321D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushEntityCalcLodResult"; using Fn = Fn_FlushEntityCalcLodResult; };
    ::System::Void FlushEntityCalcLodResult(::NBEKNJDCLEI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_FLUSHENTITYCALCLODRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBEKNJDCLEI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_FLUSHENTITYCALCLODRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPipelineCameraDeactivate = ::System::Void (*)(void*, ::IDLMJDKPBGC__APOGKGKJMOF, const ::MethodInfo*);
    struct Hook_m_OnPipelineCameraDeactivate { static constexpr ::std::uintptr_t rva = 0xE332610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPipelineCameraDeactivate"; using Fn = Fn_m_OnPipelineCameraDeactivate; };
    ::System::Void m_OnPipelineCameraDeactivate(::IDLMJDKPBGC__APOGKGKJMOF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ONPIPELINECAMERADEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDLMJDKPBGC__APOGKGKJMOF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ONPIPELINECAMERADEACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE332830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitOnFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitOnFinalStep { static constexpr ::std::uintptr_t rva = 0xE333140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitOnFinalStep"; using Fn = Fn_InitOnFinalStep; };
    ::System::Void InitOnFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_INITONFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_INITONFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TeleportTo = ::System::Void (*)(void*, ::ANMMOFEEPEP, ::IHJCOALACON, const ::MethodInfo*);
    struct Hook_TeleportTo { static constexpr ::std::uintptr_t rva = 0xE32C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeleportTo"; using Fn = Fn_TeleportTo; };
    ::System::Void TeleportTo(::ANMMOFEEPEP a1, ::IHJCOALACON a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TELEPORTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMMOFEEPEP, ::IHJCOALACON, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TELEPORTTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TeleportTo_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TeleportTo_2 { static constexpr ::std::uintptr_t rva = 0xE333FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeleportTo"; using Fn = Fn_TeleportTo_2; };
    ::System::Void TeleportTo_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TELEPORTTO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TELEPORTTO_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LeaveCurrentGame = ::System::Void (*)(void*, ::PALBAPMODCK, const ::MethodInfo*);
    struct Hook_LeaveCurrentGame { static constexpr ::std::uintptr_t rva = 0xE32CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveCurrentGame"; using Fn = Fn_LeaveCurrentGame; };
    ::System::Void LeaveCurrentGame(::PALBAPMODCK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PALBAPMODCK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LeaveCurrentGame_2 = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityRef*, ::PALBAPMODCK, const ::MethodInfo*);
    struct Hook_LeaveCurrentGame_2 { static constexpr ::std::uintptr_t rva = 0xE334250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveCurrentGame"; using Fn = Fn_LeaveCurrentGame_2; };
    ::System::Void LeaveCurrentGame_2(::RPG::GameCore::LevelEntityRef* a1, ::PALBAPMODCK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityRef*, ::PALBAPMODCK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LeaveCurrentGame_3 = ::System::Void (*)(void*, ::NHKOBIDDGBE, ::PALBAPMODCK, const ::MethodInfo*);
    struct Hook_LeaveCurrentGame_3 { static constexpr ::std::uintptr_t rva = 0xE32CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveCurrentGame"; using Fn = Fn_LeaveCurrentGame_3; };
    ::System::Void LeaveCurrentGame_3(::NHKOBIDDGBE a1, ::PALBAPMODCK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHKOBIDDGBE, ::PALBAPMODCK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_LEAVECURRENTGAME_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryRequestLeaveGameWhenInstanceDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRequestLeaveGameWhenInstanceDestroy { static constexpr ::std::uintptr_t rva = 0xE326E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRequestLeaveGameWhenInstanceDestroy"; using Fn = Fn_TryRequestLeaveGameWhenInstanceDestroy; };
    ::System::Void TryRequestLeaveGameWhenInstanceDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TRYREQUESTLEAVEGAMEWHENINSTANCEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TRYREQUESTLEAVEGAMEWHENINSTANCEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterGameInstance = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_RegisterGameInstance { static constexpr ::std::uintptr_t rva = 0xE325B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGameInstance"; using Fn = Fn_RegisterGameInstance; };
    ::System::Void RegisterGameInstance(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_REGISTERGAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_REGISTERGAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterGameInstance = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_UnRegisterGameInstance { static constexpr ::std::uintptr_t rva = 0xE326C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterGameInstance"; using Fn = Fn_UnRegisterGameInstance; };
    ::System::Void UnRegisterGameInstance(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_UNREGISTERGAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_UNREGISTERGAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActiveCamera = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::RPG::GameCore::FiveDimVCameraBlendConfig*, const ::MethodInfo*);
    struct Hook_SetActiveCamera { static constexpr ::std::uintptr_t rva = 0xE334840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveCamera"; using Fn = Fn_SetActiveCamera; };
    ::System::Void SetActiveCamera(::RPG::Client::FiveDimGameInstance* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2, ::RPG::GameCore::FiveDimVCameraBlendConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SETACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::RPG::GameCore::FiveDimVCameraBlendConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SETACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCameraFocus = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraFocus { static constexpr ::std::uintptr_t rva = 0xE32EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraFocus"; using Fn = Fn_SetCameraFocus; };
    ::System::Void SetCameraFocus(::RPG::Client::FiveDimGameInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SETCAMERAFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SETCAMERAFOCUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCameraActiveInstance = ::RPG::Client::FiveDimGameInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraActiveInstance { static constexpr ::std::uintptr_t rva = 0xE334D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraActiveInstance"; using Fn = Fn_GetCameraActiveInstance; };
    ::RPG::Client::FiveDimGameInstance* GetCameraActiveInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GETCAMERAACTIVEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimGameInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GETCAMERAACTIVEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyCameraBlendOutConfig = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::RPG::GameCore::FiveDimVCameraBlendConfig*, const ::MethodInfo*);
    struct Hook_ApplyCameraBlendOutConfig { static constexpr ::std::uintptr_t rva = 0xE334D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCameraBlendOutConfig"; using Fn = Fn_ApplyCameraBlendOutConfig; };
    ::System::Void ApplyCameraBlendOutConfig(::RPG::Client::FiveDimGameInstance* a1, ::RPG::GameCore::FiveDimVCameraBlendConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_APPLYCAMERABLENDOUTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::RPG::GameCore::FiveDimVCameraBlendConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_APPLYCAMERABLENDOUTCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasCameraLive = ::System::Boolean (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_HasCameraLive { static constexpr ::std::uintptr_t rva = 0xE320CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCameraLive"; using Fn = Fn_HasCameraLive; };
    ::System::Boolean HasCameraLive(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_HASCAMERALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_HASCAMERALIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyCameraDOFConfig = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::RPG::GameCore::FiveDimCameraDOFConfig*, const ::MethodInfo*);
    struct Hook_ApplyCameraDOFConfig { static constexpr ::std::uintptr_t rva = 0xE334F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCameraDOFConfig"; using Fn = Fn_ApplyCameraDOFConfig; };
    ::System::Void ApplyCameraDOFConfig(::RPG::Client::FiveDimGameInstance* a1, ::RPG::GameCore::FiveDimCameraDOFConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_APPLYCAMERADOFCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::RPG::GameCore::FiveDimCameraDOFConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_APPLYCAMERADOFCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIsolatedInstance = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsolatedInstance { static constexpr ::std::uintptr_t rva = 0xE32DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsolatedInstance"; using Fn = Fn_SetIsolatedInstance; };
    ::System::Void SetIsolatedInstance(::RPG::Client::FiveDimGameInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SETISOLATEDINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SETISOLATEDINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearIsolatedInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearIsolatedInstance { static constexpr ::std::uintptr_t rva = 0xE32E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearIsolatedInstance"; using Fn = Fn_ClearIsolatedInstance; };
    ::System::Void ClearIsolatedInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CLEARISOLATEDINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CLEARISOLATEDINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasIsolatedInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasIsolatedInstance { static constexpr ::std::uintptr_t rva = 0xE32B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIsolatedInstance"; using Fn = Fn_HasIsolatedInstance; };
    ::System::Boolean HasIsolatedInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_HASISOLATEDINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_HASISOLATEDINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIsolatedShowInstance = ::System::Boolean (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_IsIsolatedShowInstance { static constexpr ::std::uintptr_t rva = 0xE32B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIsolatedShowInstance"; using Fn = Fn_IsIsolatedShowInstance; };
    ::System::Boolean IsIsolatedShowInstance(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ISISOLATEDSHOWINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ISISOLATEDSHOWINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTransformBeforeFixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncTransformBeforeFixedUpdate { static constexpr ::std::uintptr_t rva = 0xE335430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTransformBeforeFixedUpdate"; using Fn = Fn_SyncTransformBeforeFixedUpdate; };
    ::System::Void SyncTransformBeforeFixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SYNCTRANSFORMBEFOREFIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SYNCTRANSFORMBEFOREFIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE335490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndOfLateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateUpdate { static constexpr ::std::uintptr_t rva = 0xE335900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndOfLateUpdate"; using Fn = Fn_EndOfLateUpdate; };
    ::System::Void EndOfLateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ENDOFLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ENDOFLATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearTeleportInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTeleportInstance { static constexpr ::std::uintptr_t rva = 0xE335CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTeleportInstance"; using Fn = Fn_ClearTeleportInstance; };
    ::System::Void ClearTeleportInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CLEARTELEPORTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CLEARTELEPORTINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearLeaveInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLeaveInstance { static constexpr ::std::uintptr_t rva = 0xE335D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLeaveInstance"; using Fn = Fn_ClearLeaveInstance; };
    ::System::Void ClearLeaveInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CLEARLEAVEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CLEARLEAVEINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyTeleportTo = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::DBHHLOMCPDO, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyTeleportTo { static constexpr ::std::uintptr_t rva = 0xE335D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTeleportTo"; using Fn = Fn_ApplyTeleportTo; };
    ::System::Void ApplyTeleportTo(::RPG::Client::FiveDimGameInstance* a1, ::DBHHLOMCPDO a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_APPLYTELEPORTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::DBHHLOMCPDO, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_APPLYTELEPORTTO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyLeaveFrom = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyLeaveFrom { static constexpr ::std::uintptr_t rva = 0xE335F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLeaveFrom"; using Fn = Fn_ApplyLeaveFrom; };
    ::System::Void ApplyLeaveFrom(::RPG::Client::FiveDimGameInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_APPLYLEAVEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_APPLYLEAVEFROM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ApplyLeaveFrom_2 = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::BINEKJFCLMP, const ::MethodInfo*);
    struct Hook_ApplyLeaveFrom_2 { static constexpr ::std::uintptr_t rva = 0xE3360B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLeaveFrom"; using Fn = Fn_ApplyLeaveFrom_2; };
    ::System::Void ApplyLeaveFrom_2(::RPG::Client::FiveDimGameInstance* a1, ::BINEKJFCLMP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_APPLYLEAVEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::BINEKJFCLMP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_APPLYLEAVEFROM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTeleportFiveDimInfo = ::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetTeleportFiveDimInfo { static constexpr ::std::uintptr_t rva = 0xE3361B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeleportFiveDimInfo"; using Fn = Fn_GetTeleportFiveDimInfo; };
    ::System::Boolean GetTeleportFiveDimInfo(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GETTELEPORTFIVEDIMINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GETTELEPORTFIVEDIMINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsLeaveNeedMapRotationSwitchPose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLeaveNeedMapRotationSwitchPose { static constexpr ::std::uintptr_t rva = 0xE336590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLeaveNeedMapRotationSwitchPose"; using Fn = Fn_IsLeaveNeedMapRotationSwitchPose; };
    ::System::Boolean IsLeaveNeedMapRotationSwitchPose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ISLEAVENEEDMAPROTATIONSWITCHPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ISLEAVENEEDMAPROTATIONSWITCHPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenCustomScreenTransfer = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason, ::RPG::GameCore::FiveDimCustomScreenTransferStyle, const ::MethodInfo*);
    struct Hook_OpenCustomScreenTransfer { static constexpr ::std::uintptr_t rva = 0xE336730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenCustomScreenTransfer"; using Fn = Fn_OpenCustomScreenTransfer; };
    ::System::Void OpenCustomScreenTransfer(::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason a1, ::RPG::GameCore::FiveDimCustomScreenTransferStyle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_OPENCUSTOMSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason, ::RPG::GameCore::FiveDimCustomScreenTransferStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_OPENCUSTOMSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CloseCustomScreenTransfer = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason, const ::MethodInfo*);
    struct Hook_CloseCustomScreenTransfer { static constexpr ::std::uintptr_t rva = 0xE3369F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseCustomScreenTransfer"; using Fn = Fn_CloseCustomScreenTransfer; };
    ::System::Void CloseCustomScreenTransfer(::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CLOSECUSTOMSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimCustomScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CLOSECUSTOMSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCustomScreenTransfer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncCustomScreenTransfer { static constexpr ::std::uintptr_t rva = 0xE336B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCustomScreenTransfer"; using Fn = Fn_SyncCustomScreenTransfer; };
    ::System::Void SyncCustomScreenTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SYNCCUSTOMSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SYNCCUSTOMSCREENTRANSFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCustomScreenTransferOpened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCustomScreenTransferOpened { static constexpr ::std::uintptr_t rva = 0xE336C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCustomScreenTransferOpened"; using Fn = Fn_IsCustomScreenTransferOpened; };
    ::System::Boolean IsCustomScreenTransferOpened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ISCUSTOMSCREENTRANSFEROPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ISCUSTOMSCREENTRANSFEROPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCustomScreenTransferFullOpened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCustomScreenTransferFullOpened { static constexpr ::std::uintptr_t rva = 0xE336CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCustomScreenTransferFullOpened"; using Fn = Fn_IsCustomScreenTransferFullOpened; };
    ::System::Boolean IsCustomScreenTransferFullOpened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ISCUSTOMSCREENTRANSFERFULLOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ISCUSTOMSCREENTRANSFERFULLOPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNeedChenLingFrameCapture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNeedChenLingFrameCapture { static constexpr ::std::uintptr_t rva = 0xE336D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeedChenLingFrameCapture"; using Fn = Fn_SetNeedChenLingFrameCapture; };
    ::System::Void SetNeedChenLingFrameCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SETNEEDCHENLINGFRAMECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SETNEEDCHENLINGFRAMECAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LockFiveDimGroupLoad = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LockFiveDimGroupLoad { static constexpr ::std::uintptr_t rva = 0xE32F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockFiveDimGroupLoad"; using Fn = Fn_LockFiveDimGroupLoad; };
    ::System::Void LockFiveDimGroupLoad(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_LOCKFIVEDIMGROUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_LOCKFIVEDIMGROUPLOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnlockFiveDimGroupLoad = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnlockFiveDimGroupLoad { static constexpr ::std::uintptr_t rva = 0xE32F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockFiveDimGroupLoad"; using Fn = Fn_UnlockFiveDimGroupLoad; };
    ::System::Void UnlockFiveDimGroupLoad(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_UNLOCKFIVEDIMGROUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_UNLOCKFIVEDIMGROUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearAllGroupLoadLocks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllGroupLoadLocks { static constexpr ::std::uintptr_t rva = 0xE332DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllGroupLoadLocks"; using Fn = Fn_m_ClearAllGroupLoadLocks; };
    ::System::Void m_ClearAllGroupLoadLocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CLEARALLGROUPLOADLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CLEARALLGROUPLOADLOCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFiveDimInstanceChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFiveDimInstanceChanged { static constexpr ::std::uintptr_t rva = 0xE336DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFiveDimInstanceChanged"; using Fn = Fn_m_OnFiveDimInstanceChanged; };
    ::System::Void m_OnFiveDimInstanceChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ONFIVEDIMINSTANCECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ONFIVEDIMINSTANCECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRefreshGroupLoadState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRefreshGroupLoadState { static constexpr ::std::uintptr_t rva = 0xE335730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshGroupLoadState"; using Fn = Fn_m_TryRefreshGroupLoadState; };
    ::System::Void m_TryRefreshGroupLoadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TRYREFRESHGROUPLOADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TRYREFRESHGROUPLOADSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyInitialGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyInitialGame { static constexpr ::std::uintptr_t rva = 0xE3331F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyInitialGame"; using Fn = Fn_m_ApplyInitialGame; };
    ::System::Void m_ApplyInitialGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_APPLYINITIALGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_APPLYINITIALGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInitialGameLoadFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInitialGameLoadFinish { static constexpr ::std::uintptr_t rva = 0xE336F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInitialGameLoadFinish"; using Fn = Fn_m_IsInitialGameLoadFinish; };
    ::System::Boolean m_IsInitialGameLoadFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_ISINITIALGAMELOADFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_ISINITIALGAMELOADFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickTeleportInstance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickTeleportInstance { static constexpr ::std::uintptr_t rva = 0xE335580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickTeleportInstance"; using Fn = Fn_m_TickTeleportInstance; };
    ::System::Void m_TickTeleportInstance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TICKTELEPORTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TICKTELEPORTINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickLeaveInstance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickLeaveInstance { static constexpr ::std::uintptr_t rva = 0xE335640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickLeaveInstance"; using Fn = Fn_m_TickLeaveInstance; };
    ::System::Void m_TickLeaveInstance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TICKLEAVEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TICKLEAVEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryUnloadInstanceContainer = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_m_TryUnloadInstanceContainer { static constexpr ::std::uintptr_t rva = 0xE335FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUnloadInstanceContainer"; using Fn = Fn_m_TryUnloadInstanceContainer; };
    ::System::Void m_TryUnloadInstanceContainer(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TRYUNLOADINSTANCECONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TRYUNLOADINSTANCECONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePendingUnloadInstanceContainer = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemovePendingUnloadInstanceContainer { static constexpr ::std::uintptr_t rva = 0xE337240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePendingUnloadInstanceContainer"; using Fn = Fn_RemovePendingUnloadInstanceContainer; };
    ::System::Void RemovePendingUnloadInstanceContainer(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_REMOVEPENDINGUNLOADINSTANCECONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_REMOVEPENDINGUNLOADINSTANCECONTAINER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestUnloadInstanceContainer = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestUnloadInstanceContainer { static constexpr ::std::uintptr_t rva = 0xE337390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUnloadInstanceContainer"; using Fn = Fn_RequestUnloadInstanceContainer; };
    ::System::Void RequestUnloadInstanceContainer(::RPG::Client::FiveDimGameInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_REQUESTUNLOADINSTANCECONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_REQUESTUNLOADINSTANCECONTAINER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickPendingUnloadInstanceContainers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickPendingUnloadInstanceContainers { static constexpr ::std::uintptr_t rva = 0xE3374E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPendingUnloadInstanceContainers"; using Fn = Fn_m_TickPendingUnloadInstanceContainers; };
    ::System::Void m_TickPendingUnloadInstanceContainers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TICKPENDINGUNLOADINSTANCECONTAINERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TICKPENDINGUNLOADINSTANCECONTAINERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyIsolateInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyIsolateInstance { static constexpr ::std::uintptr_t rva = 0xE334FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyIsolateInstance"; using Fn = Fn_m_ApplyIsolateInstance; };
    ::System::Void m_ApplyIsolateInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_APPLYISOLATEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_APPLYISOLATEINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateActiveCamera = ::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_m_UpdateActiveCamera { static constexpr ::std::uintptr_t rva = 0xE3349F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateActiveCamera"; using Fn = Fn_m_UpdateActiveCamera; };
    ::System::Void m_UpdateActiveCamera(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_UPDATEACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_UPDATEACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickDOF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickDOF { static constexpr ::std::uintptr_t rva = 0xE3357A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickDOF"; using Fn = Fn_m_TickDOF; };
    ::System::Void m_TickDOF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TICKDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TICKDOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateDOFContext = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateDOFContext { static constexpr ::std::uintptr_t rva = 0xE337CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDOFContext"; using Fn = Fn_m_UpdateDOFContext; };
    ::System::Void m_UpdateDOFContext(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_UPDATEDOFCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_UPDATEDOFCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDOFFocusLength = ::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_GetDOFFocusLength { static constexpr ::std::uintptr_t rva = 0xE337ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDOFFocusLength"; using Fn = Fn_m_GetDOFFocusLength; };
    ::System::Boolean m_GetDOFFocusLength(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GETDOFFOCUSLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GETDOFFOCUSLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyDOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyDOF { static constexpr ::std::uintptr_t rva = 0xE3376C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyDOF"; using Fn = Fn_m_ApplyDOF; };
    ::System::Void m_ApplyDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_APPLYDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_APPLYDOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetDOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetDOF { static constexpr ::std::uintptr_t rva = 0xE332C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetDOF"; using Fn = Fn_m_ResetDOF; };
    ::System::Void m_ResetDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_RESETDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_RESETDOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlayer3DTransform = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_m_GetPlayer3DTransform { static constexpr ::std::uintptr_t rva = 0xE334110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayer3DTransform"; using Fn = Fn_m_GetPlayer3DTransform; };
    ::System::Boolean m_GetPlayer3DTransform(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GETPLAYER3DTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GETPLAYER3DTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TickChenLingFrameCapture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickChenLingFrameCapture { static constexpr ::std::uintptr_t rva = 0xE335BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickChenLingFrameCapture"; using Fn = Fn_m_TickChenLingFrameCapture; };
    ::System::Void m_TickChenLingFrameCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TICKCHENLINGFRAMECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TICKCHENLINGFRAMECAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFiveDimInstanceRender = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFiveDimInstanceRender { static constexpr ::std::uintptr_t rva = 0xE335960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFiveDimInstanceRender"; using Fn = Fn_m_UpdateFiveDimInstanceRender; };
    ::System::Void m_UpdateFiveDimInstanceRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_UPDATEFIVEDIMINSTANCERENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_UPDATEFIVEDIMINSTANCERENDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalcFiveDimInstanceIsInCameraFrustum = ::System::Boolean (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_m_CalcFiveDimInstanceIsInCameraFrustum { static constexpr ::std::uintptr_t rva = 0xE338610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcFiveDimInstanceIsInCameraFrustum"; using Fn = Fn_m_CalcFiveDimInstanceIsInCameraFrustum; };
    ::System::Boolean m_CalcFiveDimInstanceIsInCameraFrustum(::RPG::Client::FiveDimGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_CALCFIVEDIMINSTANCEISINCAMERAFRUSTUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_CALCFIVEDIMINSTANCEISINCAMERAFRUSTUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFiveDimGameInstance = ::RPG::Client::FiveDimGameInstance* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFiveDimGameInstance { static constexpr ::std::uintptr_t rva = 0xE3322A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimGameInstance"; using Fn = Fn_GetFiveDimGameInstance; };
    ::RPG::Client::FiveDimGameInstance* GetFiveDimGameInstance(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GETFIVEDIMGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimGameInstance* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GETFIVEDIMGAMEINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TaskForceSetFiveDimLoadMode = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TaskForceSetFiveDimLoadMode { static constexpr ::std::uintptr_t rva = 0xE338860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TaskForceSetFiveDimLoadMode"; using Fn = Fn_TaskForceSetFiveDimLoadMode; };
    ::System::Void TaskForceSetFiveDimLoadMode(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TASKFORCESETFIVEDIMLOADMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TASKFORCESETFIVEDIMLOADMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerFiveDimPreload = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerFiveDimPreload { static constexpr ::std::uintptr_t rva = 0xE338920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFiveDimPreload"; using Fn = Fn_TriggerFiveDimPreload; };
    ::System::Void TriggerFiveDimPreload(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_TRIGGERFIVEDIMPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_TRIGGERFIVEDIMPRELOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideAllFiveDim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideAllFiveDim { static constexpr ::std::uintptr_t rva = 0xE3389B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllFiveDim"; using Fn = Fn_HideAllFiveDim; };
    ::System::Void HideAllFiveDim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_HIDEALLFIVEDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_HIDEALLFIVEDIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshEntityVisibleWhenEnterOrLeaveFiveDim = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_RefreshEntityVisibleWhenEnterOrLeaveFiveDim { static constexpr ::std::uintptr_t rva = 0xE32DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEntityVisibleWhenEnterOrLeaveFiveDim"; using Fn = Fn_RefreshEntityVisibleWhenEnterOrLeaveFiveDim; };
    ::System::Void RefreshEntityVisibleWhenEnterOrLeaveFiveDim(::System::Boolean a1, ::RPG::Client::FiveDimGameInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_REFRESHENTITYVISIBLEWHENENTERORLEAVEFIVEDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_REFRESHENTITYVISIBLEWHENENTERORLEAVEFIVEDIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsTeleportingOrLeaving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeleportingOrLeaving { static constexpr ::std::uintptr_t rva = 0xE3338D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeleportingOrLeaving"; using Fn = Fn_get_IsTeleportingOrLeaving; };
    ::System::Boolean get_IsTeleportingOrLeaving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GET_ISTELEPORTINGORLEAVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GET_ISTELEPORTINGORLEAVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeavingInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeavingInstance { static constexpr ::std::uintptr_t rva = 0xE338AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeavingInstance"; using Fn = Fn_get_IsLeavingInstance; };
    ::System::Boolean get_IsLeavingInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GET_ISLEAVINGINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GET_ISLEAVINGINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsolatedGameInstance = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsolatedGameInstance { static constexpr ::std::uintptr_t rva = 0xE338AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsolatedGameInstance"; using Fn = Fn_get_IsolatedGameInstance; };
    ::Il2CppObject* get_IsolatedGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GET_ISOLATEDGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GET_ISOLATEDGAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsolatedGameInstance = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsolatedGameInstance { static constexpr ::std::uintptr_t rva = 0xE338AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsolatedGameInstance"; using Fn = Fn_set_IsolatedGameInstance; };
    ::System::Void set_IsolatedGameInstance(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SET_ISOLATEDGAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SET_ISOLATEDGAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FiveDimAudioManager = ::MBLCCFAFPFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FiveDimAudioManager { static constexpr ::std::uintptr_t rva = 0xE338AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FiveDimAudioManager"; using Fn = Fn_get_FiveDimAudioManager; };
    ::MBLCCFAFPFD* get_FiveDimAudioManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GET_FIVEDIMAUDIOMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBLCCFAFPFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GET_FIVEDIMAUDIOMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FiveDimAudioManager = ::System::Void (*)(void*, ::MBLCCFAFPFD*, const ::MethodInfo*);
    struct Hook_set_FiveDimAudioManager { static constexpr ::std::uintptr_t rva = 0xE338B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FiveDimAudioManager"; using Fn = Fn_set_FiveDimAudioManager; };
    ::System::Void set_FiveDimAudioManager(::MBLCCFAFPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SET_FIVEDIMAUDIOMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBLCCFAFPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SET_FIVEDIMAUDIOMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableSyncLoadingInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableSyncLoadingInstance { static constexpr ::std::uintptr_t rva = 0xE338B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableSyncLoadingInstance"; using Fn = Fn_get_EnableSyncLoadingInstance; };
    ::System::Boolean get_EnableSyncLoadingInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_GET_ENABLESYNCLOADINGINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_GET_ENABLESYNCLOADINGINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableSyncLoadingInstance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableSyncLoadingInstance { static constexpr ::std::uintptr_t rva = 0xE338B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableSyncLoadingInstance"; using Fn = Fn_set_EnableSyncLoadingInstance; };
    ::System::Void set_EnableSyncLoadingInstance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMANAGER_SET_ENABLESYNCLOADINGINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMANAGER_SET_ENABLESYNCLOADINGINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimManager) == 0xC8, "FiveDimManager size mismatch");
static_assert(offsetof(FiveDimManager, m_TeleportInstance) == 0x10, "FiveDimManager.m_TeleportInstance offset mismatch");
static_assert(offsetof(FiveDimManager, m_AllGameInstances) == 0x18, "FiveDimManager.m_AllGameInstances offset mismatch");
static_assert(offsetof(FiveDimManager, m_CameraFocusInstance) == 0x20, "FiveDimManager.m_CameraFocusInstance offset mismatch");
static_assert(offsetof(FiveDimManager, m_FiveDimAudioManager_k_u_BackingField) == 0x28, "FiveDimManager.m_FiveDimAudioManager_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimManager, m_PendingUnloadGameInstances) == 0x30, "FiveDimManager.m_PendingUnloadGameInstances offset mismatch");
static_assert(offsetof(FiveDimManager, m_PipelineCameraController) == 0x38, "FiveDimManager.m_PipelineCameraController offset mismatch");
static_assert(offsetof(FiveDimManager, m_PendingDestroyContextPool) == 0x40, "FiveDimManager.m_PendingDestroyContextPool offset mismatch");
static_assert(offsetof(FiveDimManager, m_LodThreadTask) == 0x48, "FiveDimManager.m_LodThreadTask offset mismatch");
static_assert(offsetof(FiveDimManager, m_ActiveCameras) == 0x50, "FiveDimManager.m_ActiveCameras offset mismatch");
static_assert(offsetof(FiveDimManager, m_LeaveInstance) == 0x58, "FiveDimManager.m_LeaveInstance offset mismatch");
static_assert(offsetof(FiveDimManager, m_HiddenExternalGOs) == 0x60, "FiveDimManager.m_HiddenExternalGOs offset mismatch");
static_assert(offsetof(FiveDimManager, m_LastCameraContext) == 0x68, "FiveDimManager.m_LastCameraContext offset mismatch");
static_assert(offsetof(FiveDimManager, m_GroupLoadLockCounters) == 0x70, "FiveDimManager.m_GroupLoadLockCounters offset mismatch");
static_assert(offsetof(FiveDimManager, m_CreateContext) == 0x78, "FiveDimManager.m_CreateContext offset mismatch");
static_assert(offsetof(FiveDimManager, m_HiddenExternalHandles) == 0x80, "FiveDimManager.m_HiddenExternalHandles offset mismatch");
static_assert(offsetof(FiveDimManager, m_LastSyncTransformFrameCount) == 0x88, "FiveDimManager.m_LastSyncTransformFrameCount offset mismatch");
static_assert(offsetof(FiveDimManager, m_DOFContext) == 0x8C, "FiveDimManager.m_DOFContext offset mismatch");
static_assert(offsetof(FiveDimManager, m_EnableSyncLoadingInstance_k_u_BackingField) == 0xA4, "FiveDimManager.m_EnableSyncLoadingInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimManager, m_NeedChenLingFrameCapture) == 0xA5, "FiveDimManager.m_NeedChenLingFrameCapture offset mismatch");
static_assert(offsetof(FiveDimManager, m_LastCustomScreenTransferStyle) == 0xA8, "FiveDimManager.m_LastCustomScreenTransferStyle offset mismatch");
static_assert(offsetof(FiveDimManager, m_PlayerInAnyFiveDim) == 0xAC, "FiveDimManager.m_PlayerInAnyFiveDim offset mismatch");
static_assert(offsetof(FiveDimManager, m_IsBeginExternalObjectHidden) == 0xAD, "FiveDimManager.m_IsBeginExternalObjectHidden offset mismatch");
static_assert(offsetof(FiveDimManager, m_ShouldRefreshGroupLoadState) == 0xAE, "FiveDimManager.m_ShouldRefreshGroupLoadState offset mismatch");
static_assert(offsetof(FiveDimManager, m_IsolatedGameInstance_k_u_BackingField) == 0xB0, "FiveDimManager.m_IsolatedGameInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimManager, m_CurrentCustomScreenTransferStyle) == 0xC0, "FiveDimManager.m_CurrentCustomScreenTransferStyle offset mismatch");
static_assert(offsetof(FiveDimManager, m_CustomScreenTransferReason) == 0xC4, "FiveDimManager.m_CustomScreenTransferReason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
