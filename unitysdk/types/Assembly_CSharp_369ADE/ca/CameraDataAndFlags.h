#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bj/BJCFIOLIACA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLIHJELFEHM__TransitionMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraDataAndFlags__KeepOrthographicOnResetR.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraDataAndFlags__MazeBattleShotDataType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraDataAndFlags__RoamingStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraDataAndFlags__TrackCameraTrackType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraDataAndFlags__TrackRoamingCameraRotati.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraResultData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHFAIKPJMGE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FLALMMMNNOG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LOHLDEIBJLO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLLKNHEPNNF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActiveTrackCameraMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureCameraOrthographicResetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CameraMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamFormationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mq/MQuaternion.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERADATAANDFLAGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC8FD0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xDBC7FD0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_QUERYCHARACTERSINTEAM_OFFSET UNITYSDK_OFFSET(0xDBC8030)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETTEAMFORMATIONWIDTH_OFFSET UNITYSDK_OFFSET(0xDBC80E0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONWIDTH_OFFSET UNITYSDK_OFFSET(0xDBC81F0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONWIDTH_OFFSET UNITYSDK_OFFSET(0xDBC8260)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMLEFT_OFFSET UNITYSDK_OFFSET(0xDBC82D0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORWARD_OFFSET UNITYSDK_OFFSET(0xDBC83F0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMMAXHEIGHT_OFFSET UNITYSDK_OFFSET(0xDBC84D0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xDBC8630)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMENTITY_OFFSET UNITYSDK_OFFSET(0xDBC86E0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMROTATION_OFFSET UNITYSDK_OFFSET(0xDBC8790)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMLOCKTARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDBC8810)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETBATTLEMONSTERCAMERAOFFSETHEIGHT_OFFSET UNITYSDK_OFFSET(0xDBC88A0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETCHARACTERSOMATO_OFFSET UNITYSDK_OFFSET(0xDBC8910)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFACEDIR_OFFSET UNITYSDK_OFFSET(0xDBC8980)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETTEAMALIVEENTITIESCENTERWORLDPOS_OFFSET UNITYSDK_OFFSET(0xDBC8A20)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONCENTERWORLDPOS_OFFSET UNITYSDK_OFFSET(0xDBC8B30)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET UNITYSDK_OFFSET(0xDBC8C00)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONCENTERWORLDPOS_OFFSET UNITYSDK_OFFSET(0xDBC8CD0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET UNITYSDK_OFFSET(0xDBC8DA0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETTRANSFORMCOMPONENTYAWANGLE_OFFSET UNITYSDK_OFFSET(0xDBC8E70)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETADJOINATKTARGETAVERAGEPOS_OFFSET UNITYSDK_OFFSET(0xDBC8EE0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBC9460)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETINHERITPARAMS_OFFSET UNITYSDK_OFFSET(0xDBC95B0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_APPLYINHERITPARAMS_OFFSET UNITYSDK_OFFSET(0xDBC9680)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GET_BLOCKAIMDAMPUNTILLOOKATTARGETMOVED_OFFSET UNITYSDK_OFFSET(0xDBC9740)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SET_BLOCKAIMDAMPUNTILLOOKATTARGETMOVED_OFFSET UNITYSDK_OFFSET(0xDBC9750)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GET_LASTFRAMEFOVRESULT_OFFSET UNITYSDK_OFFSET(0xDBC9760)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SET_LASTFRAMEFOVRESULT_OFFSET UNITYSDK_OFFSET(0xDBC9770)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GET_DISABLEPROTECTFLAG_OFFSET UNITYSDK_OFFSET(0xDBC9780)
#define RPG_CLIENT_CAMERADATAANDFLAGS_DISABLECAMERAPROTECT_OFFSET UNITYSDK_OFFSET(0xDBC97D0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_THIRDROAMINGSETENABLECAMERAPROTECT_OFFSET UNITYSDK_OFFSET(0xDBC9870)
#define RPG_CLIENT_CAMERADATAANDFLAGS_THIRDROAMINGRELEASEENABLECAMERAPROTECT_OFFSET UNITYSDK_OFFSET(0xDBC98D0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GET_HASCLIPPLANEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDBC9980)
#define RPG_CLIENT_CAMERADATAANDFLAGS_PUSHCLIPPLANEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDBC99E0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_REMOVECLIPPLANEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDBC9A90)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETCURRENTCLIPPLANEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDBC9AF0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SETKEEPORTHOGRAPHICONRESET_OFFSET UNITYSDK_OFFSET(0xDBC9B50)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GET_KEEPORTHOGRAPHICONRESET_OFFSET UNITYSDK_OFFSET(0xDBC9BC0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_APPLYCAMERANOISECHANGECONFIG_OFFSET UNITYSDK_OFFSET(0xDBC9BD0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ENABLENOISE_OFFSET UNITYSDK_OFFSET(0xDBCA110)
#define RPG_CLIENT_CAMERADATAANDFLAGS_REGISTERNOISETRANSITION_OFFSET UNITYSDK_OFFSET(0xDBC9E20)
#define RPG_CLIENT_CAMERADATAANDFLAGS_UNREGISTERNOISETRANSITION_OFFSET UNITYSDK_OFFSET(0xDBCA070)
#define RPG_CLIENT_CAMERADATAANDFLAGS_TICKNOISETRANSITION_OFFSET UNITYSDK_OFFSET(0xDBCA280)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ONTEAMLEADERENTITYCHANGED_OFFSET UNITYSDK_OFFSET(0xDBCA380)
#define RPG_CLIENT_CAMERADATAANDFLAGS_REFRESHLOCALPLAYERDEF_OFFSET UNITYSDK_OFFSET(0xDBCA3D0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GET_CINEMACHINEBRAINREF_OFFSET UNITYSDK_OFFSET(0xDBCA620)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SET_CINEMACHINEBRAINREF_OFFSET UNITYSDK_OFFSET(0xDBCA630)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GET_GAMECOREDATA_OFFSET UNITYSDK_OFFSET(0xDBCA640)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SET_GAMECOREDATA_OFFSET UNITYSDK_OFFSET(0xDBCA650)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GET_LOCKRELATEDTARGET_OFFSET UNITYSDK_OFFSET(0xDBCA660)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SET_LOCKRELATEDTARGET_OFFSET UNITYSDK_OFFSET(0xDBCA670)
#define RPG_CLIENT_CAMERADATAANDFLAGS_REFRESH_OFFSET UNITYSDK_OFFSET(0xDBCA680)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SETACTIVEENTITYREF_OFFSET UNITYSDK_OFFSET(0xDBCB170)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SETCAMERAMODE_OFFSET UNITYSDK_OFFSET(0xDBCB390)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETCAMERAMODE_OFFSET UNITYSDK_OFFSET(0xDBCB400)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xDBCB450)
#define RPG_CLIENT_CAMERADATAANDFLAGS_CALCCAMERALOOKATANGLE_OFFSET UNITYSDK_OFFSET(0xDBCDB80)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERAHIDEENTITY_OFFSET UNITYSDK_OFFSET(0xDBCDF00)
#define RPG_CLIENT_CAMERADATAANDFLAGS_APPLYPENDINGCUTONNEXTVCAMERACHANGE_OFFSET UNITYSDK_OFFSET(0xDBCDAD0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SETBLENDCONFIG_OFFSET UNITYSDK_OFFSET(0xDBCD6A0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_RECOVERNORMALCONFIGCAMERA_OFFSET UNITYSDK_OFFSET(0xDBCDFC0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERAGLOBALDYNAMICOFFSET_OFFSET UNITYSDK_OFFSET(0xDBCE2D0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_APPLYVCAMERASHAKECONFIG_OFFSET UNITYSDK_OFFSET(0xDBCD580)
#define RPG_CLIENT_CAMERADATAANDFLAGS_GETCAMERASHAKEDISTANCEATTENUATIONTARGET_OFFSET UNITYSDK_OFFSET(0xDBCE410)
#define RPG_CLIENT_CAMERADATAANDFLAGS_RESETVCAMERAGLOBALDYNAMICOFFSET_OFFSET UNITYSDK_OFFSET(0xDBCE4F0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_SETUSINGULTRADISTANCEGLOBALDYNAMICOFFSETFLAG_OFFSET UNITYSDK_OFFSET(0xDBCE540)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUECAMERAFREELOOK3RDCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xDBCD310)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUECAMERALOOKATCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xDBCECB0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEDEFERREDCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xDBCED40)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERACLOSEUPTASK_OFFSET UNITYSDK_OFFSET(0xDBCD440)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERASHAKETASK_OFFSET UNITYSDK_OFFSET(0xDBCEDD0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERASHOTANIMTASK_OFFSET UNITYSDK_OFFSET(0xDBCD3D0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_ACTIVESHOTTEMPLATE_OFFSET UNITYSDK_OFFSET(0xDBCEE60)
#define RPG_CLIENT_CAMERADATAANDFLAGS_DEACTIVESHOTTEMPLATE_OFFSET UNITYSDK_OFFSET(0xDBCEED0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_CONSUMESHOTTEMPLATEDATA_OFFSET UNITYSDK_OFFSET(0xDBCEF40)
#define RPG_CLIENT_CAMERADATAANDFLAGS_PAUSECAMERAUPDATE_OFFSET UNITYSDK_OFFSET(0xDBCEFB0)
#define RPG_CLIENT_CAMERADATAANDFLAGS_CHECKPRIORITY_OFFSET UNITYSDK_OFFSET(0xDBCC650)

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72710u;
    static constexpr ::std::size_t kSize = 0x5F0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurActiveCameraController = 0x10u;
    static constexpr ::std::size_t kField_CameraCloseupShotTaskQueue = 0x18u;
    static constexpr ::std::size_t kField_PlayingCameraTimelineData = 0x20u;
    static constexpr ::std::size_t kField_ConfigCaster = 0x28u;
    static constexpr ::std::size_t kField_TrackCameraExitFromEndSeq = 0x30u;
    static constexpr ::std::size_t kField_m_ClipPlaneOverrideQueue = 0x38u;
    static constexpr ::std::size_t kField_CurrentFreelook3rdChangeParam = 0x40u;
    static constexpr ::std::size_t kField_DeferredCameraAfterCloseupShot = 0x48u;
    static constexpr ::std::size_t kField_CurrentPlayerEntity = 0x50u;
    static constexpr ::std::size_t kField_ShotTemplate = 0x58u;
    static constexpr ::std::size_t kField_DisableProtectPriorityQueue = 0x60u;
    static constexpr ::std::size_t kField_OverrideFreelook3rdTarget = 0x68u;
    static constexpr ::std::size_t kField_NoiseTransition = 0x70u;
    static constexpr ::std::size_t kField_CameraConfigRecoverData = 0x78u;
    static constexpr ::std::size_t kField_ForceHiddenEntityList = 0x80u;
    static constexpr ::std::size_t kField_ProjectionBlendOutCurve = 0x88u;
    static constexpr ::std::size_t kField_m_GameCoreData_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_RoamingFreelook3rdControllerRef = 0x98u;
    static constexpr ::std::size_t kField_TrackCameraExitFromStartSeq = 0xA0u;
    static constexpr ::std::size_t kField_CurrentBaseChangeParam = 0xA8u;
    static constexpr ::std::size_t kField_HideEntityList = 0xB0u;
    static constexpr ::std::size_t kField_VCameraFollowTarget = 0xB8u;
    static constexpr ::std::size_t kField_CameraLookAtConfigDataQueue = 0xC0u;
    static constexpr ::std::size_t kField_CameraFreelook3rdConfigDataQueue = 0xC8u;
    static constexpr ::std::size_t kField_AimTargetFocusEntityList = 0xD0u;
    static constexpr ::std::size_t kField_IsometricCurvePath = 0xD8u;
    static constexpr ::std::size_t kField_GlobalNamedDynamicOffsetData = 0xE0u;
    static constexpr ::std::size_t kField_TrackCameraAreaName = 0xE8u;
    static constexpr ::std::size_t kField_Freelook3rdCameraLookAtTarget = 0xF0u;
    static constexpr ::std::size_t kField_TrackCameraName = 0xF8u;
    static constexpr ::std::size_t kField_ShotTemplateLookAt = 0x100u;
    static constexpr ::std::size_t kField_NextCameraNormalConfigData = 0x108u;
    static constexpr ::std::size_t kField_LittleGameDirectCamera = 0x110u;
    static constexpr ::std::size_t kField_HoldenBlendForCastAnimation = 0x118u;
    static constexpr ::std::size_t kField_VCameraShotAnimTaskQueue = 0x120u;
    static constexpr ::std::size_t kField_LastResult = 0x128u;
    static constexpr ::std::size_t kField_CurrentResult = 0x1C0u;
    static constexpr ::std::size_t kField_CustomShotData = 0x258u;
    static constexpr ::std::size_t kField_ProjectionBlendInCurve = 0x260u;
    static constexpr ::std::size_t kField_VCameraShakeTaskQueue = 0x268u;
    static constexpr ::std::size_t kField_StateAdditiveNormalConfigMap = 0x270u;
    static constexpr ::std::size_t kField_TrackCameraOnOutOfRange = 0x278u;
    static constexpr ::std::size_t kField_m_CinemachineBrainRef_k_u_BackingField = 0x280u;
    static constexpr ::std::size_t kField_Freelook3rdControllerRef = 0x288u;
    static constexpr ::std::size_t kField_ShotTemplateFollow = 0x290u;
    static constexpr ::std::size_t kField_CurrentCameraNormalConfigData = 0x298u;
    static constexpr ::std::size_t kField_RoamingVCameraControllerRef = 0x2A0u;
    static constexpr ::std::size_t kField_GlobalDynamicOffsetIgnoreEntityList = 0x2A8u;
    static constexpr ::std::size_t kField_CameraZoomVelocityAdditiveRatio = 0x2B0u;
    static constexpr ::std::size_t kField_ProjectionBlendInTime = 0x2B4u;
    static constexpr ::std::size_t kField_ForwardDir = 0x2B8u;
    static constexpr ::std::size_t kField_PauseLateUpdateCount = 0x2C4u;
    static constexpr ::std::size_t kField_CameraAimOffsetDelta = 0x2C8u;
    static constexpr ::std::size_t kField_LastSelectDarkTeamEntityAim = 0x2CCu;
    static constexpr ::std::size_t kField_TrackCameraPlayMode = 0x2D8u;
    static constexpr ::std::size_t kField_MazeBattleTransitionMode = 0x2DCu;
    static constexpr ::std::size_t kField_ResetTeamRootPos = 0x2E0u;
    static constexpr ::std::size_t kField_RoamingVCameraControllerDragMode = 0x2E1u;
    static constexpr ::std::size_t kField_KeepInputCameraDirection = 0x2E2u;
    static constexpr ::std::size_t kField_IsForceClearDitherOnce = 0x2E3u;
    static constexpr ::std::size_t kField_CurrentMode = 0x2E4u;
    static constexpr ::std::size_t kField_ShotAimScreenOffset = 0x2E8u;
    static constexpr ::std::size_t kField_BlockVCameraChange = 0x2F0u;
    static constexpr ::std::size_t kField_ForbidRoamingZoomChange = 0x2F1u;
    static constexpr ::std::size_t kField_CameraZoomEnable = 0x2F2u;
    static constexpr ::std::size_t kField_DoProjectionBlendRecoverToProjection = 0x2F3u;
    static constexpr ::std::size_t kField_EnableProtectAfterBlend = 0x2F4u;
    static constexpr ::std::size_t kField_ResetToFightNormalModeFlag = 0x2F5u;
    static constexpr ::std::size_t kField_UseLookAtChangeOffset = 0x2F6u;
    static constexpr ::std::size_t kField_DofGetNewConfig = 0x2F7u;
    static constexpr ::std::size_t kField_VCameraDitherNPCMaxDistance = 0x2F8u;
    static constexpr ::std::size_t kField_TrackRoamingSpeedDamp = 0x2FCu;
    static constexpr ::std::size_t kField_IsometricOrthographicSize = 0x300u;
    static constexpr ::std::size_t kField_NextVCameraState = 0x304u;
    static constexpr ::std::size_t kField_OpticalIllusionRotation = 0x308u;
    static constexpr ::std::size_t kField_RoamingInitForward = 0x318u;
    static constexpr ::std::size_t kField_DialogModeBlendingRatio = 0x324u;
    static constexpr ::std::size_t kField_TrackRoamingStandardScreenDis = 0x328u;
    static constexpr ::std::size_t kField_TrackRoamingAngleDeadZoneLimitX = 0x32Cu;
    static constexpr ::std::size_t kField_CameraAimOffsetResult = 0x330u;
    static constexpr ::std::size_t kField_DisableFreelook3rdCameraInput = 0x33Cu;
    static constexpr ::std::size_t kField_LookAtUnlockAxisInputAfterRecover = 0x33Du;
    static constexpr ::std::size_t kField_ForbidCameraShake = 0x33Eu;
    static constexpr ::std::size_t kField_ForceHiddenEntityReset = 0x33Fu;
    static constexpr ::std::size_t kField_DoIsometricSizeBlend = 0x340u;
    static constexpr ::std::size_t kField_ResetCinemachineZoomImmFlag = 0x341u;
    static constexpr ::std::size_t kField_NoiseIgnoreActionWaitOrder = 0x342u;
    static constexpr ::std::size_t kField_ResetCinemachineZoomFlag = 0x343u;
    static constexpr ::std::size_t kField_RoamingCurFovRatio = 0x344u;
    static constexpr ::std::size_t kField_FreeLookMaxDistance = 0x348u;
    static constexpr ::std::size_t kField_LookAtMouseSpeedRatio = 0x34Cu;
    static constexpr ::std::size_t kField_m_DisableProtectCount = 0x354u;
    static constexpr ::std::size_t kField_UltraDistanceGlobalDynamicOffsetData = 0x358u;
    static constexpr ::std::size_t kField_DofConfig = 0x37Cu;
    static constexpr ::std::size_t kField_MoveControlDistance = 0x390u;
    static constexpr ::std::size_t kField_FirstPersonHeightOverride = 0x394u;
    static constexpr ::std::size_t kField_CurRoamingStyle = 0x398u;
    static constexpr ::std::size_t kField_TrackRoamingRotationFactor = 0x39Cu;
    static constexpr ::std::size_t kField_m_LastFrameFovResult_k_u_BackingField = 0x3A0u;
    static constexpr ::std::size_t kField_LookAtLockAxisInput = 0x3A4u;
    static constexpr ::std::size_t kField_IsScreenPointerDown = 0x3A5u;
    static constexpr ::std::size_t kField_IsCameraBlendCut = 0x3A6u;
    static constexpr ::std::size_t kField_TrackCameraMappingInput = 0x3A7u;
    static constexpr ::std::size_t kField_Freelook3rdChangeParamLookAtDamping = 0x3A8u;
    static constexpr ::std::size_t kField_ProjectionBlendOutTime = 0x3B8u;
    static constexpr ::std::size_t kField_DoOpticalIllusionSet = 0x3BCu;
    static constexpr ::std::size_t kField_IsInBattleDataViewMode = 0x3BDu;
    static constexpr ::std::size_t kField_DisableDitherClose = 0x3BEu;
    static constexpr ::std::size_t kField_ForbidAimOffsetLerpFlag = 0x3BFu;
    static constexpr ::std::size_t kField_DisableCameraRecenter = 0x3C0u;
    static constexpr ::std::size_t kField_PendingCutOnNextVCameraChange = 0x3C1u;
    static constexpr ::std::size_t kField_ForbidCameraZoomChange = 0x3C2u;
    static constexpr ::std::size_t kField_IsometricUseCurve = 0x3C3u;
    static constexpr ::std::size_t kField_CameraZoomAddValue = 0x3C4u;
    static constexpr ::std::size_t kField_CameraShakeRotOffset = 0x3C8u;
    static constexpr ::std::size_t kField_FreeLookMinDistance = 0x3D4u;
    static constexpr ::std::size_t kField_CurrentFrameResult = 0x3D8u;
    static constexpr ::std::size_t kField_CameraZoomDistance = 0x3E0u;
    static constexpr ::std::size_t kField_NearClippingPlane = 0x3E4u;
    static constexpr ::std::size_t kField_OrthographicSize = 0x3E8u;
    static constexpr ::std::size_t kField_IsPlayerDitherByDistance = 0x3ECu;
    static constexpr ::std::size_t kField_CloseupPendingTimelineUpdate = 0x3EDu;
    static constexpr ::std::size_t kField_IsRecovering = 0x3EEu;
    static constexpr ::std::size_t kField_ResetZoomKeepCameraBlend = 0x3EFu;
    static constexpr ::std::size_t kField_CameraZoomDistanceDelta = 0x3F0u;
    static constexpr ::std::size_t kField_ShotInitCenterPos = 0x3F4u;
    static constexpr ::std::size_t kField_OverrideAimOffsetLerpRatio = 0x400u;
    static constexpr ::std::size_t kField_ScreenPointUpTimer = 0x404u;
    static constexpr ::std::size_t kField_TargetAutoAdsorbAxisY = 0x408u;
    static constexpr ::std::size_t kField_TrackRoamingAngleRecoverDamp = 0x40Cu;
    static constexpr ::std::size_t kField_RoamingInitFov = 0x410u;
    static constexpr ::std::size_t kField_TrackRoamingAngleRotationFactorMin = 0x414u;
    static constexpr ::std::size_t kField_BlockDitherTime = 0x418u;
    static constexpr ::std::size_t kField_DisableFreelook3rdCameraInputX = 0x41Cu;
    static constexpr ::std::size_t kField_ScreenPointDownTimer = 0x420u;
    static constexpr ::std::size_t kField_MazeBattleTransitionSpeed = 0x424u;
    static constexpr ::std::size_t kField_TrackCameraPathWayDetectWidth = 0x428u;
    static constexpr ::std::size_t kField_Freelook3rdChangeParamFollowDamping = 0x42Cu;
    static constexpr ::std::size_t kField_TrackPathWayGroupID = 0x43Cu;
    static constexpr ::std::size_t kField_OpticalIllusionSize = 0x440u;
    static constexpr ::std::size_t kField_TrackCameraEndBlendInIndex = 0x444u;
    static constexpr ::std::size_t kField_FOVAdaptionRatio = 0x448u;
    static constexpr ::std::size_t kField_DoProjectionBlendToOrthographic = 0x44Cu;
    static constexpr ::std::size_t kField_CloseupShotExitFlag = 0x44Du;
    static constexpr ::std::size_t kField_HasProtectDistance = 0x44Eu;
    static constexpr ::std::size_t kField_ForbidRoamingInput = 0x44Fu;
    static constexpr ::std::size_t kField_TrackRoamingAngleLimitX = 0x450u;
    static constexpr ::std::size_t kField_ConfigVersion = 0x454u;
    static constexpr ::std::size_t kField_TrackRoamingAngleRotationFactorMax = 0x458u;
    static constexpr ::std::size_t kField_KeepOrthographicOnResetCounter = 0x45Cu;
    static constexpr ::std::size_t kField_CurVCameraState = 0x460u;
    static constexpr ::std::size_t kField_TrackRoamingAngleDeadZoneLimitY = 0x464u;
    static constexpr ::std::size_t kField_LightTeamRefreshTypeWhenSetVCameraConfig = 0x468u;
    static constexpr ::std::size_t kField_ProjectionBlendCameraOriMatrix = 0x46Cu;
    static constexpr ::std::size_t kField_DialogModeTargetPos = 0x4ACu;
    static constexpr ::std::size_t kField_TargetAutoAdsorbFaceDir = 0x4BCu;
    static constexpr ::std::size_t kField_OpticalIllusionPosition = 0x4C0u;
    static constexpr ::std::size_t kField_CameraShakePosOffset = 0x4CCu;
    static constexpr ::std::size_t kField_MazeBattleTransitionOverrideInitBlendTime = 0x4D8u;
    static constexpr ::std::size_t kField_refAnchorAngularVelocity = 0x4DCu;
    static constexpr ::std::size_t kField_CameraDampSmoothReset = 0x4E4u;
    static constexpr ::std::size_t kField_IsCloseFightDitherDarkRight = 0x4E5u;
    static constexpr ::std::size_t kField_DofNeedReset = 0x4E6u;
    static constexpr ::std::size_t kField_NeedDefaultBlendCurveFlag = 0x4E7u;
    static constexpr ::std::size_t kField_FreeLookAtPos = 0x4E8u;
    static constexpr ::std::size_t kField_DisableFreelook3rdCameraInputY = 0x4F4u;
    static constexpr ::std::size_t kField_VCameraDitherAlphaNPCMin = 0x4F8u;
    static constexpr ::std::size_t kField_RoamingZoomValue = 0x4FCu;
    static constexpr ::std::size_t kField_ShotAnimOffset = 0x500u;
    static constexpr ::std::size_t kField_MoveControlDir = 0x50Cu;
    static constexpr ::std::size_t kField_PresetOrthographicProjectionMatrix = 0x510u;
    static constexpr ::std::size_t kField_OffsetPos = 0x550u;
    static constexpr ::std::size_t kField_DarkTeamRefreshTypeWhenSetVCameraConfig = 0x55Cu;
    static constexpr ::std::size_t kField_CameraZoomRatio = 0x560u;
    static constexpr ::std::size_t kField_ForbidRoamingPosUpdate = 0x564u;
    static constexpr ::std::size_t kField_EnableFreelookCameraDragMode = 0x565u;
    static constexpr ::std::size_t kField_m_BlockAimDampUntilLookAtTargetMoved_k_u_BackingField = 0x566u;
    static constexpr ::std::size_t kField_IsForceHugeMonsterHalfDither = 0x567u;
    static constexpr ::std::size_t kField_OrthographicMatrixResetMode = 0x568u;
    static constexpr ::std::size_t kField_TrackPathWayID = 0x56Cu;
    static constexpr ::std::size_t kField_LastFrameResult = 0x570u;
    static constexpr ::std::size_t kField_DialogModeZoomDistance = 0x578u;
    static constexpr ::std::size_t kField_LockRecenterY = 0x580u;
    static constexpr ::std::size_t kField_ForbidCameraZoomInput = 0x581u;
    static constexpr ::std::size_t kField_StartIsometricSizeBlend = 0x582u;
    static constexpr ::std::size_t kField_IsForbidHugeMonsterHalfDither = 0x583u;
    static constexpr ::std::size_t kField_TrackCameraStartBlendOutIndex = 0x584u;
    static constexpr ::std::size_t kField_TrackRoamingRotationMode = 0x588u;
    static constexpr ::std::size_t kField_ChangeDOF = 0x58Cu;
    static constexpr ::std::size_t kField_BlendOutImmediately = 0x58Du;
    static constexpr ::std::size_t kField_NoiseTransitionFinishNeedApply = 0x58Eu;
    static constexpr ::std::size_t kField_CloseupShotPureTimelineAnimFlag = 0x58Fu;
    static constexpr ::std::size_t kField_ShotDataType = 0x590u;
    static constexpr ::std::size_t kField_TrackCameraUseTrackType = 0x594u;
    static constexpr ::std::size_t kField_RoamingInitLookAtPos = 0x598u;
    static constexpr ::std::size_t kField_ShotAimCenterPos = 0x5A4u;
    static constexpr ::std::size_t kField_ShotTemplateDirty = 0x5B0u;
    static constexpr ::std::size_t kField_MazePrepareTriggerBattle = 0x5B1u;
    static constexpr ::std::size_t kField_ShotAnimClear = 0x5B2u;
    static constexpr ::std::size_t kField_EraLightFollowModeZoomDistanceLimit = 0x5B4u;
    static constexpr ::std::size_t kField_ConfigPriority = 0x5BCu;
    static constexpr ::std::size_t kField_IsShowEntityListIgnoreDither = 0x5C0u;
    static constexpr ::std::size_t kField_VCameraDitherNPCOn = 0x5C1u;
    static constexpr ::std::size_t kField_TrackCameraEnable = 0x5C2u;
    static constexpr ::std::size_t kField_IsFreeLookAt = 0x5C3u;
    static constexpr ::std::size_t kField_m_LockRelatedTarget_k_u_BackingField = 0x5C4u;
    static constexpr ::std::size_t kField_MazeBattleTransitionOverrideWorldYOffset = 0x5C5u;
    static constexpr ::std::size_t kField_CameraRotating = 0x5C6u;
    static constexpr ::std::size_t kField_IsNoiseOpen = 0x5C7u;
    static constexpr ::std::size_t kField_DialogModeBlendingWeight = 0x5C8u;
    static constexpr ::std::size_t kField_MazeBattleTransitionWorldYOffset = 0x5CCu;
    static constexpr ::std::size_t kField_OverrideRayHitDietherCheckInterval = 0x5D0u;
    static constexpr ::std::size_t kField_RoamingUseInitLookAtPos = 0x5D4u;
    static constexpr ::std::size_t kField_MazeBattleTransitionOpen = 0x5D5u;
    static constexpr ::std::size_t kField_ResetToFaceDir = 0x5D6u;
    static constexpr ::std::size_t kField_DialogModeBlending = 0x5D7u;
    static constexpr ::std::size_t kField_ClearHidingEntityFlag = 0x5D8u;
    static constexpr ::std::size_t kField_IsNeedBlend = 0x5D9u;
    static constexpr ::std::size_t kField_DisableElevationDither = 0x5DAu;
    static constexpr ::std::size_t kField_IsAutoAdsorbOn = 0x5DBu;
    static constexpr ::std::size_t kField_TrackRoamingStandardSpeed = 0x5DCu;
    static constexpr ::std::size_t kField_FOVSmoothDampTime = 0x5E0u;
    static constexpr ::std::size_t kField_TrackRoamingAngleLimitY = 0x5E4u;
    static constexpr ::std::size_t kField_TrackRoamingXAnglePercentage = 0x5E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC8FD0u;
    static constexpr ::std::uintptr_t kRva_GetTimeScale = 0xDBC7FD0u;
    static constexpr int kSlot_GetTimeScale = 5;
    static constexpr ::std::uintptr_t kRva_QueryCharactersInTeam = 0xDBC8030u;
    static constexpr int kSlot_QueryCharactersInTeam = 6;
    static constexpr ::std::uintptr_t kRva_GetTeamFormationWidth = 0xDBC80E0u;
    static constexpr ::std::uintptr_t kRva_GetLightTeamFormationWidth = 0xDBC81F0u;
    static constexpr int kSlot_GetLightTeamFormationWidth = 7;
    static constexpr ::std::uintptr_t kRva_GetDarkTeamFormationWidth = 0xDBC8260u;
    static constexpr int kSlot_GetDarkTeamFormationWidth = 8;
    static constexpr ::std::uintptr_t kRva_GetLightTeamLeft = 0xDBC82D0u;
    static constexpr int kSlot_GetLightTeamLeft = 9;
    static constexpr ::std::uintptr_t kRva_GetLightTeamForward = 0xDBC83F0u;
    static constexpr int kSlot_GetLightTeamForward = 10;
    static constexpr ::std::uintptr_t kRva_GetDarkTeamMaxHeight = 0xDBC84D0u;
    static constexpr int kSlot_GetDarkTeamMaxHeight = 11;
    static constexpr ::std::uintptr_t kRva_GetDarkTeamEntity = 0xDBC8630u;
    static constexpr int kSlot_GetDarkTeamEntity = 12;
    static constexpr ::std::uintptr_t kRva_GetLightTeamEntity = 0xDBC86E0u;
    static constexpr int kSlot_GetLightTeamEntity = 13;
    static constexpr ::std::uintptr_t kRva_GetLightTeamRotation = 0xDBC8790u;
    static constexpr int kSlot_GetLightTeamRotation = 14;
    static constexpr ::std::uintptr_t kRva_GetLightTeamLockTargetTransform = 0xDBC8810u;
    static constexpr int kSlot_GetLightTeamLockTargetTransform = 15;
    static constexpr ::std::uintptr_t kRva_GetBattleMonsterCameraOffsetHeight = 0xDBC88A0u;
    static constexpr int kSlot_GetBattleMonsterCameraOffsetHeight = 16;
    static constexpr ::std::uintptr_t kRva_GetCharacterSomato = 0xDBC8910u;
    static constexpr int kSlot_GetCharacterSomato = 17;
    static constexpr ::std::uintptr_t kRva_GetLightTeamFaceDir = 0xDBC8980u;
    static constexpr int kSlot_GetLightTeamFaceDir = 18;
    static constexpr ::std::uintptr_t kRva_GetTeamAliveEntitiesCenterWorldPos = 0xDBC8A20u;
    static constexpr int kSlot_GetTeamAliveEntitiesCenterWorldPos = 19;
    static constexpr ::std::uintptr_t kRva_GetLightTeamFormationCenterWorldPos = 0xDBC8B30u;
    static constexpr int kSlot_GetLightTeamFormationCenterWorldPos = 20;
    static constexpr ::std::uintptr_t kRva_GetLightTeamFormationCenterWorldPosFromBoundBox = 0xDBC8C00u;
    static constexpr int kSlot_GetLightTeamFormationCenterWorldPosFromBoundBox = 21;
    static constexpr ::std::uintptr_t kRva_GetDarkTeamFormationCenterWorldPos = 0xDBC8CD0u;
    static constexpr int kSlot_GetDarkTeamFormationCenterWorldPos = 22;
    static constexpr ::std::uintptr_t kRva_GetDarkTeamFormationCenterWorldPosFromBoundBox = 0xDBC8DA0u;
    static constexpr int kSlot_GetDarkTeamFormationCenterWorldPosFromBoundBox = 23;
    static constexpr ::std::uintptr_t kRva_GetTransformComponentYawAngle = 0xDBC8E70u;
    static constexpr int kSlot_GetTransformComponentYawAngle = 24;
    static constexpr ::std::uintptr_t kRva_GetAdjoinAtkTargetAveragePos = 0xDBC8EE0u;
    static constexpr int kSlot_GetAdjoinAtkTargetAveragePos = 25;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBC9460u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetInheritParams = 0xDBC95B0u;
    static constexpr ::std::uintptr_t kRva_ApplyInheritParams = 0xDBC9680u;
    static constexpr ::std::uintptr_t kRva_get_BlockAimDampUntilLookAtTargetMoved = 0xDBC9740u;
    static constexpr ::std::uintptr_t kRva_set_BlockAimDampUntilLookAtTargetMoved = 0xDBC9750u;
    static constexpr ::std::uintptr_t kRva_get_LastFrameFovResult = 0xDBC9760u;
    static constexpr ::std::uintptr_t kRva_set_LastFrameFovResult = 0xDBC9770u;
    static constexpr ::std::uintptr_t kRva_get_DisableProtectFlag = 0xDBC9780u;
    static constexpr ::std::uintptr_t kRva_DisableCameraProtect = 0xDBC97D0u;
    static constexpr ::std::uintptr_t kRva_ThirdRoamingSetEnableCameraProtect = 0xDBC9870u;
    static constexpr ::std::uintptr_t kRva_ThirdRoamingReleaseEnableCameraProtect = 0xDBC98D0u;
    static constexpr ::std::uintptr_t kRva_get_HasClipPlaneOverride = 0xDBC9980u;
    static constexpr ::std::uintptr_t kRva_PushClipPlaneOverride = 0xDBC99E0u;
    static constexpr ::std::uintptr_t kRva_RemoveClipPlaneOverride = 0xDBC9A90u;
    static constexpr ::std::uintptr_t kRva_GetCurrentClipPlaneOverride = 0xDBC9AF0u;
    static constexpr ::std::uintptr_t kRva_SetKeepOrthographicOnReset = 0xDBC9B50u;
    static constexpr ::std::uintptr_t kRva_get_KeepOrthographicOnReset = 0xDBC9BC0u;
    static constexpr ::std::uintptr_t kRva_ApplyCameraNoiseChangeConfig = 0xDBC9BD0u;
    static constexpr ::std::uintptr_t kRva_EnableNoise = 0xDBCA110u;
    static constexpr ::std::uintptr_t kRva_RegisterNoiseTransition = 0xDBC9E20u;
    static constexpr ::std::uintptr_t kRva_UnregisterNoiseTransition = 0xDBCA070u;
    static constexpr ::std::uintptr_t kRva_TickNoiseTransition = 0xDBCA280u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderEntityChanged = 0xDBCA380u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLocalPlayerDef = 0xDBCA3D0u;
    static constexpr ::std::uintptr_t kRva_get_CinemachineBrainRef = 0xDBCA620u;
    static constexpr ::std::uintptr_t kRva_set_CinemachineBrainRef = 0xDBCA630u;
    static constexpr ::std::uintptr_t kRva_get_GameCoreData = 0xDBCA640u;
    static constexpr ::std::uintptr_t kRva_set_GameCoreData = 0xDBCA650u;
    static constexpr ::std::uintptr_t kRva_get_LockRelatedTarget = 0xDBCA660u;
    static constexpr ::std::uintptr_t kRva_set_LockRelatedTarget = 0xDBCA670u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDBCA680u;
    static constexpr ::std::uintptr_t kRva_SetActiveEntityRef = 0xDBCB170u;
    static constexpr ::std::uintptr_t kRva_SetCameraMode = 0xDBCB390u;
    static constexpr ::std::uintptr_t kRva_GetCameraMode = 0xDBCB400u;
    static constexpr ::std::uintptr_t kRva_SetVCameraConfig = 0xDBCB450u;
    static constexpr ::std::uintptr_t kRva_CalcCameraLookAtAngle = 0xDBCDB80u;
    static constexpr ::std::uintptr_t kRva_SetVCameraHideEntity = 0xDBCDF00u;
    static constexpr ::std::uintptr_t kRva_ApplyPendingCutOnNextVCameraChange = 0xDBCDAD0u;
    static constexpr ::std::uintptr_t kRva_SetBlendConfig = 0xDBCD6A0u;
    static constexpr ::std::uintptr_t kRva_RecoverNormalConfigCamera = 0xDBCDFC0u;
    static constexpr ::std::uintptr_t kRva_SetVCameraGlobalDynamicOffset = 0xDBCE2D0u;
    static constexpr ::std::uintptr_t kRva_ApplyVCameraShakeConfig = 0xDBCD580u;
    static constexpr ::std::uintptr_t kRva_GetCameraShakeDistanceAttenuationTarget = 0xDBCE410u;
    static constexpr ::std::uintptr_t kRva_ResetVCameraGlobalDynamicOffset = 0xDBCE4F0u;
    static constexpr ::std::uintptr_t kRva_SetUsingUltraDistanceGlobalDynamicOffsetFlag = 0xDBCE540u;
    static constexpr ::std::uintptr_t kRva_EnqueueCameraFreelook3rdConfigData = 0xDBCD310u;
    static constexpr ::std::uintptr_t kRva_EnqueueCameraLookAtConfigData = 0xDBCECB0u;
    static constexpr ::std::uintptr_t kRva_EnqueueDeferredCameraConfig = 0xDBCED40u;
    static constexpr ::std::uintptr_t kRva_EnqueueVCameraCloseupTask = 0xDBCD440u;
    static constexpr ::std::uintptr_t kRva_EnqueueVCameraShakeTask = 0xDBCEDD0u;
    static constexpr ::std::uintptr_t kRva_EnqueueVCameraShotAnimTask = 0xDBCD3D0u;
    static constexpr ::std::uintptr_t kRva_ActiveShotTemplate = 0xDBCEE60u;
    static constexpr ::std::uintptr_t kRva_DeactiveShotTemplate = 0xDBCEED0u;
    static constexpr ::std::uintptr_t kRva_ConsumeShotTemplateData = 0xDBCEF40u;
    static constexpr ::std::uintptr_t kRva_PauseCameraUpdate = 0xDBCEFB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckPriority = 0xDBCC650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraDataAndFlags_TypeDefinitionIndex = 72710u;
#pragma pack(push, 1)
class CameraDataAndFlags : public ::Il2CppObject {
public:
    using RoamingStyle = ::RPG::Client::CameraDataAndFlags__RoamingStyle;
    using TrackRoamingCameraRotationMode = ::RPG::Client::CameraDataAndFlags__TrackRoamingCameraRotationMode;
    using DisableFreelook3rdCameraInputAxisReason = ::RPG::Client::CameraDataAndFlags__DisableFreelook3rdCameraInputAxisReason;
    using LockFovReason = ::RPG::Client::CameraDataAndFlags__LockFovReason;
    using DisableCameraProtectReason = ::RPG::Client::CameraDataAndFlags__DisableCameraProtectReason;
    using ControlCameraProtectReason = ::RPG::Client::CameraDataAndFlags__ControlCameraProtectReason;
    using ClipPlaneOverridePriority = ::RPG::Client::CameraDataAndFlags__ClipPlaneOverridePriority;
    using MazeBattleShotDataType = ::RPG::Client::CameraDataAndFlags__MazeBattleShotDataType;
    using KeepOrthographicOnResetReason = ::RPG::Client::CameraDataAndFlags__KeepOrthographicOnResetReason;
    using TrackCameraTrackType = ::RPG::Client::CameraDataAndFlags__TrackCameraTrackType;
    using PauseFreelookCinemachineUpdateReason = ::RPG::Client::CameraDataAndFlags__PauseFreelookCinemachineUpdateReason;
    using PauseMainCameraUpdateReason = ::RPG::Client::CameraDataAndFlags__PauseMainCameraUpdateReason;
    using u_u_c_u_DisplayClass303_0 = ::RPG::Client::CameraDataAndFlags__u_u_c_u_DisplayClass303_0;
    ::LHBGGEHHLJC* CurActiveCameraController; // 0x10
    ::Il2CppObject* CameraCloseupShotTaskQueue; // 0x18
    ::RPGTools::Timeline::CameraData* PlayingCameraTimelineData; // 0x20
    ::RPG::GameCore::GameEntity* ConfigCaster; // 0x28
    ::KFELGAIGHAP* TrackCameraExitFromEndSeq; // 0x30
    ::ACEPKKPFMKI* m_ClipPlaneOverrideQueue; // 0x38
    ::RPG::Client::CameraFreelook3rdConfigData* CurrentFreelook3rdChangeParam; // 0x40
    ::Il2CppObject* DeferredCameraAfterCloseupShot; // 0x48
    ::RPG::GameCore::GameEntity* CurrentPlayerEntity; // 0x50
    ::RPG::Client::ShotTemplateRuntime* ShotTemplate; // 0x58
    ::BBICCJAGCDL* DisableProtectPriorityQueue; // 0x60
    ::UnityEngine::Transform* OverrideFreelook3rdTarget; // 0x68
    ::NEOCEOCDEAF* NoiseTransition; // 0x70
    ::JBDGMDEOBIO* CameraConfigRecoverData; // 0x78
    ::Il2CppList<::RPG::GameCore::GameEntity*>* ForceHiddenEntityList; // 0x80
    ::System::String* ProjectionBlendOutCurve; // 0x88
    ::RPG::Client::GameCoreCameraData* m_GameCoreData_k_u_BackingField; // 0x90
    ::AJDAJPHJBME* RoamingFreelook3rdControllerRef; // 0x98
    ::KFELGAIGHAP* TrackCameraExitFromStartSeq; // 0xA0
    ::DLEODCKNBBI* CurrentBaseChangeParam; // 0xA8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* HideEntityList; // 0xB0
    ::RPG::GameCore::GameEntity* VCameraFollowTarget; // 0xB8
    ::Il2CppObject* CameraLookAtConfigDataQueue; // 0xC0
    ::Il2CppObject* CameraFreelook3rdConfigDataQueue; // 0xC8
    ::Il2CppList<::RPG::GameCore::GameEntity*>* AimTargetFocusEntityList; // 0xD0
    ::System::String* IsometricCurvePath; // 0xD8
    ::EKKGJHMHIIB* GlobalNamedDynamicOffsetData; // 0xE0
    ::System::String* TrackCameraAreaName; // 0xE8
    ::RPG::GameCore::GameEntity* Freelook3rdCameraLookAtTarget; // 0xF0
    ::System::String* TrackCameraName; // 0xF8
    ::UnityEngine::Transform* ShotTemplateLookAt; // 0x100
    ::RPG::Client::CameraNormalConfigData* NextCameraNormalConfigData; // 0x108
    ::Cinemachine::CinemachineVirtualCameraBase* LittleGameDirectCamera; // 0x110
    ::RPG::GameCore::VCameraBlend* HoldenBlendForCastAnimation; // 0x118
    ::Il2CppObject* VCameraShotAnimTaskQueue; // 0x120
    ::RPG::Client::CameraResultData LastResult; // 0x128
    ::RPG::Client::CameraResultData CurrentResult; // 0x1C0
    ::BLIHJELFEHM__TransitionShotData* CustomShotData; // 0x258
    ::System::String* ProjectionBlendInCurve; // 0x260
    ::Il2CppObject* VCameraShakeTaskQueue; // 0x268
    ::Il2CppDictionary<::RPG::GameCore::VCameraState, ::RPG::Client::CameraNormalConfigData*>* StateAdditiveNormalConfigMap; // 0x270
    ::KFELGAIGHAP* TrackCameraOnOutOfRange; // 0x278
    ::Cinemachine::CinemachineBrain* m_CinemachineBrainRef_k_u_BackingField; // 0x280
    ::AJDAJPHJBME* Freelook3rdControllerRef; // 0x288
    ::UnityEngine::Transform* ShotTemplateFollow; // 0x290
    ::RPG::Client::CameraNormalConfigData* CurrentCameraNormalConfigData; // 0x298
    ::LHBGGEHHLJC* RoamingVCameraControllerRef; // 0x2A0
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::CIOANIFBLCN>* GlobalDynamicOffsetIgnoreEntityList; // 0x2A8
    ::System::Single CameraZoomVelocityAdditiveRatio; // 0x2B0
    ::System::Single ProjectionBlendInTime; // 0x2B4
    ::UnityEngine::Vector3 ForwardDir; // 0x2B8
    ::System::UInt32 PauseLateUpdateCount; // 0x2C4
    ::System::Single CameraAimOffsetDelta; // 0x2C8
    ::UnityEngine::Vector3 LastSelectDarkTeamEntityAim; // 0x2CC
    ::RPG::GameCore::ActiveTrackCameraMode TrackCameraPlayMode; // 0x2D8
    ::BLIHJELFEHM__TransitionMode MazeBattleTransitionMode; // 0x2DC
    ::System::Boolean ResetTeamRootPos; // 0x2E0
    ::System::Boolean RoamingVCameraControllerDragMode; // 0x2E1
    ::System::Boolean KeepInputCameraDirection; // 0x2E2
    ::System::Boolean IsForceClearDitherOnce; // 0x2E3
    ::RPG::GameCore::CameraMode CurrentMode; // 0x2E4
    ::UnityEngine::Vector2 ShotAimScreenOffset; // 0x2E8
    ::System::Boolean BlockVCameraChange; // 0x2F0
    ::System::Boolean ForbidRoamingZoomChange; // 0x2F1
    ::System::Boolean CameraZoomEnable; // 0x2F2
    ::System::Boolean DoProjectionBlendRecoverToProjection; // 0x2F3
    ::System::Boolean EnableProtectAfterBlend; // 0x2F4
    ::System::Boolean ResetToFightNormalModeFlag; // 0x2F5
    ::System::Boolean UseLookAtChangeOffset; // 0x2F6
    ::System::Boolean DofGetNewConfig; // 0x2F7
    ::System::Single VCameraDitherNPCMaxDistance; // 0x2F8
    ::System::Single TrackRoamingSpeedDamp; // 0x2FC
    ::System::Single IsometricOrthographicSize; // 0x300
    ::RPG::GameCore::VCameraState NextVCameraState; // 0x304
    ::UnityEngine::Quaternion OpticalIllusionRotation; // 0x308
    ::UnityEngine::Vector3 RoamingInitForward; // 0x318
    ::System::Single DialogModeBlendingRatio; // 0x324
    ::System::Single TrackRoamingStandardScreenDis; // 0x328
    ::System::Single TrackRoamingAngleDeadZoneLimitX; // 0x32C
    ::UnityEngine::Vector3 CameraAimOffsetResult; // 0x330
    ::System::Boolean DisableFreelook3rdCameraInput; // 0x33C
    ::System::Boolean LookAtUnlockAxisInputAfterRecover; // 0x33D
    ::System::Boolean ForbidCameraShake; // 0x33E
    ::System::Boolean ForceHiddenEntityReset; // 0x33F
    ::System::Boolean DoIsometricSizeBlend; // 0x340
    ::System::Boolean ResetCinemachineZoomImmFlag; // 0x341
    ::System::Boolean NoiseIgnoreActionWaitOrder; // 0x342
    ::System::Boolean ResetCinemachineZoomFlag; // 0x343
    ::System::Single RoamingCurFovRatio; // 0x344
    ::System::Single FreeLookMaxDistance; // 0x348
    ::UnityEngine::Vector2 LookAtMouseSpeedRatio; // 0x34C
    ::System::UInt32 m_DisableProtectCount; // 0x354
    ::FLALMMMNNOG UltraDistanceGlobalDynamicOffsetData; // 0x358
    ::BJCFIOLIACA DofConfig; // 0x37C
    ::System::Single MoveControlDistance; // 0x390
    ::System::Single FirstPersonHeightOverride; // 0x394
    ::RPG::Client::CameraDataAndFlags__RoamingStyle CurRoamingStyle; // 0x398
    ::System::Single TrackRoamingRotationFactor; // 0x39C
    ::System::Single m_LastFrameFovResult_k_u_BackingField; // 0x3A0
    ::System::Boolean LookAtLockAxisInput; // 0x3A4
    ::System::Boolean IsScreenPointerDown; // 0x3A5
    ::System::Boolean IsCameraBlendCut; // 0x3A6
    ::System::Boolean TrackCameraMappingInput; // 0x3A7
    ::std::uint8_t Freelook3rdChangeParamLookAtDamping[0x10]; // 0x3A8 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single ProjectionBlendOutTime; // 0x3B8
    ::System::Boolean DoOpticalIllusionSet; // 0x3BC
    ::System::Boolean IsInBattleDataViewMode; // 0x3BD
    ::System::Boolean DisableDitherClose; // 0x3BE
    ::System::Boolean ForbidAimOffsetLerpFlag; // 0x3BF
    ::System::Boolean DisableCameraRecenter; // 0x3C0
    ::System::Boolean PendingCutOnNextVCameraChange; // 0x3C1
    ::System::Boolean ForbidCameraZoomChange; // 0x3C2
    ::System::Boolean IsometricUseCurve; // 0x3C3
    ::System::Single CameraZoomAddValue; // 0x3C4
    ::UnityEngine::Vector3 CameraShakeRotOffset; // 0x3C8
    ::System::Single FreeLookMinDistance; // 0x3D4
    ::MLLKNHEPNNF CurrentFrameResult; // 0x3D8
    ::System::Single CameraZoomDistance; // 0x3E0
    ::System::Single NearClippingPlane; // 0x3E4
    ::System::Single OrthographicSize; // 0x3E8
    ::System::Boolean IsPlayerDitherByDistance; // 0x3EC
    ::System::Boolean CloseupPendingTimelineUpdate; // 0x3ED
    ::System::Boolean IsRecovering; // 0x3EE
    ::System::Boolean ResetZoomKeepCameraBlend; // 0x3EF
    ::System::Single CameraZoomDistanceDelta; // 0x3F0
    ::UnityEngine::Vector3 ShotInitCenterPos; // 0x3F4
    ::System::Single OverrideAimOffsetLerpRatio; // 0x400
    ::System::Single ScreenPointUpTimer; // 0x404
    ::System::Single TargetAutoAdsorbAxisY; // 0x408
    ::System::Single TrackRoamingAngleRecoverDamp; // 0x40C
    ::System::Single RoamingInitFov; // 0x410
    ::System::Single TrackRoamingAngleRotationFactorMin; // 0x414
    ::System::Single BlockDitherTime; // 0x418
    ::CHFAIKPJMGE DisableFreelook3rdCameraInputX; // 0x41C
    ::System::Single ScreenPointDownTimer; // 0x420
    ::System::Single MazeBattleTransitionSpeed; // 0x424
    ::System::Single TrackCameraPathWayDetectWidth; // 0x428
    ::std::uint8_t Freelook3rdChangeParamFollowDamping[0x10]; // 0x42C (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::UInt32 TrackPathWayGroupID; // 0x43C
    ::System::Single OpticalIllusionSize; // 0x440
    ::System::Int32 TrackCameraEndBlendInIndex; // 0x444
    ::System::Single FOVAdaptionRatio; // 0x448
    ::System::Boolean DoProjectionBlendToOrthographic; // 0x44C
    ::System::Boolean CloseupShotExitFlag; // 0x44D
    ::System::Boolean HasProtectDistance; // 0x44E
    ::System::Boolean ForbidRoamingInput; // 0x44F
    ::System::Single TrackRoamingAngleLimitX; // 0x450
    ::System::UInt32 ConfigVersion; // 0x454
    ::System::Single TrackRoamingAngleRotationFactorMax; // 0x458
    ::RPG::Client::CameraDataAndFlags__KeepOrthographicOnResetReason KeepOrthographicOnResetCounter; // 0x45C
    ::RPG::GameCore::VCameraState CurVCameraState; // 0x460
    ::System::Single TrackRoamingAngleDeadZoneLimitY; // 0x464
    ::RPG::GameCore::TeamFormationType LightTeamRefreshTypeWhenSetVCameraConfig; // 0x468
    ::UnityEngine::Matrix4x4 ProjectionBlendCameraOriMatrix; // 0x46C
    ::std::uint8_t DialogModeTargetPos[0x10]; // 0x4AC (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single TargetAutoAdsorbFaceDir; // 0x4BC
    ::UnityEngine::Vector3 OpticalIllusionPosition; // 0x4C0
    ::UnityEngine::Vector3 CameraShakePosOffset; // 0x4CC
    ::System::Single MazeBattleTransitionOverrideInitBlendTime; // 0x4D8
    ::UnityEngine::Vector2 refAnchorAngularVelocity; // 0x4DC
    ::System::Boolean CameraDampSmoothReset; // 0x4E4
    ::System::Boolean IsCloseFightDitherDarkRight; // 0x4E5
    ::System::Boolean DofNeedReset; // 0x4E6
    ::System::Boolean NeedDefaultBlendCurveFlag; // 0x4E7
    ::UnityEngine::Vector3 FreeLookAtPos; // 0x4E8
    ::CHFAIKPJMGE DisableFreelook3rdCameraInputY; // 0x4F4
    ::System::Single VCameraDitherAlphaNPCMin; // 0x4F8
    ::System::Single RoamingZoomValue; // 0x4FC
    ::UnityEngine::Vector3 ShotAnimOffset; // 0x500
    ::System::Single MoveControlDir; // 0x50C
    ::UnityEngine::Matrix4x4 PresetOrthographicProjectionMatrix; // 0x510
    ::UnityEngine::Vector3 OffsetPos; // 0x550
    ::RPG::GameCore::TeamFormationType DarkTeamRefreshTypeWhenSetVCameraConfig; // 0x55C
    ::System::Single CameraZoomRatio; // 0x560
    ::System::Boolean ForbidRoamingPosUpdate; // 0x564
    ::System::Boolean EnableFreelookCameraDragMode; // 0x565
    ::System::Boolean m_BlockAimDampUntilLookAtTargetMoved_k_u_BackingField; // 0x566
    ::System::Boolean IsForceHugeMonsterHalfDither; // 0x567
    ::RPG::GameCore::AdventureCameraOrthographicResetMode OrthographicMatrixResetMode; // 0x568
    ::System::UInt32 TrackPathWayID; // 0x56C
    ::MLLKNHEPNNF LastFrameResult; // 0x570
    ::std::uint8_t DialogModeZoomDistance[0x8]; // 0x578 (opaque: System.Nullable<System.Single>)
    ::System::Boolean LockRecenterY; // 0x580
    ::System::Boolean ForbidCameraZoomInput; // 0x581
    ::System::Boolean StartIsometricSizeBlend; // 0x582
    ::System::Boolean IsForbidHugeMonsterHalfDither; // 0x583
    ::System::Int32 TrackCameraStartBlendOutIndex; // 0x584
    ::RPG::Client::CameraDataAndFlags__TrackRoamingCameraRotationMode TrackRoamingRotationMode; // 0x588
    ::System::Boolean ChangeDOF; // 0x58C
    ::System::Boolean BlendOutImmediately; // 0x58D
    ::System::Boolean NoiseTransitionFinishNeedApply; // 0x58E
    ::System::Boolean CloseupShotPureTimelineAnimFlag; // 0x58F
    ::RPG::Client::CameraDataAndFlags__MazeBattleShotDataType ShotDataType; // 0x590
    ::RPG::Client::CameraDataAndFlags__TrackCameraTrackType TrackCameraUseTrackType; // 0x594
    ::UnityEngine::Vector3 RoamingInitLookAtPos; // 0x598
    ::UnityEngine::Vector3 ShotAimCenterPos; // 0x5A4
    ::System::Boolean ShotTemplateDirty; // 0x5B0
    ::System::Boolean MazePrepareTriggerBattle; // 0x5B1
    ::System::Boolean ShotAnimClear; // 0x5B2
    ::std::uint8_t _pad_0x5B3[0x1];
    ::std::uint8_t EraLightFollowModeZoomDistanceLimit[0x8]; // 0x5B4 (opaque: System.Nullable<System.Single>)
    ::System::Int32 ConfigPriority; // 0x5BC
    ::System::Boolean IsShowEntityListIgnoreDither; // 0x5C0
    ::System::Boolean VCameraDitherNPCOn; // 0x5C1
    ::System::Boolean TrackCameraEnable; // 0x5C2
    ::System::Boolean IsFreeLookAt; // 0x5C3
    ::System::Boolean m_LockRelatedTarget_k_u_BackingField; // 0x5C4
    ::System::Boolean MazeBattleTransitionOverrideWorldYOffset; // 0x5C5
    ::System::Boolean CameraRotating; // 0x5C6
    ::System::Boolean IsNoiseOpen; // 0x5C7
    ::System::Single DialogModeBlendingWeight; // 0x5C8
    ::System::Single MazeBattleTransitionWorldYOffset; // 0x5CC
    ::System::Single OverrideRayHitDietherCheckInterval; // 0x5D0
    ::System::Boolean RoamingUseInitLookAtPos; // 0x5D4
    ::System::Boolean MazeBattleTransitionOpen; // 0x5D5
    ::System::Boolean ResetToFaceDir; // 0x5D6
    ::System::Boolean DialogModeBlending; // 0x5D7
    ::System::Boolean ClearHidingEntityFlag; // 0x5D8
    ::System::Boolean IsNeedBlend; // 0x5D9
    ::System::Boolean DisableElevationDither; // 0x5DA
    ::System::Boolean IsAutoAdsorbOn; // 0x5DB
    ::System::Single TrackRoamingStandardSpeed; // 0x5DC
    ::System::Single FOVSmoothDampTime; // 0x5E0
    ::System::Single TrackRoamingAngleLimitY; // 0x5E4
    ::System::Single TrackRoamingXAnglePercentage; // 0x5E8
    ::std::uint8_t _tail_pad_0x5EC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeScale { static constexpr ::std::uintptr_t rva = 0xDBC7FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTimeScale"; using Fn = Fn_GetTimeScale; };
    ::System::Single GetTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETTIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETTIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetTimeScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_QueryCharactersInTeam = ::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_QueryCharactersInTeam { static constexpr ::std::uintptr_t rva = 0xDBC8030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "QueryCharactersInTeam"; using Fn = Fn_QueryCharactersInTeam; };
    ::RPG::GameCore::GameEntityList* QueryCharactersInTeam(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::AliveStateMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_QUERYCHARACTERSINTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_QUERYCHARACTERSINTEAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::GameEntityList* CallVirtual_QueryCharactersInTeam(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::AliveStateMask a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntityList*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetTeamFormationWidth = ::System::Single (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetTeamFormationWidth { static constexpr ::std::uintptr_t rva = 0xDBC80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamFormationWidth"; using Fn = Fn_GetTeamFormationWidth; };
    ::System::Single GetTeamFormationWidth(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETTEAMFORMATIONWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETTEAMFORMATIONWIDTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightTeamFormationWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamFormationWidth { static constexpr ::std::uintptr_t rva = 0xDBC81F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetLightTeamFormationWidth"; using Fn = Fn_GetLightTeamFormationWidth; };
    ::System::Single GetLightTeamFormationWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetLightTeamFormationWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetDarkTeamFormationWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDarkTeamFormationWidth { static constexpr ::std::uintptr_t rva = 0xDBC8260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetDarkTeamFormationWidth"; using Fn = Fn_GetDarkTeamFormationWidth; };
    ::System::Single GetDarkTeamFormationWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDarkTeamFormationWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetLightTeamLeft = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamLeft { static constexpr ::std::uintptr_t rva = 0xDBC82D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetLightTeamLeft"; using Fn = Fn_GetLightTeamLeft; };
    ::RPG::MVector3 GetLightTeamLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_GetLightTeamLeft() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetLightTeamForward = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamForward { static constexpr ::std::uintptr_t rva = 0xDBC83F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetLightTeamForward"; using Fn = Fn_GetLightTeamForward; };
    ::RPG::MVector3 GetLightTeamForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_GetLightTeamForward() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetDarkTeamMaxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDarkTeamMaxHeight { static constexpr ::std::uintptr_t rva = 0xDBC84D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetDarkTeamMaxHeight"; using Fn = Fn_GetDarkTeamMaxHeight; };
    ::System::Single GetDarkTeamMaxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMMAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMMAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDarkTeamMaxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetDarkTeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDarkTeamEntity { static constexpr ::std::uintptr_t rva = 0xDBC8630u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetDarkTeamEntity"; using Fn = Fn_GetDarkTeamEntity; };
    ::RPG::GameCore::GameEntity* GetDarkTeamEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_GetDarkTeamEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetLightTeamEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamEntity { static constexpr ::std::uintptr_t rva = 0xDBC86E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetLightTeamEntity"; using Fn = Fn_GetLightTeamEntity; };
    ::RPG::GameCore::GameEntity* GetLightTeamEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_GetLightTeamEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetLightTeamRotation = ::RPG::MQuaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamRotation { static constexpr ::std::uintptr_t rva = 0xDBC8790u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetLightTeamRotation"; using Fn = Fn_GetLightTeamRotation; };
    ::RPG::MQuaternion GetLightTeamRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MQuaternion CallVirtual_GetLightTeamRotation() {
        return ::unitysdk::invoke_virtual<::RPG::MQuaternion>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetLightTeamLockTargetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamLockTargetTransform { static constexpr ::std::uintptr_t rva = 0xDBC8810u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetLightTeamLockTargetTransform"; using Fn = Fn_GetLightTeamLockTargetTransform; };
    ::UnityEngine::Transform* GetLightTeamLockTargetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMLOCKTARGETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMLOCKTARGETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_GetLightTeamLockTargetTransform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetBattleMonsterCameraOffsetHeight = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetBattleMonsterCameraOffsetHeight { static constexpr ::std::uintptr_t rva = 0xDBC88A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetBattleMonsterCameraOffsetHeight"; using Fn = Fn_GetBattleMonsterCameraOffsetHeight; };
    ::System::Single GetBattleMonsterCameraOffsetHeight(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETBATTLEMONSTERCAMERAOFFSETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETBATTLEMONSTERCAMERAOFFSETHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetBattleMonsterCameraOffsetHeight(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_GetCharacterSomato = ::RPG::GameCore::CharacterSomatoType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetCharacterSomato { static constexpr ::std::uintptr_t rva = 0xDBC8910u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetCharacterSomato"; using Fn = Fn_GetCharacterSomato; };
    ::RPG::GameCore::CharacterSomatoType GetCharacterSomato(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETCHARACTERSOMATO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterSomatoType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETCHARACTERSOMATO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::CharacterSomatoType CallVirtual_GetCharacterSomato(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterSomatoType>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_GetLightTeamFaceDir = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamFaceDir { static constexpr ::std::uintptr_t rva = 0xDBC8980u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetLightTeamFaceDir"; using Fn = Fn_GetLightTeamFaceDir; };
    ::System::Single GetLightTeamFaceDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFACEDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFACEDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetLightTeamFaceDir() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetTeamAliveEntitiesCenterWorldPos = ::RPG::MVector3 (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_GetTeamAliveEntitiesCenterWorldPos { static constexpr ::std::uintptr_t rva = 0xDBC8A20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetTeamAliveEntitiesCenterWorldPos"; using Fn = Fn_GetTeamAliveEntitiesCenterWorldPos; };
    ::RPG::MVector3 GetTeamAliveEntitiesCenterWorldPos(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETTEAMALIVEENTITIESCENTERWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETTEAMALIVEENTITIESCENTERWORLDPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_GetTeamAliveEntitiesCenterWorldPos(::RPG::GameCore::TeamType a1) {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GetLightTeamFormationCenterWorldPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamFormationCenterWorldPos { static constexpr ::std::uintptr_t rva = 0xDBC8B30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetLightTeamFormationCenterWorldPos"; using Fn = Fn_GetLightTeamFormationCenterWorldPos; };
    ::RPG::MVector3 GetLightTeamFormationCenterWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONCENTERWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONCENTERWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_GetLightTeamFormationCenterWorldPos() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetLightTeamFormationCenterWorldPosFromBoundBox = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightTeamFormationCenterWorldPosFromBoundBox { static constexpr ::std::uintptr_t rva = 0xDBC8C00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetLightTeamFormationCenterWorldPosFromBoundBox"; using Fn = Fn_GetLightTeamFormationCenterWorldPosFromBoundBox; };
    ::RPG::MVector3 GetLightTeamFormationCenterWorldPosFromBoundBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETLIGHTTEAMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_GetLightTeamFormationCenterWorldPosFromBoundBox() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_GetDarkTeamFormationCenterWorldPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDarkTeamFormationCenterWorldPos { static constexpr ::std::uintptr_t rva = 0xDBC8CD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetDarkTeamFormationCenterWorldPos"; using Fn = Fn_GetDarkTeamFormationCenterWorldPos; };
    ::RPG::MVector3 GetDarkTeamFormationCenterWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONCENTERWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONCENTERWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_GetDarkTeamFormationCenterWorldPos() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_GetDarkTeamFormationCenterWorldPosFromBoundBox = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDarkTeamFormationCenterWorldPosFromBoundBox { static constexpr ::std::uintptr_t rva = 0xDBC8DA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetDarkTeamFormationCenterWorldPosFromBoundBox"; using Fn = Fn_GetDarkTeamFormationCenterWorldPosFromBoundBox; };
    ::RPG::MVector3 GetDarkTeamFormationCenterWorldPosFromBoundBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETDARKTEAMFORMATIONCENTERWORLDPOSFROMBOUNDBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_GetDarkTeamFormationCenterWorldPosFromBoundBox() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetTransformComponentYawAngle = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetTransformComponentYawAngle { static constexpr ::std::uintptr_t rva = 0xDBC8E70u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTransformComponentYawAngle"; using Fn = Fn_GetTransformComponentYawAngle; };
    ::System::Single GetTransformComponentYawAngle(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETTRANSFORMCOMPONENTYAWANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETTRANSFORMCOMPONENTYAWANGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetTransformComponentYawAngle(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GetAdjoinAtkTargetAveragePos = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillCharacterComponent*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetAdjoinAtkTargetAveragePos { static constexpr ::std::uintptr_t rva = 0xDBC8EE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetAdjoinAtkTargetAveragePos"; using Fn = Fn_GetAdjoinAtkTargetAveragePos; };
    ::UnityEngine::Vector3 GetAdjoinAtkTargetAveragePos(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillCharacterComponent* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETADJOINATKTARGETAVERAGEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillCharacterComponent*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETADJOINATKTARGETAVERAGEPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetAdjoinAtkTargetAveragePos(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillCharacterComponent* a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBC9460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetInheritParams = ::LOHLDEIBJLO (*)(void*, const ::MethodInfo*);
    struct Hook_GetInheritParams { static constexpr ::std::uintptr_t rva = 0xDBC95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInheritParams"; using Fn = Fn_GetInheritParams; };
    ::LOHLDEIBJLO GetInheritParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETINHERITPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LOHLDEIBJLO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETINHERITPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyInheritParams = ::System::Void (*)(void*, ::LOHLDEIBJLO*, const ::MethodInfo*);
    struct Hook_ApplyInheritParams { static constexpr ::std::uintptr_t rva = 0xDBC9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyInheritParams"; using Fn = Fn_ApplyInheritParams; };
    ::System::Void ApplyInheritParams(::LOHLDEIBJLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_APPLYINHERITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOHLDEIBJLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_APPLYINHERITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockAimDampUntilLookAtTargetMoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockAimDampUntilLookAtTargetMoved { static constexpr ::std::uintptr_t rva = 0xDBC9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockAimDampUntilLookAtTargetMoved"; using Fn = Fn_get_BlockAimDampUntilLookAtTargetMoved; };
    ::System::Boolean get_BlockAimDampUntilLookAtTargetMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GET_BLOCKAIMDAMPUNTILLOOKATTARGETMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GET_BLOCKAIMDAMPUNTILLOOKATTARGETMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockAimDampUntilLookAtTargetMoved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BlockAimDampUntilLookAtTargetMoved { static constexpr ::std::uintptr_t rva = 0xDBC9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockAimDampUntilLookAtTargetMoved"; using Fn = Fn_set_BlockAimDampUntilLookAtTargetMoved; };
    ::System::Void set_BlockAimDampUntilLookAtTargetMoved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SET_BLOCKAIMDAMPUNTILLOOKATTARGETMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SET_BLOCKAIMDAMPUNTILLOOKATTARGETMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastFrameFovResult = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFrameFovResult { static constexpr ::std::uintptr_t rva = 0xDBC9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastFrameFovResult"; using Fn = Fn_get_LastFrameFovResult; };
    ::System::Single get_LastFrameFovResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GET_LASTFRAMEFOVRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GET_LASTFRAMEFOVRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastFrameFovResult = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LastFrameFovResult { static constexpr ::std::uintptr_t rva = 0xDBC9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFrameFovResult"; using Fn = Fn_set_LastFrameFovResult; };
    ::System::Void set_LastFrameFovResult(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SET_LASTFRAMEFOVRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SET_LASTFRAMEFOVRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableProtectFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableProtectFlag { static constexpr ::std::uintptr_t rva = 0xDBC9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableProtectFlag"; using Fn = Fn_get_DisableProtectFlag; };
    ::System::Boolean get_DisableProtectFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GET_DISABLEPROTECTFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GET_DISABLEPROTECTFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableCameraProtect = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::CameraDataAndFlags__DisableCameraProtectReason, const ::MethodInfo*);
    struct Hook_DisableCameraProtect { static constexpr ::std::uintptr_t rva = 0xDBC97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableCameraProtect"; using Fn = Fn_DisableCameraProtect; };
    ::System::Void DisableCameraProtect(::System::Boolean a1, ::RPG::Client::CameraDataAndFlags__DisableCameraProtectReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_DISABLECAMERAPROTECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::CameraDataAndFlags__DisableCameraProtectReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_DISABLECAMERAPROTECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ThirdRoamingSetEnableCameraProtect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThirdRoamingSetEnableCameraProtect { static constexpr ::std::uintptr_t rva = 0xDBC9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThirdRoamingSetEnableCameraProtect"; using Fn = Fn_ThirdRoamingSetEnableCameraProtect; };
    ::System::Void ThirdRoamingSetEnableCameraProtect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_THIRDROAMINGSETENABLECAMERAPROTECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_THIRDROAMINGSETENABLECAMERAPROTECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThirdRoamingReleaseEnableCameraProtect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThirdRoamingReleaseEnableCameraProtect { static constexpr ::std::uintptr_t rva = 0xDBC98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThirdRoamingReleaseEnableCameraProtect"; using Fn = Fn_ThirdRoamingReleaseEnableCameraProtect; };
    ::System::Void ThirdRoamingReleaseEnableCameraProtect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_THIRDROAMINGRELEASEENABLECAMERAPROTECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_THIRDROAMINGRELEASEENABLECAMERAPROTECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasClipPlaneOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasClipPlaneOverride { static constexpr ::std::uintptr_t rva = 0xDBC9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasClipPlaneOverride"; using Fn = Fn_get_HasClipPlaneOverride; };
    ::System::Boolean get_HasClipPlaneOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GET_HASCLIPPLANEOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GET_HASCLIPPLANEOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushClipPlaneOverride = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__ClipPlaneOverridePriority, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PushClipPlaneOverride { static constexpr ::std::uintptr_t rva = 0xDBC99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushClipPlaneOverride"; using Fn = Fn_PushClipPlaneOverride; };
    ::System::Void PushClipPlaneOverride(::RPG::Client::CameraDataAndFlags__ClipPlaneOverridePriority a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_PUSHCLIPPLANEOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__ClipPlaneOverridePriority, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_PUSHCLIPPLANEOVERRIDE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveClipPlaneOverride = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__ClipPlaneOverridePriority, const ::MethodInfo*);
    struct Hook_RemoveClipPlaneOverride { static constexpr ::std::uintptr_t rva = 0xDBC9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveClipPlaneOverride"; using Fn = Fn_RemoveClipPlaneOverride; };
    ::System::Void RemoveClipPlaneOverride(::RPG::Client::CameraDataAndFlags__ClipPlaneOverridePriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_REMOVECLIPPLANEOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__ClipPlaneOverridePriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_REMOVECLIPPLANEOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentClipPlaneOverride = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentClipPlaneOverride { static constexpr ::std::uintptr_t rva = 0xDBC9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentClipPlaneOverride"; using Fn = Fn_GetCurrentClipPlaneOverride; };
    ::Il2CppObject* GetCurrentClipPlaneOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETCURRENTCLIPPLANEOVERRIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETCURRENTCLIPPLANEOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetKeepOrthographicOnReset = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::CameraDataAndFlags__KeepOrthographicOnResetReason, const ::MethodInfo*);
    struct Hook_SetKeepOrthographicOnReset { static constexpr ::std::uintptr_t rva = 0xDBC9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeepOrthographicOnReset"; using Fn = Fn_SetKeepOrthographicOnReset; };
    ::System::Void SetKeepOrthographicOnReset(::System::Boolean a1, ::RPG::Client::CameraDataAndFlags__KeepOrthographicOnResetReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SETKEEPORTHOGRAPHICONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::CameraDataAndFlags__KeepOrthographicOnResetReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SETKEEPORTHOGRAPHICONRESET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_KeepOrthographicOnReset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepOrthographicOnReset { static constexpr ::std::uintptr_t rva = 0xDBC9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepOrthographicOnReset"; using Fn = Fn_get_KeepOrthographicOnReset; };
    ::System::Boolean get_KeepOrthographicOnReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GET_KEEPORTHOGRAPHICONRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GET_KEEPORTHOGRAPHICONRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyCameraNoiseChangeConfig = ::System::Void (*)(void*, ::RPG::GameCore::VCameraNoiseChange*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_ApplyCameraNoiseChangeConfig { static constexpr ::std::uintptr_t rva = 0xDBC9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyCameraNoiseChangeConfig"; using Fn = Fn_ApplyCameraNoiseChangeConfig; };
    ::System::Void ApplyCameraNoiseChangeConfig(::RPG::GameCore::VCameraNoiseChange* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_APPLYCAMERANOISECHANGECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VCameraNoiseChange*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_APPLYCAMERANOISECHANGECONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EnableNoise = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableNoise { static constexpr ::std::uintptr_t rva = 0xDBCA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNoise"; using Fn = Fn_EnableNoise; };
    ::System::Void EnableNoise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ENABLENOISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ENABLENOISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterNoiseTransition = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RegisterNoiseTransition { static constexpr ::std::uintptr_t rva = 0xDBC9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterNoiseTransition"; using Fn = Fn_RegisterNoiseTransition; };
    ::System::Void RegisterNoiseTransition(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_REGISTERNOISETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_REGISTERNOISETRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterNoiseTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterNoiseTransition { static constexpr ::std::uintptr_t rva = 0xDBCA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterNoiseTransition"; using Fn = Fn_UnregisterNoiseTransition; };
    ::System::Void UnregisterNoiseTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_UNREGISTERNOISETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_UNREGISTERNOISETRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickNoiseTransition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickNoiseTransition { static constexpr ::std::uintptr_t rva = 0xDBCA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickNoiseTransition"; using Fn = Fn_TickNoiseTransition; };
    ::System::Void TickNoiseTransition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_TICKNOISETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_TICKNOISETRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamLeaderEntityChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderEntityChanged { static constexpr ::std::uintptr_t rva = 0xDBCA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderEntityChanged"; using Fn = Fn_m_OnTeamLeaderEntityChanged; };
    ::System::Void m_OnTeamLeaderEntityChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ONTEAMLEADERENTITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ONTEAMLEADERENTITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLocalPlayerDef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLocalPlayerDef { static constexpr ::std::uintptr_t rva = 0xDBCA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLocalPlayerDef"; using Fn = Fn_m_RefreshLocalPlayerDef; };
    ::System::Void m_RefreshLocalPlayerDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_REFRESHLOCALPLAYERDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_REFRESHLOCALPLAYERDEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CinemachineBrainRef = ::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CinemachineBrainRef { static constexpr ::std::uintptr_t rva = 0xDBCA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CinemachineBrainRef"; using Fn = Fn_get_CinemachineBrainRef; };
    ::Cinemachine::CinemachineBrain* get_CinemachineBrainRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GET_CINEMACHINEBRAINREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GET_CINEMACHINEBRAINREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CinemachineBrainRef = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_set_CinemachineBrainRef { static constexpr ::std::uintptr_t rva = 0xDBCA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CinemachineBrainRef"; using Fn = Fn_set_CinemachineBrainRef; };
    ::System::Void set_CinemachineBrainRef(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SET_CINEMACHINEBRAINREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SET_CINEMACHINEBRAINREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameCoreData = ::RPG::Client::GameCoreCameraData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameCoreData { static constexpr ::std::uintptr_t rva = 0xDBCA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameCoreData"; using Fn = Fn_get_GameCoreData; };
    ::RPG::Client::GameCoreCameraData* get_GameCoreData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GET_GAMECOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameCoreCameraData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GET_GAMECOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameCoreData = ::System::Void (*)(void*, ::RPG::Client::GameCoreCameraData*, const ::MethodInfo*);
    struct Hook_set_GameCoreData { static constexpr ::std::uintptr_t rva = 0xDBCA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameCoreData"; using Fn = Fn_set_GameCoreData; };
    ::System::Void set_GameCoreData(::RPG::Client::GameCoreCameraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SET_GAMECOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GameCoreCameraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SET_GAMECOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockRelatedTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockRelatedTarget { static constexpr ::std::uintptr_t rva = 0xDBCA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockRelatedTarget"; using Fn = Fn_get_LockRelatedTarget; };
    ::System::Boolean get_LockRelatedTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GET_LOCKRELATEDTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GET_LOCKRELATEDTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockRelatedTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LockRelatedTarget { static constexpr ::std::uintptr_t rva = 0xDBCA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockRelatedTarget"; using Fn = Fn_set_LockRelatedTarget; };
    ::System::Void set_LockRelatedTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SET_LOCKRELATEDTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SET_LOCKRELATEDTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDBCA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::PipelineCameraGlobalConfig* a2, ::RPG::Client::CameraModuleConfigCollection* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_REFRESH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetActiveEntityRef = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetActiveEntityRef { static constexpr ::std::uintptr_t rva = 0xDBCB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveEntityRef"; using Fn = Fn_SetActiveEntityRef; };
    ::System::Void SetActiveEntityRef(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SETACTIVEENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SETACTIVEENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCameraMode = ::System::Void (*)(void*, ::RPG::GameCore::CameraMode, const ::MethodInfo*);
    struct Hook_SetCameraMode { static constexpr ::std::uintptr_t rva = 0xDBCB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraMode"; using Fn = Fn_SetCameraMode; };
    ::System::Void SetCameraMode(::RPG::GameCore::CameraMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SETCAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CameraMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SETCAMERAMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraMode = ::RPG::GameCore::CameraMode (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraMode { static constexpr ::std::uintptr_t rva = 0xDBCB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraMode"; using Fn = Fn_GetCameraMode; };
    ::RPG::GameCore::CameraMode GetCameraMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETCAMERAMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CameraMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETCAMERAMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVCameraConfig = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::VCameraConfig*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::TeamType, ::System::Action*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::TargetEvaluator*, ::System::Boolean, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetVCameraConfig { static constexpr ::std::uintptr_t rva = 0xDBCB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVCameraConfig"; using Fn = Fn_SetVCameraConfig; };
    ::System::Void SetVCameraConfig(::RPG::Client::PipelineCameraEngine* a1, ::RPG::GameCore::VCameraConfig* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::RPG::GameCore::TeamType a6, ::System::Action* a7, ::Il2CppList<::RPG::GameCore::GameEntity*>* a8, ::Il2CppList<::RPG::GameCore::GameEntity*>* a9, ::RPG::GameCore::GameEntity* a10, ::RPG::GameCore::GameEntity* a11, ::RPG::GameCore::TargetEvaluator* a12, ::RPG::GameCore::TargetEvaluator* a13, ::System::Boolean a14, ::RPG::GameCore::GameEntity* a15, ::RPG::GameCore::GameEntity* a16, ::System::Single a17, ::System::Single a18, ::System::Boolean a19, ::System::Boolean a20, ::System::String* a21, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::VCameraConfig*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::TeamType, ::System::Action*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::TargetEvaluator*, ::System::Boolean, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERACONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, sdk_method_info);
    }
    using Fn_CalcCameraLookAtAngle = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CalcCameraLookAtAngle { static constexpr ::std::uintptr_t rva = 0xDBCDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcCameraLookAtAngle"; using Fn = Fn_CalcCameraLookAtAngle; };
    ::System::Single CalcCameraLookAtAngle(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_CALCCAMERALOOKATANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_CALCCAMERALOOKATANGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVCameraHideEntity = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::VCameraConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetVCameraHideEntity { static constexpr ::std::uintptr_t rva = 0xDBCDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVCameraHideEntity"; using Fn = Fn_SetVCameraHideEntity; };
    ::System::Void SetVCameraHideEntity(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::VCameraConfig* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERAHIDEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::VCameraConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERAHIDEENTITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyPendingCutOnNextVCameraChange = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraNormalConfigData*, const ::MethodInfo*);
    struct Hook_ApplyPendingCutOnNextVCameraChange { static constexpr ::std::uintptr_t rva = 0xDBCDAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyPendingCutOnNextVCameraChange"; using Fn = Fn_ApplyPendingCutOnNextVCameraChange; };
    ::System::Void ApplyPendingCutOnNextVCameraChange(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraNormalConfigData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_APPLYPENDINGCUTONNEXTVCAMERACHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraNormalConfigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_APPLYPENDINGCUTONNEXTVCAMERACHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBlendConfig = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::VCameraBlend*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBlendConfig { static constexpr ::std::uintptr_t rva = 0xDBCD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlendConfig"; using Fn = Fn_SetBlendConfig; };
    ::System::Void SetBlendConfig(::RPG::Client::PipelineCameraEngine* a1, ::RPG::GameCore::VCameraBlend* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SETBLENDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::VCameraBlend*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SETBLENDCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RecoverNormalConfigCamera = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*);
    struct Hook_RecoverNormalConfigCamera { static constexpr ::std::uintptr_t rva = 0xDBCDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverNormalConfigCamera"; using Fn = Fn_RecoverNormalConfigCamera; };
    ::System::Void RecoverNormalConfigCamera(::RPG::Client::PipelineCameraEngine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_RECOVERNORMALCONFIGCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_RECOVERNORMALCONFIGCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVCameraGlobalDynamicOffset = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetVCameraGlobalDynamicOffset { static constexpr ::std::uintptr_t rva = 0xDBCE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVCameraGlobalDynamicOffset"; using Fn = Fn_SetVCameraGlobalDynamicOffset; };
    ::System::Void SetVCameraGlobalDynamicOffset(::RPG::Client::PipelineCameraEngine* a1, ::System::String* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERAGLOBALDYNAMICOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SETVCAMERAGLOBALDYNAMICOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyVCameraShakeConfig = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::VCameraConfig*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_ApplyVCameraShakeConfig { static constexpr ::std::uintptr_t rva = 0xDBCD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyVCameraShakeConfig"; using Fn = Fn_ApplyVCameraShakeConfig; };
    ::System::Void ApplyVCameraShakeConfig(::RPG::Client::PipelineCameraEngine* a1, ::RPG::GameCore::VCameraConfig* a2, ::RPG::GameCore::GameEntity* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_APPLYVCAMERASHAKECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::VCameraConfig*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_APPLYVCAMERASHAKECONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCameraShakeDistanceAttenuationTarget = ::RPG::GameCore::TargetEvaluator* (*)(void*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_GetCameraShakeDistanceAttenuationTarget { static constexpr ::std::uintptr_t rva = 0xDBCE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraShakeDistanceAttenuationTarget"; using Fn = Fn_GetCameraShakeDistanceAttenuationTarget; };
    ::RPG::GameCore::TargetEvaluator* GetCameraShakeDistanceAttenuationTarget(::RPG::GameCore::VCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_GETCAMERASHAKEDISTANCEATTENUATIONTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TargetEvaluator* (*)(void*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_GETCAMERASHAKEDISTANCEATTENUATIONTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetVCameraGlobalDynamicOffset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetVCameraGlobalDynamicOffset { static constexpr ::std::uintptr_t rva = 0xDBCE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetVCameraGlobalDynamicOffset"; using Fn = Fn_ResetVCameraGlobalDynamicOffset; };
    ::System::Void ResetVCameraGlobalDynamicOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_RESETVCAMERAGLOBALDYNAMICOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_RESETVCAMERAGLOBALDYNAMICOFFSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUsingUltraDistanceGlobalDynamicOffsetFlag = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUsingUltraDistanceGlobalDynamicOffsetFlag { static constexpr ::std::uintptr_t rva = 0xDBCE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUsingUltraDistanceGlobalDynamicOffsetFlag"; using Fn = Fn_SetUsingUltraDistanceGlobalDynamicOffsetFlag; };
    ::System::Void SetUsingUltraDistanceGlobalDynamicOffsetFlag(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_SETUSINGULTRADISTANCEGLOBALDYNAMICOFFSETFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_SETUSINGULTRADISTANCEGLOBALDYNAMICOFFSETFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnqueueCameraFreelook3rdConfigData = ::RPG::Client::CameraFreelook3rdConfigData* (*)(void*, ::RPG::GameCore::VCameraFreelook3rdConfig*, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnqueueCameraFreelook3rdConfigData { static constexpr ::std::uintptr_t rva = 0xDBCD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueCameraFreelook3rdConfigData"; using Fn = Fn_EnqueueCameraFreelook3rdConfigData; };
    ::RPG::Client::CameraFreelook3rdConfigData* EnqueueCameraFreelook3rdConfigData(::RPG::GameCore::VCameraFreelook3rdConfig* a1, ::UnityEngine::Vector3 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUECAMERAFREELOOK3RDCONFIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraFreelook3rdConfigData* (*)(void*, ::RPG::GameCore::VCameraFreelook3rdConfig*, ::UnityEngine::Vector3, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUECAMERAFREELOOK3RDCONFIGDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EnqueueCameraLookAtConfigData = ::System::Void (*)(void*, ::RPG::Client::CameraLookAtConfigData*, const ::MethodInfo*);
    struct Hook_EnqueueCameraLookAtConfigData { static constexpr ::std::uintptr_t rva = 0xDBCECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueCameraLookAtConfigData"; using Fn = Fn_EnqueueCameraLookAtConfigData; };
    ::System::Void EnqueueCameraLookAtConfigData(::RPG::Client::CameraLookAtConfigData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUECAMERALOOKATCONFIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraLookAtConfigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUECAMERALOOKATCONFIGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnqueueDeferredCameraConfig = ::System::Void (*)(void*, ::PMCCDNCDGJJ*, const ::MethodInfo*);
    struct Hook_EnqueueDeferredCameraConfig { static constexpr ::std::uintptr_t rva = 0xDBCED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueDeferredCameraConfig"; using Fn = Fn_EnqueueDeferredCameraConfig; };
    ::System::Void EnqueueDeferredCameraConfig(::PMCCDNCDGJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEDEFERREDCAMERACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCCDNCDGJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEDEFERREDCAMERACONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnqueueVCameraCloseupTask = ::System::Void (*)(void*, ::ONGJAABPPCP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnqueueVCameraCloseupTask { static constexpr ::std::uintptr_t rva = 0xDBCD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueVCameraCloseupTask"; using Fn = Fn_EnqueueVCameraCloseupTask; };
    ::System::Void EnqueueVCameraCloseupTask(::ONGJAABPPCP* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERACLOSEUPTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONGJAABPPCP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERACLOSEUPTASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnqueueVCameraShakeTask = ::System::Void (*)(void*, ::CameraShakeTask*, const ::MethodInfo*);
    struct Hook_EnqueueVCameraShakeTask { static constexpr ::std::uintptr_t rva = 0xDBCEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueVCameraShakeTask"; using Fn = Fn_EnqueueVCameraShakeTask; };
    ::System::Void EnqueueVCameraShakeTask(::CameraShakeTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERASHAKETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CameraShakeTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERASHAKETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnqueueVCameraShotAnimTask = ::System::Void (*)(void*, ::GNBHHBLMAIM*, const ::MethodInfo*);
    struct Hook_EnqueueVCameraShotAnimTask { static constexpr ::std::uintptr_t rva = 0xDBCD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueVCameraShotAnimTask"; using Fn = Fn_EnqueueVCameraShotAnimTask; };
    ::System::Void EnqueueVCameraShotAnimTask(::GNBHHBLMAIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERASHOTANIMTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNBHHBLMAIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ENQUEUEVCAMERASHOTANIMTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveShotTemplate = ::System::Void (*)(void*, ::RPG::Client::ShotTemplateRuntime*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ActiveShotTemplate { static constexpr ::std::uintptr_t rva = 0xDBCEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveShotTemplate"; using Fn = Fn_ActiveShotTemplate; };
    ::System::Void ActiveShotTemplate(::RPG::Client::ShotTemplateRuntime* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_ACTIVESHOTTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShotTemplateRuntime*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_ACTIVESHOTTEMPLATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DeactiveShotTemplate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactiveShotTemplate { static constexpr ::std::uintptr_t rva = 0xDBCEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactiveShotTemplate"; using Fn = Fn_DeactiveShotTemplate; };
    ::System::Void DeactiveShotTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_DEACTIVESHOTTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_DEACTIVESHOTTEMPLATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsumeShotTemplateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumeShotTemplateData { static constexpr ::std::uintptr_t rva = 0xDBCEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeShotTemplateData"; using Fn = Fn_ConsumeShotTemplateData; };
    ::System::Void ConsumeShotTemplateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_CONSUMESHOTTEMPLATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_CONSUMESHOTTEMPLATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PauseCameraUpdate = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::CameraDataAndFlags__PauseMainCameraUpdateReason, const ::MethodInfo*);
    struct Hook_PauseCameraUpdate { static constexpr ::std::uintptr_t rva = 0xDBCEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseCameraUpdate"; using Fn = Fn_PauseCameraUpdate; };
    ::System::Void PauseCameraUpdate(::System::Boolean a1, ::RPG::Client::CameraDataAndFlags__PauseMainCameraUpdateReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_PAUSECAMERAUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::CameraDataAndFlags__PauseMainCameraUpdateReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_PAUSECAMERAUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckPriority = ::System::Boolean (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*);
    struct Hook_m_CheckPriority { static constexpr ::std::uintptr_t rva = 0xDBCC650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckPriority"; using Fn = Fn_m_CheckPriority; };
    ::System::Boolean m_CheckPriority(::RPG::Client::PipelineCameraEngine* a1, ::RPG::GameCore::VCameraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADATAANDFLAGS_CHECKPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::GameCore::VCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADATAANDFLAGS_CHECKPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraDataAndFlags) == 0x5F0, "CameraDataAndFlags size mismatch");
static_assert(offsetof(CameraDataAndFlags, CurActiveCameraController) == 0x10, "CameraDataAndFlags.CurActiveCameraController offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraCloseupShotTaskQueue) == 0x18, "CameraDataAndFlags.CameraCloseupShotTaskQueue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, PlayingCameraTimelineData) == 0x20, "CameraDataAndFlags.PlayingCameraTimelineData offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ConfigCaster) == 0x28, "CameraDataAndFlags.ConfigCaster offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraExitFromEndSeq) == 0x30, "CameraDataAndFlags.TrackCameraExitFromEndSeq offset mismatch");
static_assert(offsetof(CameraDataAndFlags, m_ClipPlaneOverrideQueue) == 0x38, "CameraDataAndFlags.m_ClipPlaneOverrideQueue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurrentFreelook3rdChangeParam) == 0x40, "CameraDataAndFlags.CurrentFreelook3rdChangeParam offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DeferredCameraAfterCloseupShot) == 0x48, "CameraDataAndFlags.DeferredCameraAfterCloseupShot offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurrentPlayerEntity) == 0x50, "CameraDataAndFlags.CurrentPlayerEntity offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotTemplate) == 0x58, "CameraDataAndFlags.ShotTemplate offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DisableProtectPriorityQueue) == 0x60, "CameraDataAndFlags.DisableProtectPriorityQueue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OverrideFreelook3rdTarget) == 0x68, "CameraDataAndFlags.OverrideFreelook3rdTarget offset mismatch");
static_assert(offsetof(CameraDataAndFlags, NoiseTransition) == 0x70, "CameraDataAndFlags.NoiseTransition offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraConfigRecoverData) == 0x78, "CameraDataAndFlags.CameraConfigRecoverData offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForceHiddenEntityList) == 0x80, "CameraDataAndFlags.ForceHiddenEntityList offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ProjectionBlendOutCurve) == 0x88, "CameraDataAndFlags.ProjectionBlendOutCurve offset mismatch");
static_assert(offsetof(CameraDataAndFlags, m_GameCoreData_k_u_BackingField) == 0x90, "CameraDataAndFlags.m_GameCoreData_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingFreelook3rdControllerRef) == 0x98, "CameraDataAndFlags.RoamingFreelook3rdControllerRef offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraExitFromStartSeq) == 0xA0, "CameraDataAndFlags.TrackCameraExitFromStartSeq offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurrentBaseChangeParam) == 0xA8, "CameraDataAndFlags.CurrentBaseChangeParam offset mismatch");
static_assert(offsetof(CameraDataAndFlags, HideEntityList) == 0xB0, "CameraDataAndFlags.HideEntityList offset mismatch");
static_assert(offsetof(CameraDataAndFlags, VCameraFollowTarget) == 0xB8, "CameraDataAndFlags.VCameraFollowTarget offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraLookAtConfigDataQueue) == 0xC0, "CameraDataAndFlags.CameraLookAtConfigDataQueue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraFreelook3rdConfigDataQueue) == 0xC8, "CameraDataAndFlags.CameraFreelook3rdConfigDataQueue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, AimTargetFocusEntityList) == 0xD0, "CameraDataAndFlags.AimTargetFocusEntityList offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsometricCurvePath) == 0xD8, "CameraDataAndFlags.IsometricCurvePath offset mismatch");
static_assert(offsetof(CameraDataAndFlags, GlobalNamedDynamicOffsetData) == 0xE0, "CameraDataAndFlags.GlobalNamedDynamicOffsetData offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraAreaName) == 0xE8, "CameraDataAndFlags.TrackCameraAreaName offset mismatch");
static_assert(offsetof(CameraDataAndFlags, Freelook3rdCameraLookAtTarget) == 0xF0, "CameraDataAndFlags.Freelook3rdCameraLookAtTarget offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraName) == 0xF8, "CameraDataAndFlags.TrackCameraName offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotTemplateLookAt) == 0x100, "CameraDataAndFlags.ShotTemplateLookAt offset mismatch");
static_assert(offsetof(CameraDataAndFlags, NextCameraNormalConfigData) == 0x108, "CameraDataAndFlags.NextCameraNormalConfigData offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LittleGameDirectCamera) == 0x110, "CameraDataAndFlags.LittleGameDirectCamera offset mismatch");
static_assert(offsetof(CameraDataAndFlags, HoldenBlendForCastAnimation) == 0x118, "CameraDataAndFlags.HoldenBlendForCastAnimation offset mismatch");
static_assert(offsetof(CameraDataAndFlags, VCameraShotAnimTaskQueue) == 0x120, "CameraDataAndFlags.VCameraShotAnimTaskQueue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LastResult) == 0x128, "CameraDataAndFlags.LastResult offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurrentResult) == 0x1C0, "CameraDataAndFlags.CurrentResult offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CustomShotData) == 0x258, "CameraDataAndFlags.CustomShotData offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ProjectionBlendInCurve) == 0x260, "CameraDataAndFlags.ProjectionBlendInCurve offset mismatch");
static_assert(offsetof(CameraDataAndFlags, VCameraShakeTaskQueue) == 0x268, "CameraDataAndFlags.VCameraShakeTaskQueue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, StateAdditiveNormalConfigMap) == 0x270, "CameraDataAndFlags.StateAdditiveNormalConfigMap offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraOnOutOfRange) == 0x278, "CameraDataAndFlags.TrackCameraOnOutOfRange offset mismatch");
static_assert(offsetof(CameraDataAndFlags, m_CinemachineBrainRef_k_u_BackingField) == 0x280, "CameraDataAndFlags.m_CinemachineBrainRef_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraDataAndFlags, Freelook3rdControllerRef) == 0x288, "CameraDataAndFlags.Freelook3rdControllerRef offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotTemplateFollow) == 0x290, "CameraDataAndFlags.ShotTemplateFollow offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurrentCameraNormalConfigData) == 0x298, "CameraDataAndFlags.CurrentCameraNormalConfigData offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingVCameraControllerRef) == 0x2A0, "CameraDataAndFlags.RoamingVCameraControllerRef offset mismatch");
static_assert(offsetof(CameraDataAndFlags, GlobalDynamicOffsetIgnoreEntityList) == 0x2A8, "CameraDataAndFlags.GlobalDynamicOffsetIgnoreEntityList offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraZoomVelocityAdditiveRatio) == 0x2B0, "CameraDataAndFlags.CameraZoomVelocityAdditiveRatio offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ProjectionBlendInTime) == 0x2B4, "CameraDataAndFlags.ProjectionBlendInTime offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForwardDir) == 0x2B8, "CameraDataAndFlags.ForwardDir offset mismatch");
static_assert(offsetof(CameraDataAndFlags, PauseLateUpdateCount) == 0x2C4, "CameraDataAndFlags.PauseLateUpdateCount offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraAimOffsetDelta) == 0x2C8, "CameraDataAndFlags.CameraAimOffsetDelta offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LastSelectDarkTeamEntityAim) == 0x2CC, "CameraDataAndFlags.LastSelectDarkTeamEntityAim offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraPlayMode) == 0x2D8, "CameraDataAndFlags.TrackCameraPlayMode offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MazeBattleTransitionMode) == 0x2DC, "CameraDataAndFlags.MazeBattleTransitionMode offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ResetTeamRootPos) == 0x2E0, "CameraDataAndFlags.ResetTeamRootPos offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingVCameraControllerDragMode) == 0x2E1, "CameraDataAndFlags.RoamingVCameraControllerDragMode offset mismatch");
static_assert(offsetof(CameraDataAndFlags, KeepInputCameraDirection) == 0x2E2, "CameraDataAndFlags.KeepInputCameraDirection offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsForceClearDitherOnce) == 0x2E3, "CameraDataAndFlags.IsForceClearDitherOnce offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurrentMode) == 0x2E4, "CameraDataAndFlags.CurrentMode offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotAimScreenOffset) == 0x2E8, "CameraDataAndFlags.ShotAimScreenOffset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, BlockVCameraChange) == 0x2F0, "CameraDataAndFlags.BlockVCameraChange offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForbidRoamingZoomChange) == 0x2F1, "CameraDataAndFlags.ForbidRoamingZoomChange offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraZoomEnable) == 0x2F2, "CameraDataAndFlags.CameraZoomEnable offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DoProjectionBlendRecoverToProjection) == 0x2F3, "CameraDataAndFlags.DoProjectionBlendRecoverToProjection offset mismatch");
static_assert(offsetof(CameraDataAndFlags, EnableProtectAfterBlend) == 0x2F4, "CameraDataAndFlags.EnableProtectAfterBlend offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ResetToFightNormalModeFlag) == 0x2F5, "CameraDataAndFlags.ResetToFightNormalModeFlag offset mismatch");
static_assert(offsetof(CameraDataAndFlags, UseLookAtChangeOffset) == 0x2F6, "CameraDataAndFlags.UseLookAtChangeOffset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DofGetNewConfig) == 0x2F7, "CameraDataAndFlags.DofGetNewConfig offset mismatch");
static_assert(offsetof(CameraDataAndFlags, VCameraDitherNPCMaxDistance) == 0x2F8, "CameraDataAndFlags.VCameraDitherNPCMaxDistance offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingSpeedDamp) == 0x2FC, "CameraDataAndFlags.TrackRoamingSpeedDamp offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsometricOrthographicSize) == 0x300, "CameraDataAndFlags.IsometricOrthographicSize offset mismatch");
static_assert(offsetof(CameraDataAndFlags, NextVCameraState) == 0x304, "CameraDataAndFlags.NextVCameraState offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OpticalIllusionRotation) == 0x308, "CameraDataAndFlags.OpticalIllusionRotation offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingInitForward) == 0x318, "CameraDataAndFlags.RoamingInitForward offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DialogModeBlendingRatio) == 0x324, "CameraDataAndFlags.DialogModeBlendingRatio offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingStandardScreenDis) == 0x328, "CameraDataAndFlags.TrackRoamingStandardScreenDis offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingAngleDeadZoneLimitX) == 0x32C, "CameraDataAndFlags.TrackRoamingAngleDeadZoneLimitX offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraAimOffsetResult) == 0x330, "CameraDataAndFlags.CameraAimOffsetResult offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DisableFreelook3rdCameraInput) == 0x33C, "CameraDataAndFlags.DisableFreelook3rdCameraInput offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LookAtUnlockAxisInputAfterRecover) == 0x33D, "CameraDataAndFlags.LookAtUnlockAxisInputAfterRecover offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForbidCameraShake) == 0x33E, "CameraDataAndFlags.ForbidCameraShake offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForceHiddenEntityReset) == 0x33F, "CameraDataAndFlags.ForceHiddenEntityReset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DoIsometricSizeBlend) == 0x340, "CameraDataAndFlags.DoIsometricSizeBlend offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ResetCinemachineZoomImmFlag) == 0x341, "CameraDataAndFlags.ResetCinemachineZoomImmFlag offset mismatch");
static_assert(offsetof(CameraDataAndFlags, NoiseIgnoreActionWaitOrder) == 0x342, "CameraDataAndFlags.NoiseIgnoreActionWaitOrder offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ResetCinemachineZoomFlag) == 0x343, "CameraDataAndFlags.ResetCinemachineZoomFlag offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingCurFovRatio) == 0x344, "CameraDataAndFlags.RoamingCurFovRatio offset mismatch");
static_assert(offsetof(CameraDataAndFlags, FreeLookMaxDistance) == 0x348, "CameraDataAndFlags.FreeLookMaxDistance offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LookAtMouseSpeedRatio) == 0x34C, "CameraDataAndFlags.LookAtMouseSpeedRatio offset mismatch");
static_assert(offsetof(CameraDataAndFlags, m_DisableProtectCount) == 0x354, "CameraDataAndFlags.m_DisableProtectCount offset mismatch");
static_assert(offsetof(CameraDataAndFlags, UltraDistanceGlobalDynamicOffsetData) == 0x358, "CameraDataAndFlags.UltraDistanceGlobalDynamicOffsetData offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DofConfig) == 0x37C, "CameraDataAndFlags.DofConfig offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MoveControlDistance) == 0x390, "CameraDataAndFlags.MoveControlDistance offset mismatch");
static_assert(offsetof(CameraDataAndFlags, FirstPersonHeightOverride) == 0x394, "CameraDataAndFlags.FirstPersonHeightOverride offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurRoamingStyle) == 0x398, "CameraDataAndFlags.CurRoamingStyle offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingRotationFactor) == 0x39C, "CameraDataAndFlags.TrackRoamingRotationFactor offset mismatch");
static_assert(offsetof(CameraDataAndFlags, m_LastFrameFovResult_k_u_BackingField) == 0x3A0, "CameraDataAndFlags.m_LastFrameFovResult_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LookAtLockAxisInput) == 0x3A4, "CameraDataAndFlags.LookAtLockAxisInput offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsScreenPointerDown) == 0x3A5, "CameraDataAndFlags.IsScreenPointerDown offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsCameraBlendCut) == 0x3A6, "CameraDataAndFlags.IsCameraBlendCut offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraMappingInput) == 0x3A7, "CameraDataAndFlags.TrackCameraMappingInput offset mismatch");
static_assert(offsetof(CameraDataAndFlags, Freelook3rdChangeParamLookAtDamping) == 0x3A8, "CameraDataAndFlags.Freelook3rdChangeParamLookAtDamping offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ProjectionBlendOutTime) == 0x3B8, "CameraDataAndFlags.ProjectionBlendOutTime offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DoOpticalIllusionSet) == 0x3BC, "CameraDataAndFlags.DoOpticalIllusionSet offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsInBattleDataViewMode) == 0x3BD, "CameraDataAndFlags.IsInBattleDataViewMode offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DisableDitherClose) == 0x3BE, "CameraDataAndFlags.DisableDitherClose offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForbidAimOffsetLerpFlag) == 0x3BF, "CameraDataAndFlags.ForbidAimOffsetLerpFlag offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DisableCameraRecenter) == 0x3C0, "CameraDataAndFlags.DisableCameraRecenter offset mismatch");
static_assert(offsetof(CameraDataAndFlags, PendingCutOnNextVCameraChange) == 0x3C1, "CameraDataAndFlags.PendingCutOnNextVCameraChange offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForbidCameraZoomChange) == 0x3C2, "CameraDataAndFlags.ForbidCameraZoomChange offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsometricUseCurve) == 0x3C3, "CameraDataAndFlags.IsometricUseCurve offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraZoomAddValue) == 0x3C4, "CameraDataAndFlags.CameraZoomAddValue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraShakeRotOffset) == 0x3C8, "CameraDataAndFlags.CameraShakeRotOffset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, FreeLookMinDistance) == 0x3D4, "CameraDataAndFlags.FreeLookMinDistance offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurrentFrameResult) == 0x3D8, "CameraDataAndFlags.CurrentFrameResult offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraZoomDistance) == 0x3E0, "CameraDataAndFlags.CameraZoomDistance offset mismatch");
static_assert(offsetof(CameraDataAndFlags, NearClippingPlane) == 0x3E4, "CameraDataAndFlags.NearClippingPlane offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OrthographicSize) == 0x3E8, "CameraDataAndFlags.OrthographicSize offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsPlayerDitherByDistance) == 0x3EC, "CameraDataAndFlags.IsPlayerDitherByDistance offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CloseupPendingTimelineUpdate) == 0x3ED, "CameraDataAndFlags.CloseupPendingTimelineUpdate offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsRecovering) == 0x3EE, "CameraDataAndFlags.IsRecovering offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ResetZoomKeepCameraBlend) == 0x3EF, "CameraDataAndFlags.ResetZoomKeepCameraBlend offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraZoomDistanceDelta) == 0x3F0, "CameraDataAndFlags.CameraZoomDistanceDelta offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotInitCenterPos) == 0x3F4, "CameraDataAndFlags.ShotInitCenterPos offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OverrideAimOffsetLerpRatio) == 0x400, "CameraDataAndFlags.OverrideAimOffsetLerpRatio offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ScreenPointUpTimer) == 0x404, "CameraDataAndFlags.ScreenPointUpTimer offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TargetAutoAdsorbAxisY) == 0x408, "CameraDataAndFlags.TargetAutoAdsorbAxisY offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingAngleRecoverDamp) == 0x40C, "CameraDataAndFlags.TrackRoamingAngleRecoverDamp offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingInitFov) == 0x410, "CameraDataAndFlags.RoamingInitFov offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingAngleRotationFactorMin) == 0x414, "CameraDataAndFlags.TrackRoamingAngleRotationFactorMin offset mismatch");
static_assert(offsetof(CameraDataAndFlags, BlockDitherTime) == 0x418, "CameraDataAndFlags.BlockDitherTime offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DisableFreelook3rdCameraInputX) == 0x41C, "CameraDataAndFlags.DisableFreelook3rdCameraInputX offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ScreenPointDownTimer) == 0x420, "CameraDataAndFlags.ScreenPointDownTimer offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MazeBattleTransitionSpeed) == 0x424, "CameraDataAndFlags.MazeBattleTransitionSpeed offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraPathWayDetectWidth) == 0x428, "CameraDataAndFlags.TrackCameraPathWayDetectWidth offset mismatch");
static_assert(offsetof(CameraDataAndFlags, Freelook3rdChangeParamFollowDamping) == 0x42C, "CameraDataAndFlags.Freelook3rdChangeParamFollowDamping offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackPathWayGroupID) == 0x43C, "CameraDataAndFlags.TrackPathWayGroupID offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OpticalIllusionSize) == 0x440, "CameraDataAndFlags.OpticalIllusionSize offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraEndBlendInIndex) == 0x444, "CameraDataAndFlags.TrackCameraEndBlendInIndex offset mismatch");
static_assert(offsetof(CameraDataAndFlags, FOVAdaptionRatio) == 0x448, "CameraDataAndFlags.FOVAdaptionRatio offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DoProjectionBlendToOrthographic) == 0x44C, "CameraDataAndFlags.DoProjectionBlendToOrthographic offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CloseupShotExitFlag) == 0x44D, "CameraDataAndFlags.CloseupShotExitFlag offset mismatch");
static_assert(offsetof(CameraDataAndFlags, HasProtectDistance) == 0x44E, "CameraDataAndFlags.HasProtectDistance offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForbidRoamingInput) == 0x44F, "CameraDataAndFlags.ForbidRoamingInput offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingAngleLimitX) == 0x450, "CameraDataAndFlags.TrackRoamingAngleLimitX offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ConfigVersion) == 0x454, "CameraDataAndFlags.ConfigVersion offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingAngleRotationFactorMax) == 0x458, "CameraDataAndFlags.TrackRoamingAngleRotationFactorMax offset mismatch");
static_assert(offsetof(CameraDataAndFlags, KeepOrthographicOnResetCounter) == 0x45C, "CameraDataAndFlags.KeepOrthographicOnResetCounter offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CurVCameraState) == 0x460, "CameraDataAndFlags.CurVCameraState offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingAngleDeadZoneLimitY) == 0x464, "CameraDataAndFlags.TrackRoamingAngleDeadZoneLimitY offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LightTeamRefreshTypeWhenSetVCameraConfig) == 0x468, "CameraDataAndFlags.LightTeamRefreshTypeWhenSetVCameraConfig offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ProjectionBlendCameraOriMatrix) == 0x46C, "CameraDataAndFlags.ProjectionBlendCameraOriMatrix offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DialogModeTargetPos) == 0x4AC, "CameraDataAndFlags.DialogModeTargetPos offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TargetAutoAdsorbFaceDir) == 0x4BC, "CameraDataAndFlags.TargetAutoAdsorbFaceDir offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OpticalIllusionPosition) == 0x4C0, "CameraDataAndFlags.OpticalIllusionPosition offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraShakePosOffset) == 0x4CC, "CameraDataAndFlags.CameraShakePosOffset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MazeBattleTransitionOverrideInitBlendTime) == 0x4D8, "CameraDataAndFlags.MazeBattleTransitionOverrideInitBlendTime offset mismatch");
static_assert(offsetof(CameraDataAndFlags, refAnchorAngularVelocity) == 0x4DC, "CameraDataAndFlags.refAnchorAngularVelocity offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraDampSmoothReset) == 0x4E4, "CameraDataAndFlags.CameraDampSmoothReset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsCloseFightDitherDarkRight) == 0x4E5, "CameraDataAndFlags.IsCloseFightDitherDarkRight offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DofNeedReset) == 0x4E6, "CameraDataAndFlags.DofNeedReset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, NeedDefaultBlendCurveFlag) == 0x4E7, "CameraDataAndFlags.NeedDefaultBlendCurveFlag offset mismatch");
static_assert(offsetof(CameraDataAndFlags, FreeLookAtPos) == 0x4E8, "CameraDataAndFlags.FreeLookAtPos offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DisableFreelook3rdCameraInputY) == 0x4F4, "CameraDataAndFlags.DisableFreelook3rdCameraInputY offset mismatch");
static_assert(offsetof(CameraDataAndFlags, VCameraDitherAlphaNPCMin) == 0x4F8, "CameraDataAndFlags.VCameraDitherAlphaNPCMin offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingZoomValue) == 0x4FC, "CameraDataAndFlags.RoamingZoomValue offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotAnimOffset) == 0x500, "CameraDataAndFlags.ShotAnimOffset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MoveControlDir) == 0x50C, "CameraDataAndFlags.MoveControlDir offset mismatch");
static_assert(offsetof(CameraDataAndFlags, PresetOrthographicProjectionMatrix) == 0x510, "CameraDataAndFlags.PresetOrthographicProjectionMatrix offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OffsetPos) == 0x550, "CameraDataAndFlags.OffsetPos offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DarkTeamRefreshTypeWhenSetVCameraConfig) == 0x55C, "CameraDataAndFlags.DarkTeamRefreshTypeWhenSetVCameraConfig offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraZoomRatio) == 0x560, "CameraDataAndFlags.CameraZoomRatio offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForbidRoamingPosUpdate) == 0x564, "CameraDataAndFlags.ForbidRoamingPosUpdate offset mismatch");
static_assert(offsetof(CameraDataAndFlags, EnableFreelookCameraDragMode) == 0x565, "CameraDataAndFlags.EnableFreelookCameraDragMode offset mismatch");
static_assert(offsetof(CameraDataAndFlags, m_BlockAimDampUntilLookAtTargetMoved_k_u_BackingField) == 0x566, "CameraDataAndFlags.m_BlockAimDampUntilLookAtTargetMoved_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsForceHugeMonsterHalfDither) == 0x567, "CameraDataAndFlags.IsForceHugeMonsterHalfDither offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OrthographicMatrixResetMode) == 0x568, "CameraDataAndFlags.OrthographicMatrixResetMode offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackPathWayID) == 0x56C, "CameraDataAndFlags.TrackPathWayID offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LastFrameResult) == 0x570, "CameraDataAndFlags.LastFrameResult offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DialogModeZoomDistance) == 0x578, "CameraDataAndFlags.DialogModeZoomDistance offset mismatch");
static_assert(offsetof(CameraDataAndFlags, LockRecenterY) == 0x580, "CameraDataAndFlags.LockRecenterY offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ForbidCameraZoomInput) == 0x581, "CameraDataAndFlags.ForbidCameraZoomInput offset mismatch");
static_assert(offsetof(CameraDataAndFlags, StartIsometricSizeBlend) == 0x582, "CameraDataAndFlags.StartIsometricSizeBlend offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsForbidHugeMonsterHalfDither) == 0x583, "CameraDataAndFlags.IsForbidHugeMonsterHalfDither offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraStartBlendOutIndex) == 0x584, "CameraDataAndFlags.TrackCameraStartBlendOutIndex offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingRotationMode) == 0x588, "CameraDataAndFlags.TrackRoamingRotationMode offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ChangeDOF) == 0x58C, "CameraDataAndFlags.ChangeDOF offset mismatch");
static_assert(offsetof(CameraDataAndFlags, BlendOutImmediately) == 0x58D, "CameraDataAndFlags.BlendOutImmediately offset mismatch");
static_assert(offsetof(CameraDataAndFlags, NoiseTransitionFinishNeedApply) == 0x58E, "CameraDataAndFlags.NoiseTransitionFinishNeedApply offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CloseupShotPureTimelineAnimFlag) == 0x58F, "CameraDataAndFlags.CloseupShotPureTimelineAnimFlag offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotDataType) == 0x590, "CameraDataAndFlags.ShotDataType offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraUseTrackType) == 0x594, "CameraDataAndFlags.TrackCameraUseTrackType offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingInitLookAtPos) == 0x598, "CameraDataAndFlags.RoamingInitLookAtPos offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotAimCenterPos) == 0x5A4, "CameraDataAndFlags.ShotAimCenterPos offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotTemplateDirty) == 0x5B0, "CameraDataAndFlags.ShotTemplateDirty offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MazePrepareTriggerBattle) == 0x5B1, "CameraDataAndFlags.MazePrepareTriggerBattle offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ShotAnimClear) == 0x5B2, "CameraDataAndFlags.ShotAnimClear offset mismatch");
static_assert(offsetof(CameraDataAndFlags, EraLightFollowModeZoomDistanceLimit) == 0x5B4, "CameraDataAndFlags.EraLightFollowModeZoomDistanceLimit offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ConfigPriority) == 0x5BC, "CameraDataAndFlags.ConfigPriority offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsShowEntityListIgnoreDither) == 0x5C0, "CameraDataAndFlags.IsShowEntityListIgnoreDither offset mismatch");
static_assert(offsetof(CameraDataAndFlags, VCameraDitherNPCOn) == 0x5C1, "CameraDataAndFlags.VCameraDitherNPCOn offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackCameraEnable) == 0x5C2, "CameraDataAndFlags.TrackCameraEnable offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsFreeLookAt) == 0x5C3, "CameraDataAndFlags.IsFreeLookAt offset mismatch");
static_assert(offsetof(CameraDataAndFlags, m_LockRelatedTarget_k_u_BackingField) == 0x5C4, "CameraDataAndFlags.m_LockRelatedTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MazeBattleTransitionOverrideWorldYOffset) == 0x5C5, "CameraDataAndFlags.MazeBattleTransitionOverrideWorldYOffset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, CameraRotating) == 0x5C6, "CameraDataAndFlags.CameraRotating offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsNoiseOpen) == 0x5C7, "CameraDataAndFlags.IsNoiseOpen offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DialogModeBlendingWeight) == 0x5C8, "CameraDataAndFlags.DialogModeBlendingWeight offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MazeBattleTransitionWorldYOffset) == 0x5CC, "CameraDataAndFlags.MazeBattleTransitionWorldYOffset offset mismatch");
static_assert(offsetof(CameraDataAndFlags, OverrideRayHitDietherCheckInterval) == 0x5D0, "CameraDataAndFlags.OverrideRayHitDietherCheckInterval offset mismatch");
static_assert(offsetof(CameraDataAndFlags, RoamingUseInitLookAtPos) == 0x5D4, "CameraDataAndFlags.RoamingUseInitLookAtPos offset mismatch");
static_assert(offsetof(CameraDataAndFlags, MazeBattleTransitionOpen) == 0x5D5, "CameraDataAndFlags.MazeBattleTransitionOpen offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ResetToFaceDir) == 0x5D6, "CameraDataAndFlags.ResetToFaceDir offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DialogModeBlending) == 0x5D7, "CameraDataAndFlags.DialogModeBlending offset mismatch");
static_assert(offsetof(CameraDataAndFlags, ClearHidingEntityFlag) == 0x5D8, "CameraDataAndFlags.ClearHidingEntityFlag offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsNeedBlend) == 0x5D9, "CameraDataAndFlags.IsNeedBlend offset mismatch");
static_assert(offsetof(CameraDataAndFlags, DisableElevationDither) == 0x5DA, "CameraDataAndFlags.DisableElevationDither offset mismatch");
static_assert(offsetof(CameraDataAndFlags, IsAutoAdsorbOn) == 0x5DB, "CameraDataAndFlags.IsAutoAdsorbOn offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingStandardSpeed) == 0x5DC, "CameraDataAndFlags.TrackRoamingStandardSpeed offset mismatch");
static_assert(offsetof(CameraDataAndFlags, FOVSmoothDampTime) == 0x5E0, "CameraDataAndFlags.FOVSmoothDampTime offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingAngleLimitY) == 0x5E4, "CameraDataAndFlags.TrackRoamingAngleLimitY offset mismatch");
static_assert(offsetof(CameraDataAndFlags, TrackRoamingXAnglePercentage) == 0x5E8, "CameraDataAndFlags.TrackRoamingXAnglePercentage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
