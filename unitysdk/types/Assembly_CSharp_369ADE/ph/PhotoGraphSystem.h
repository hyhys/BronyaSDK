#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraDataAndFlags__RoamingStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrackPhotoIdentifyState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphModeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEF18C90)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF20880)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_APPLYEXTRACONFIG_OFFSET UNITYSDK_OFFSET(0xEF0F120)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_REVERTEXTRACONFIG_OFFSET UNITYSDK_OFFSET(0xEF10110)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_APPLYHIDEPET_OFFSET UNITYSDK_OFFSET(0xEF10170)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_DOAPPLYEXTRACONFIG_OFFSET UNITYSDK_OFFSET(0xEF0F180)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHTRIGGERCHARACTERFREESTYLE_OFFSET UNITYSDK_OFFSET(0xEF10EC0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWENTITY_OFFSET UNITYSDK_OFFSET(0xEF102D0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWENTITY_OFFSET_2 UNITYSDK_OFFSET(0xEF101D0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWNPC_OFFSET UNITYSDK_OFFSET(0xEF103F0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SETNPCUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xEF105B0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSETTARGETLOOKAT_OFFSET UNITYSDK_OFFSET(0xEF108D0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTTRACKPHOTO_OFFSET UNITYSDK_OFFSET(0xEF11220)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_EXECUTERESTARTSEQ_OFFSET UNITYSDK_OFFSET(0xEF13440)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_RESTARTTRACKPHOTO_OFFSET UNITYSDK_OFFSET(0xEF13520)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_EXITTRACKPHOTO_OFFSET UNITYSDK_OFFSET(0xEF12E40)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SETTRACKSTANDARDSPEED_OFFSET UNITYSDK_OFFSET(0xEF13360)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOPATH_OFFSET UNITYSDK_OFFSET(0xEF13ED0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOTOTALSCORE_OFFSET UNITYSDK_OFFSET(0xEF13F20)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xEF141C0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKROAMINGCAMERAXANGLEPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xEF14B40)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHTRACKPHOTOIDENTIFYSTATE_OFFSET UNITYSDK_OFFSET(0xEF14C10)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTRACKPHOTOSHOTEND_OFFSET UNITYSDK_OFFSET(0xEF14CB0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKISNPCEXTRASCORE_OFFSET UNITYSDK_OFFSET(0xEF15A10)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_UPDATETRACKPHOTOIDENTIFYSTATE_OFFSET UNITYSDK_OFFSET(0xEF15C00)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKTRACKPHOTO_OFFSET UNITYSDK_OFFSET(0xEF165B0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHTRACKPHOTOCAMERACONTROLACTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xEF16BA0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ENABLETRACKMODE_OFFSET UNITYSDK_OFFSET(0xEF16DF0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_TRACKPHOTOIDENTIFYSTATE_OFFSET UNITYSDK_OFFSET(0xEF16E00)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_TRACKPHOTOIDENTIFYSTATE_OFFSET UNITYSDK_OFFSET(0xEF16E10)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_TRACKPHOTOSTAGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF16E20)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_TRACKPHOTOSTAGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF16E30)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_USEFAKEPLAYER_OFFSET UNITYSDK_OFFSET(0xEF16E40)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREVERTFAKEPLAYER_OFFSET UNITYSDK_OFFSET(0xEF171E0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREVERTTRIPODMODEONPHOTOGRAPHEXIT_OFFSET UNITYSDK_OFFSET(0xEF17320)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CANSTARTTRIPMODE_OFFSET UNITYSDK_OFFSET(0xEF17510)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTRIPMODECONFIG_OFFSET UNITYSDK_OFFSET(0xEF175E0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTRIPMODECAMERAPOS_OFFSET UNITYSDK_OFFSET(0xEF17660)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYSTARTTRIPODMODE_OFFSET UNITYSDK_OFFSET(0xEF17CF0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_REVERTTRIPODMODE_OFFSET UNITYSDK_OFFSET(0xEF18780)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTLISTENIDLESTATELEAVE_OFFSET UNITYSDK_OFFSET(0xEF186C0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ENDLISTENIDLESTATELEAVE_OFFSET UNITYSDK_OFFSET(0xEF18A90)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_LISTENIDLESTATELEAVE_OFFSET UNITYSDK_OFFSET(0xEF18B50)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ISINTRIPODMODE_OFFSET UNITYSDK_OFFSET(0xEF18C60)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEFAKEAVATARPHOTO_OFFSET UNITYSDK_OFFSET(0xEF18C70)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEFAKEPLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0xEF18C80)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEF194E0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_BINDPHOTOGRAPHAIMCONTAINER_OFFSET UNITYSDK_OFFSET(0xEF19CD0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_REFRESHPHOTOGRAPHAIMTARGET_OFFSET UNITYSDK_OFFSET(0xEF1A340)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETROAMINGSTYLEFROMGRAPHMODE_OFFSET UNITYSDK_OFFSET(0xEF1A610)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTIDENTIFY_OFFSET UNITYSDK_OFFSET(0xEF1A670)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_EXITIDENTIFY_OFFSET UNITYSDK_OFFSET(0xEF1A7A0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYADDAIMENTITY_OFFSET UNITYSDK_OFFSET(0xEF1A810)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREMOVEAIMENTITY_OFFSET UNITYSDK_OFFSET(0xEF1AA40)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYADDAIMUNION_OFFSET UNITYSDK_OFFSET(0xEF1AB50)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREMOVEAIMUNION_OFFSET UNITYSDK_OFFSET(0xEF1ABC0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDAIMNPCID_OFFSET UNITYSDK_OFFSET(0xEF1AC20)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVEAIMNPCID_OFFSET UNITYSDK_OFFSET(0xEF1B150)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_HASAIMENTITYINRANGE_OFFSET UNITYSDK_OFFSET(0xEF01420)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHDETECTPOS_OFFSET UNITYSDK_OFFSET(0xEF1B390)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TICK_OFFSET UNITYSDK_OFFSET(0xEF1B720)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TAKEPHOTO_OFFSET UNITYSDK_OFFSET(0xEF015D0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_NOTIFYSHOTNONPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0xEF1BE30)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_NOTIFYSHOT_OFFSET UNITYSDK_OFFSET(0xEF1C170)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYPHOTOGRAPHEXIT_OFFSET UNITYSDK_OFFSET(0xEF1C200)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ISINTUTORIAL_OFFSET UNITYSDK_OFFSET(0xEF1C260)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYOVERRIDEIDENTIFYPANELTIP_OFFSET UNITYSDK_OFFSET(0xEF1C2B0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SHOWIDENTIFYAIMRESULTSTATUS_OFFSET UNITYSDK_OFFSET(0xEF1C340)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETMANUALLYAIMRESULTINIDENTIFYRECT_OFFSET UNITYSDK_OFFSET(0xEF1C3B0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAUTOAIMRESULTINIDENTIFYRECT_OFFSET UNITYSDK_OFFSET(0xEF1C430)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_OVERRIDEIDENTIFYRADIUS_OFFSET UNITYSDK_OFFSET(0xEF1C480)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SETMODELOCKPLAYERCONTROL_OFFSET UNITYSDK_OFFSET(0xEF1C4E0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SETINITFOV_OFFSET UNITYSDK_OFFSET(0xEF1C530)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETINITFOV_OFFSET UNITYSDK_OFFSET(0xEF1C590)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SETINITLOOKATPOS_OFFSET UNITYSDK_OFFSET(0xEF1C5E0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SETMAXIDENTIFYDISTANCE_OFFSET UNITYSDK_OFFSET(0xEF1C650)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_LOCKUIIDENTIFYHINT_OFFSET UNITYSDK_OFFSET(0xEF1C6B0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDTAGOBJECT_OFFSET UNITYSDK_OFFSET(0xEF1C700)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVETAGOBJECT_OFFSET UNITYSDK_OFFSET(0xEF1CA50)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHOBJECTSBYTAGS_OFFSET UNITYSDK_OFFSET(0xEF1CBB0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHOBJECTSBYTAG_OFFSET UNITYSDK_OFFSET(0xEF1CD40)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTARGETINRECTRATIOSTATIC_OFFSET UNITYSDK_OFFSET(0xEF1CE30)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTARGETINRECTRATIO_OFFSET UNITYSDK_OFFSET(0xEF1CF80)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMCONTAINER_OFFSET UNITYSDK_OFFSET(0xEF16570)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETDECALASSET_OFFSET UNITYSDK_OFFSET(0xEF07370)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_INPUTMANAGER_OFFSET UNITYSDK_OFFSET(0xEF1D020)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_INPUTMANAGER_OFFSET UNITYSDK_OFFSET(0xEF1D030)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_FUNCBTNMANAGER_OFFSET UNITYSDK_OFFSET(0xEF1D040)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_FUNCBTNMANAGER_OFFSET UNITYSDK_OFFSET(0xEF1D050)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ISLOCKUIIDENTIFYHINT_OFFSET UNITYSDK_OFFSET(0xEF1D060)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_ISLOCKUIIDENTIFYHINT_OFFSET UNITYSDK_OFFSET(0xEF1D070)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_PHOTOGRAPHMODE_OFFSET UNITYSDK_OFFSET(0xEF1D080)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_LEVELGRAPHSTARTENTITYREF_OFFSET UNITYSDK_OFFSET(0xEF1D090)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_SKIPPHOTOPREVIEWDIALOG_OFFSET UNITYSDK_OFFSET(0xEF1D0B0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_SKIPPHOTOPREVIEWDIALOG_OFFSET UNITYSDK_OFFSET(0xEF1D0C0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_EXITWHENPREVIEWDIALOGFINISH_OFFSET UNITYSDK_OFFSET(0xEF1D0D0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_EXITWHENPREVIEWDIALOGFINISH_OFFSET UNITYSDK_OFFSET(0xEF1D0E0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEINITLOOKAT_OFFSET UNITYSDK_OFFSET(0xEF1D0F0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_USEINITLOOKAT_OFFSET UNITYSDK_OFFSET(0xEF1D100)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_INITLOOKATPOS_OFFSET UNITYSDK_OFFSET(0xEF1D110)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_INITLOOKATPOS_OFFSET UNITYSDK_OFFSET(0xEF1D130)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_REGISTERNOTIFY_OFFSET UNITYSDK_OFFSET(0xEF191D0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_UNREGISTERNOTIFY_OFFSET UNITYSDK_OFFSET(0xEF19750)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTPHOTOGRAPH_OFFSET UNITYSDK_OFFSET(0xEF1D150)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_FINISHPHOTOGRAPH_OFFSET UNITYSDK_OFFSET(0xEF1E720)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONPHOTOGRAPHEXIT_OFFSET UNITYSDK_OFFSET(0xEF1F0A0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONPLAYERDANGERSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xEF1F100)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTUTORIALSTART_OFFSET UNITYSDK_OFFSET(0xEF1F200)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTUTORIALFINISH_OFFSET UNITYSDK_OFFSET(0xEF1F2A0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYSETPLAYERFORWARDTOCAMERAFORWARD_OFFSET UNITYSDK_OFFSET(0xEF1F2F0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHPHOTOGRAPHMODE_OFFSET UNITYSDK_OFFSET(0xEF1DAA0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TRIGGERSWITCHCAMERAROAMINGMODEEVENT_OFFSET UNITYSDK_OFFSET(0xEF1F5F0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMENTITYINFOVALIDWITHCHECKMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xEF1BDA0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMENTITYINFOVALID_OFFSET UNITYSDK_OFFSET(0xEF1A010)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GETCHECKRANGE_OFFSET UNITYSDK_OFFSET(0xEF1B620)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKAIMENTITYINRANGE_OFFSET UNITYSDK_OFFSET(0xEF1B500)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKAIMENTITYVISIBLE_OFFSET UNITYSDK_OFFSET(0xEF1F790)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKLOOKATCAMERA_OFFSET UNITYSDK_OFFSET(0xEF1B9F0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ENABLELOOKATCAMERA_OFFSET UNITYSDK_OFFSET(0xEF1FF40)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEF1BBA0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONSTEALACTIONSTART_OFFSET UNITYSDK_OFFSET(0xEF20020)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONSTEALACTIONFINISH_OFFSET UNITYSDK_OFFSET(0xEF20200)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONNPCCREATED_OFFSET UNITYSDK_OFFSET(0xEF202D0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONNPCDESTROY_OFFSET UNITYSDK_OFFSET(0xEF20410)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDAIMNPCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEF1B030)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVEAIMNPCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEF19BB0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_SAVEDECALS_OFFSET UNITYSDK_OFFSET(0xEF07770)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKCACHEDDECALSMOVEDESTROY_OFFSET UNITYSDK_OFFSET(0xEF1BC60)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_CLEARDECALSCACHE_OFFSET UNITYSDK_OFFSET(0xEF20560)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_DISPOSEDECALSCACHE_OFFSET UNITYSDK_OFFSET(0xEF19A60)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_ONDECALPUZZLECLEAR_OFFSET UNITYSDK_OFFSET(0xEF205E0)
#define RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_CACHEDDECALS_OFFSET UNITYSDK_OFFSET(0xEF20870)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63454u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__photoGraphTagDict = 0x10u;
    static constexpr ::std::size_t kField_m_LastTakePhotoTargets = 0x18u;
    static constexpr ::std::size_t kField_m_TrackPhotoEventTrigger = 0x20u;
    static constexpr ::std::size_t kField_m_PhotoGraphModuleRef = 0x28u;
    static constexpr ::std::size_t kField_m_OwnerGameWorld = 0x30u;
    static constexpr ::std::size_t kField_m_DecalPrefabAsset = 0x38u;
    static constexpr ::std::size_t kField_m_CurPhotoGraphAimContainer = 0x40u;
    static constexpr ::std::size_t kField_m_TrackPhotoShotParams = 0x48u;
    static constexpr ::std::size_t kField_m_TrackGo = 0x50u;
    static constexpr ::std::size_t kField_m_TrackPhotoShotPairs = 0x58u;
    static constexpr ::std::size_t kField_m_PhotoGraphTagNotifyParam = 0x60u;
    static constexpr ::std::size_t kField_m_PhotoGraphAimEntityContainer = 0x68u;
    static constexpr ::std::size_t kField_m_HideProp = 0x70u;
    static constexpr ::std::size_t kField_m_TrackPhotoTargetCacheInfo = 0x78u;
    static constexpr ::std::size_t kField_m_InputManager_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_DelayShotCoro = 0x88u;
    static constexpr ::std::size_t kField_m_FuncBtnManager_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_OwnerPhaseRef = 0x98u;
    static constexpr ::std::size_t kField_m_TrackPhotoPrevShadowCenterGo = 0xA0u;
    static constexpr ::std::size_t kField_m_CachedDecalList = 0xA8u;
    static constexpr ::std::size_t kField_m_TrackPhotoRestartSeq = 0xB0u;
    static constexpr ::std::size_t kField_m_PhotoGraphStartComponent = 0xB8u;
    static constexpr ::std::size_t kField_m_TrackPhotoConfig = 0xC0u;
    static constexpr ::std::size_t kField_m_ShotNpcIds = 0xC8u;
    static constexpr ::std::size_t kField_m_TrackAsset = 0xD0u;
    static constexpr ::std::size_t kField_m_CinemachinePath = 0xD8u;
    static constexpr ::std::size_t kField_m_IdentifyTargetNpcInfo = 0xE0u;
    static constexpr ::std::size_t kField_m_TripodModeCollider = 0xE8u;
    static constexpr ::std::size_t kField_m_StealTargetEntity = 0xF0u;
    static constexpr ::std::size_t kField_m_TrackPhotoStageInstance_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_TrackPhotoInstanceConfig = 0x100u;
    static constexpr ::std::size_t kField_m_TrashPhotoConfig = 0x108u;
    static constexpr ::std::size_t kField_m_TrackPhotoCacheTargets = 0x110u;
    static constexpr ::std::size_t kField_m_TrackPhotoContext = 0x118u;
    static constexpr ::std::size_t kField_m_CurrentRoamingStyle = 0x120u;
    static constexpr ::std::size_t kField_m_TripodCameraYaw = 0x124u;
    static constexpr ::std::size_t kField_m_TrackPhotoHandle = 0x128u;
    static constexpr ::std::size_t kField_m_TrackPhotoStageID = 0x12Cu;
    static constexpr ::std::size_t kField_m_ModeLockPlayerControl = 0x130u;
    static constexpr ::std::size_t kField_m_CurPhotoGraphAimContainerDelayRefresh = 0x131u;
    static constexpr ::std::size_t kField_m_InTripodMode = 0x132u;
    static constexpr ::std::size_t kField_m_UseInitLookAt_k_u_BackingField = 0x133u;
    static constexpr ::std::size_t kField_m_PlayerOriPos = 0x134u;
    static constexpr ::std::size_t kField_m_TrackPhotoIdentifyState_k_u_BackingField = 0x140u;
    static constexpr ::std::size_t kField_m_PhotoGraphMode = 0x144u;
    static constexpr ::std::size_t kField_m_TrackPhotoAimCacheRangeScale = 0x148u;
    static constexpr ::std::size_t kField_m_ModeLocked = 0x150u;
    static constexpr ::std::size_t kField_m_IsInTrackPhotoRestart = 0x151u;
    static constexpr ::std::size_t kField_m_ExitWhenPreViewDialogFinish_k_u_BackingField = 0x152u;
    static constexpr ::std::size_t kField_m_IsLockUIIdentifyHint_k_u_BackingField = 0x153u;
    static constexpr ::std::size_t kField_m_IsTrackPhotoFinished = 0x154u;
    static constexpr ::std::size_t kField_m_EnableTrackMode = 0x155u;
    static constexpr ::std::size_t kField_m_IsInTutorial = 0x156u;
    static constexpr ::std::size_t kField_m_IsUseFakeAvatar = 0x157u;
    static constexpr ::std::size_t kField_m_UseFakeAvatarID = 0x158u;
    static constexpr ::std::size_t kField_m_IdentifyRadiusOverride = 0x15Cu;
    static constexpr ::std::size_t kField_m_InitLookAtPos_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_SkipPhotoPreviewDialog_k_u_BackingField = 0x16Cu;
    static constexpr ::std::size_t kField_m_IsInIdleShow = 0x16Du;
    static constexpr ::std::size_t kField_m_UseAnchorCameraForward = 0x16Eu;
    static constexpr ::std::size_t kField_m_CurPhotoGraphAimContainerDelayStart = 0x16Fu;
    static constexpr ::std::size_t kField_m_MaxIdentifyDistance = 0x170u;
    static constexpr ::std::size_t kField_m_InitFov = 0x174u;
    static constexpr ::std::size_t kField_m_PlayerOriRot = 0x178u;
    static constexpr ::std::size_t kField_m_TripodCameraPos = 0x188u;
    static constexpr ::std::uint32_t kStatic_LeftStickLeft = 0x35120u;
    static constexpr ::std::uint32_t kStatic_LeftStickDown = 0x35128u;
    static constexpr ::std::uint32_t kStatic_LeftStickRight = 0x35130u;
    static constexpr ::std::uint32_t kStatic_LeftStickUp = 0x35138u;
    static constexpr ::std::uint32_t kStatic_m_TripodCastLayerMask = 0xC9E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF18C90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF20880u;
    static constexpr ::std::uintptr_t kRva_ApplyExtraConfig = 0xEF0F120u;
    static constexpr ::std::uintptr_t kRva_RevertExtraConfig = 0xEF10110u;
    static constexpr ::std::uintptr_t kRva_m_ApplyHidePet = 0xEF10170u;
    static constexpr ::std::uintptr_t kRva_m_DoApplyExtraConfig = 0xEF0F180u;
    static constexpr ::std::uintptr_t kRva_m_PhotoGraphTriggerCharacterFreeStyle = 0xEF10EC0u;
    static constexpr ::std::uintptr_t kRva_m_PhotoGraphShowEntity = 0xEF102D0u;
    static constexpr ::std::uintptr_t kRva_m_PhotoGraphShowEntity_2 = 0xEF101D0u;
    static constexpr ::std::uintptr_t kRva_m_PhotoGraphShowNpc = 0xEF103F0u;
    static constexpr ::std::uintptr_t kRva_m_SetNpcUniqueName = 0xEF105B0u;
    static constexpr ::std::uintptr_t kRva_m_PhotoGraphSetTargetLookAt = 0xEF108D0u;
    static constexpr ::std::uintptr_t kRva_StartTrackPhoto = 0xEF11220u;
    static constexpr ::std::uintptr_t kRva_ExecuteRestartSeq = 0xEF13440u;
    static constexpr ::std::uintptr_t kRva_RestartTrackPhoto = 0xEF13520u;
    static constexpr ::std::uintptr_t kRva_ExitTrackPhoto = 0xEF12E40u;
    static constexpr ::std::uintptr_t kRva_SetTrackStandardSpeed = 0xEF13360u;
    static constexpr ::std::uintptr_t kRva_GetTrackPhotoPath = 0xEF13ED0u;
    static constexpr ::std::uintptr_t kRva_GetTrackPhotoTotalScore = 0xEF13F20u;
    static constexpr ::std::uintptr_t kRva_GetTrackPhotoTotalCount = 0xEF141C0u;
    static constexpr ::std::uintptr_t kRva_GetTrackRoamingCameraXAnglePercentage = 0xEF14B40u;
    static constexpr ::std::uintptr_t kRva_m_SwitchTrackPhotoIdentifyState = 0xEF14C10u;
    static constexpr ::std::uintptr_t kRva_m_OnTrackPhotoShotEnd = 0xEF14CB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsNpcExtraScore = 0xEF15A10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTrackPhotoIdentifyState = 0xEF15C00u;
    static constexpr ::std::uintptr_t kRva_m_TickTrackPhoto = 0xEF165B0u;
    static constexpr ::std::uintptr_t kRva_SwitchTrackPhotoCameraControlActionOverride = 0xEF16BA0u;
    static constexpr ::std::uintptr_t kRva_get_EnableTrackMode = 0xEF16DF0u;
    static constexpr ::std::uintptr_t kRva_get_TrackPhotoIdentifyState = 0xEF16E00u;
    static constexpr ::std::uintptr_t kRva_set_TrackPhotoIdentifyState = 0xEF16E10u;
    static constexpr ::std::uintptr_t kRva_get_TrackPhotoStageInstance = 0xEF16E20u;
    static constexpr ::std::uintptr_t kRva_set_TrackPhotoStageInstance = 0xEF16E30u;
    static constexpr ::std::uintptr_t kRva_UseFakePlayer = 0xEF16E40u;
    static constexpr ::std::uintptr_t kRva_m_TryRevertFakePlayer = 0xEF171E0u;
    static constexpr ::std::uintptr_t kRva_m_TryRevertTripodModeOnPhotoGraphExit = 0xEF17320u;
    static constexpr ::std::uintptr_t kRva_CanStartTripMode = 0xEF17510u;
    static constexpr ::std::uintptr_t kRva_m_CheckTripModeConfig = 0xEF175E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckTripModeCameraPos = 0xEF17660u;
    static constexpr ::std::uintptr_t kRva_TryStartTripodMode = 0xEF17CF0u;
    static constexpr ::std::uintptr_t kRva_RevertTripodMode = 0xEF18780u;
    static constexpr ::std::uintptr_t kRva_StartListenIdleStateLeave = 0xEF186C0u;
    static constexpr ::std::uintptr_t kRva_EndListenIdleStateLeave = 0xEF18A90u;
    static constexpr ::std::uintptr_t kRva_m_ListenIdleStateLeave = 0xEF18B50u;
    static constexpr ::std::uintptr_t kRva_get_IsInTripodMode = 0xEF18C60u;
    static constexpr ::std::uintptr_t kRva_get_UseFakeAvatarPhoto = 0xEF18C70u;
    static constexpr ::std::uintptr_t kRva_get_UseFakePlayerAvatarID = 0xEF18C80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEF194E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BindPhotoGraphAimContainer = 0xEF19CD0u;
    static constexpr ::std::uintptr_t kRva_RefreshPhotoGraphAimTarget = 0xEF1A340u;
    static constexpr ::std::uintptr_t kRva_GetRoamingStyleFromGraphMode = 0xEF1A610u;
    static constexpr ::std::uintptr_t kRva_m_StartIdentify = 0xEF1A670u;
    static constexpr ::std::uintptr_t kRva_m_ExitIdentify = 0xEF1A7A0u;
    static constexpr ::std::uintptr_t kRva_TryAddAimEntity = 0xEF1A810u;
    static constexpr ::std::uintptr_t kRva_TryRemoveAimEntity = 0xEF1AA40u;
    static constexpr ::std::uintptr_t kRva_TryAddAimUnion = 0xEF1AB50u;
    static constexpr ::std::uintptr_t kRva_TryRemoveAimUnion = 0xEF1ABC0u;
    static constexpr ::std::uintptr_t kRva_AddAimNpcID = 0xEF1AC20u;
    static constexpr ::std::uintptr_t kRva_RemoveAimNpcID = 0xEF1B150u;
    static constexpr ::std::uintptr_t kRva_HasAimEntityInRange = 0xEF01420u;
    static constexpr ::std::uintptr_t kRva_GetPhotoGraphDetectPos = 0xEF1B390u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEF1B720u;
    static constexpr ::std::uintptr_t kRva_TakePhoto = 0xEF015D0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyShotNonPostProcess = 0xEF1BE30u;
    static constexpr ::std::uintptr_t kRva_m_NotifyShot = 0xEF1C170u;
    static constexpr ::std::uintptr_t kRva_TryPhotoGraphExit = 0xEF1C200u;
    static constexpr ::std::uintptr_t kRva_IsInTutorial = 0xEF1C260u;
    static constexpr ::std::uintptr_t kRva_TryOverrideIdentifyPanelTip = 0xEF1C2B0u;
    static constexpr ::std::uintptr_t kRva_ShowIdentifyAimResultStatus = 0xEF1C340u;
    static constexpr ::std::uintptr_t kRva_GetManuallyAimResultInIdentifyRect = 0xEF1C3B0u;
    static constexpr ::std::uintptr_t kRva_GetAutoAimResultInIdentifyRect = 0xEF1C430u;
    static constexpr ::std::uintptr_t kRva_OverrideIdentifyRadius = 0xEF1C480u;
    static constexpr ::std::uintptr_t kRva_SetModeLockPlayerControl = 0xEF1C4E0u;
    static constexpr ::std::uintptr_t kRva_SetInitFov = 0xEF1C530u;
    static constexpr ::std::uintptr_t kRva_GetInitFov = 0xEF1C590u;
    static constexpr ::std::uintptr_t kRva_SetInitLookAtPos = 0xEF1C5E0u;
    static constexpr ::std::uintptr_t kRva_SetMaxIdentifyDistance = 0xEF1C650u;
    static constexpr ::std::uintptr_t kRva_LockUIIdentifyHint = 0xEF1C6B0u;
    static constexpr ::std::uintptr_t kRva_AddTagObject = 0xEF1C700u;
    static constexpr ::std::uintptr_t kRva_RemoveTagObject = 0xEF1CA50u;
    static constexpr ::std::uintptr_t kRva_GetPhotoGraphObjectsByTags = 0xEF1CBB0u;
    static constexpr ::std::uintptr_t kRva_GetPhotoGraphObjectsByTag = 0xEF1CD40u;
    static constexpr ::std::uintptr_t kRva_CheckTargetInRectRatioStatic = 0xEF1CE30u;
    static constexpr ::std::uintptr_t kRva_CheckTargetInRectRatio = 0xEF1CF80u;
    static constexpr ::std::uintptr_t kRva_GetAimContainer = 0xEF16570u;
    static constexpr ::std::uintptr_t kRva_GetDecalAsset = 0xEF07370u;
    static constexpr ::std::uintptr_t kRva_get_InputManager = 0xEF1D020u;
    static constexpr ::std::uintptr_t kRva_set_InputManager = 0xEF1D030u;
    static constexpr ::std::uintptr_t kRva_get_FuncBtnManager = 0xEF1D040u;
    static constexpr ::std::uintptr_t kRva_set_FuncBtnManager = 0xEF1D050u;
    static constexpr ::std::uintptr_t kRva_get_IsLockUIIdentifyHint = 0xEF1D060u;
    static constexpr ::std::uintptr_t kRva_set_IsLockUIIdentifyHint = 0xEF1D070u;
    static constexpr ::std::uintptr_t kRva_get_PhotoGraphMode = 0xEF1D080u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphStartEntityRef = 0xEF1D090u;
    static constexpr ::std::uintptr_t kRva_get_SkipPhotoPreviewDialog = 0xEF1D0B0u;
    static constexpr ::std::uintptr_t kRva_set_SkipPhotoPreviewDialog = 0xEF1D0C0u;
    static constexpr ::std::uintptr_t kRva_get_ExitWhenPreViewDialogFinish = 0xEF1D0D0u;
    static constexpr ::std::uintptr_t kRva_set_ExitWhenPreViewDialogFinish = 0xEF1D0E0u;
    static constexpr ::std::uintptr_t kRva_get_UseInitLookAt = 0xEF1D0F0u;
    static constexpr ::std::uintptr_t kRva_set_UseInitLookAt = 0xEF1D100u;
    static constexpr ::std::uintptr_t kRva_get_InitLookAtPos = 0xEF1D110u;
    static constexpr ::std::uintptr_t kRva_set_InitLookAtPos = 0xEF1D130u;
    static constexpr ::std::uintptr_t kRva_m_RegisterNotify = 0xEF191D0u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterNotify = 0xEF19750u;
    static constexpr ::std::uintptr_t kRva_m_StartPhotoGraph = 0xEF1D150u;
    static constexpr ::std::uintptr_t kRva_m_FinishPhotoGraph = 0xEF1E720u;
    static constexpr ::std::uintptr_t kRva_m_OnPhotoGraphExit = 0xEF1F0A0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDangerStatusChange = 0xEF1F100u;
    static constexpr ::std::uintptr_t kRva_m_OnTutorialStart = 0xEF1F200u;
    static constexpr ::std::uintptr_t kRva_m_OnTutorialFinish = 0xEF1F2A0u;
    static constexpr ::std::uintptr_t kRva_m_TrySetPlayerForwardToCameraForward = 0xEF1F2F0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchPhotoGraphMode = 0xEF1DAA0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerSwitchCameraRoamingModeEvent = 0xEF1F5F0u;
    static constexpr ::std::uintptr_t kRva_m_GetAimEntityInfoValidWithCheckMaxDistance = 0xEF1BDA0u;
    static constexpr ::std::uintptr_t kRva_m_GetAimEntityInfoValid = 0xEF1A010u;
    static constexpr ::std::uintptr_t kRva_GetCheckRange = 0xEF1B620u;
    static constexpr ::std::uintptr_t kRva_m_CheckAimEntityInRange = 0xEF1B500u;
    static constexpr ::std::uintptr_t kRva_m_CheckAimEntityVisible = 0xEF1F790u;
    static constexpr ::std::uintptr_t kRva_m_TickLookAtCamera = 0xEF1B9F0u;
    static constexpr ::std::uintptr_t kRva_m_EnableLookAtCamera = 0xEF1FF40u;
    static constexpr ::std::uintptr_t kRva_m_TickIdleShow = 0xEF1BBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnStealActionStart = 0xEF20020u;
    static constexpr ::std::uintptr_t kRva_m_OnStealActionFinish = 0xEF20200u;
    static constexpr ::std::uintptr_t kRva_m_OnNpcCreated = 0xEF202D0u;
    static constexpr ::std::uintptr_t kRva_m_OnNpcDestroy = 0xEF20410u;
    static constexpr ::std::uintptr_t kRva_m_AddAimNpcNotify = 0xEF1B030u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAimNpcNotify = 0xEF19BB0u;
    static constexpr ::std::uintptr_t kRva_SaveDecals = 0xEF07770u;
    static constexpr ::std::uintptr_t kRva_m_TickCachedDecalsMoveDestroy = 0xEF1BC60u;
    static constexpr ::std::uintptr_t kRva_m_ClearDecalsCache = 0xEF20560u;
    static constexpr ::std::uintptr_t kRva_m_DisposeDecalsCache = 0xEF19A60u;
    static constexpr ::std::uintptr_t kRva_m_OnDecalPuzzleClear = 0xEF205E0u;
    static constexpr ::std::uintptr_t kRva_get_CachedDecals = 0xEF20870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphSystem_TypeDefinitionIndex = 63454u;
#pragma pack(push, 1)
class PhotoGraphSystem : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PhotoGraphSystem__u_u_c;
    using u_u_c_u_DisplayClass107_0 = ::RPG::Client::PhotoGraphSystem__u_u_c_u_DisplayClass107_0;
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::GameObject*>*>* _photoGraphTagDict; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_LastTakePhotoTargets; // 0x18
    ::Il2CppList<::HPOLEHHMMIC*>* m_TrackPhotoEventTrigger; // 0x20
    ::RPG::Client::PhotoGraphModule* m_PhotoGraphModuleRef; // 0x28
    ::RPG::GameCore::GameWorld* m_OwnerGameWorld; // 0x30
    ::UnityEngine::GameObject* m_DecalPrefabAsset; // 0x38
    ::RPG::Client::PhotoGraphAimContainer* m_CurPhotoGraphAimContainer; // 0x40
    ::Il2CppList<::RPG::Client::TrackPhotoShotParam>* m_TrackPhotoShotParams; // 0x48
    ::UnityEngine::GameObject* m_TrackGo; // 0x50
    ::Il2CppList<::Il2CppObject*>* m_TrackPhotoShotPairs; // 0x58
    ::DJOOMFGNEGK* m_PhotoGraphTagNotifyParam; // 0x60
    ::FDBNFFDCCEG* m_PhotoGraphAimEntityContainer; // 0x68
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_HideProp; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::EMDCEHLIBBB*>* m_TrackPhotoTargetCacheInfo; // 0x78
    ::OOHEEFDHPHM* m_InputManager_k_u_BackingField; // 0x80
    ::UnityEngine::Coroutine* m_DelayShotCoro; // 0x88
    ::PAKPBEKMBEA* m_FuncBtnManager_k_u_BackingField; // 0x90
    ::RPG::Client::AdventurePhase* m_OwnerPhaseRef; // 0x98
    ::UnityEngine::GameObject* m_TrackPhotoPrevShadowCenterGo; // 0xA0
    ::Il2CppList<::RPG::Client::FreeDecal*>* m_CachedDecalList; // 0xA8
    ::KFELGAIGHAP* m_TrackPhotoRestartSeq; // 0xB0
    ::RPG::GameCore::LevelGraphComponent* m_PhotoGraphStartComponent; // 0xB8
    ::RPG::GameCore::StartTrackPhoto* m_TrackPhotoConfig; // 0xC0
    ::Il2CppList<::System::UInt32>* m_ShotNpcIds; // 0xC8
    ::UnityEngine::GameObject* m_TrackAsset; // 0xD0
    ::Cinemachine::CinemachinePathBase* m_CinemachinePath; // 0xD8
    ::Il2CppList<::CKHEMPGDADJ*>* m_IdentifyTargetNpcInfo; // 0xE0
    ::UnityEngine::GameObject* m_TripodModeCollider; // 0xE8
    ::RPG::GameCore::GameEntity* m_StealTargetEntity; // 0xF0
    ::RPG::Client::ActivityTrackPhotoStageInstance* m_TrackPhotoStageInstance_k_u_BackingField; // 0xF8
    ::RPG::GameCore::BindSwitchPhotoGraphFuncBtn* m_TrackPhotoInstanceConfig; // 0x100
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::TrackPhotoTrashCanConfigRow*>* m_TrashPhotoConfig; // 0x108
    ::Il2CppList<::System::UInt32>* m_TrackPhotoCacheTargets; // 0x110
    ::RPG::GameCore::TaskContext* m_TrackPhotoContext; // 0x118
    ::RPG::Client::CameraDataAndFlags__RoamingStyle m_CurrentRoamingStyle; // 0x120
    ::System::Single m_TripodCameraYaw; // 0x124
    ::System::Int32 m_TrackPhotoHandle; // 0x128
    ::System::UInt32 m_TrackPhotoStageID; // 0x12C
    ::System::Boolean m_ModeLockPlayerControl; // 0x130
    ::System::Boolean m_CurPhotoGraphAimContainerDelayRefresh; // 0x131
    ::System::Boolean m_InTripodMode; // 0x132
    ::System::Boolean m_UseInitLookAt_k_u_BackingField; // 0x133
    ::UnityEngine::Vector3 m_PlayerOriPos; // 0x134
    ::RPG::Client::TrackPhotoIdentifyState m_TrackPhotoIdentifyState_k_u_BackingField; // 0x140
    ::RPG::GameCore::PhotoGraphModeType m_PhotoGraphMode; // 0x144
    ::UnityEngine::Vector2 m_TrackPhotoAimCacheRangeScale; // 0x148
    ::System::Boolean m_ModeLocked; // 0x150
    ::System::Boolean m_IsInTrackPhotoRestart; // 0x151
    ::System::Boolean m_ExitWhenPreViewDialogFinish_k_u_BackingField; // 0x152
    ::System::Boolean m_IsLockUIIdentifyHint_k_u_BackingField; // 0x153
    ::System::Boolean m_IsTrackPhotoFinished; // 0x154
    ::System::Boolean m_EnableTrackMode; // 0x155
    ::System::Boolean m_IsInTutorial; // 0x156
    ::System::Boolean m_IsUseFakeAvatar; // 0x157
    ::System::UInt32 m_UseFakeAvatarID; // 0x158
    ::System::Single m_IdentifyRadiusOverride; // 0x15C
    ::UnityEngine::Vector3 m_InitLookAtPos_k_u_BackingField; // 0x160
    ::System::Boolean m_SkipPhotoPreviewDialog_k_u_BackingField; // 0x16C
    ::System::Boolean m_IsInIdleShow; // 0x16D
    ::System::Boolean m_UseAnchorCameraForward; // 0x16E
    ::System::Boolean m_CurPhotoGraphAimContainerDelayStart; // 0x16F
    ::System::Single m_MaxIdentifyDistance; // 0x170
    ::System::Single m_InitFov; // 0x174
    ::UnityEngine::Quaternion m_PlayerOriRot; // 0x178
    ::UnityEngine::Vector3 m_TripodCameraPos; // 0x188
    ::std::uint8_t _tail_pad_0x194[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_LeftStickLeft() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphSystem_TypeDefinitionIndex, 0x35120u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LeftStickDown() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphSystem_TypeDefinitionIndex, 0x35128u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LeftStickRight() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphSystem_TypeDefinitionIndex, 0x35130u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LeftStickUp() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphSystem_TypeDefinitionIndex, 0x35138u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TripodCastLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphSystem_TypeDefinitionIndex, 0xC9E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF18C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF20880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ApplyExtraConfig = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_ApplyExtraConfig { static constexpr ::std::uintptr_t rva = 0xEF0F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyExtraConfig"; using Fn = Fn_ApplyExtraConfig; };
    ::System::Void ApplyExtraConfig(::RPG::GameCore::PhotoGraphModeExtraConfigSetting* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_APPLYEXTRACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_APPLYEXTRACONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RevertExtraConfig = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_RevertExtraConfig { static constexpr ::std::uintptr_t rva = 0xEF10110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertExtraConfig"; using Fn = Fn_RevertExtraConfig; };
    ::System::Void RevertExtraConfig(::RPG::GameCore::PhotoGraphModeExtraConfigSetting* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_REVERTEXTRACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_REVERTEXTRACONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ApplyHidePet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplyHidePet { static constexpr ::std::uintptr_t rva = 0xEF10170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyHidePet"; using Fn = Fn_m_ApplyHidePet; };
    ::System::Void m_ApplyHidePet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_APPLYHIDEPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_APPLYHIDEPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoApplyExtraConfig = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DoApplyExtraConfig { static constexpr ::std::uintptr_t rva = 0xEF0F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoApplyExtraConfig"; using Fn = Fn_m_DoApplyExtraConfig; };
    ::System::Void m_DoApplyExtraConfig(::RPG::GameCore::PhotoGraphModeExtraConfigSetting* a1, ::RPG::GameCore::TaskContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_DOAPPLYEXTRACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphModeExtraConfigSetting*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_DOAPPLYEXTRACONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PhotoGraphTriggerCharacterFreeStyle = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SimpleFreeStyleConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PhotoGraphTriggerCharacterFreeStyle { static constexpr ::std::uintptr_t rva = 0xEF10EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PhotoGraphTriggerCharacterFreeStyle"; using Fn = Fn_m_PhotoGraphTriggerCharacterFreeStyle; };
    ::System::Void m_PhotoGraphTriggerCharacterFreeStyle(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SimpleFreeStyleConfig* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHTRIGGERCHARACTERFREESTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SimpleFreeStyleConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHTRIGGERCHARACTERFREESTYLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PhotoGraphShowEntity = ::System::Void (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PhotoGraphShowEntity { static constexpr ::std::uintptr_t rva = 0xEF102D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PhotoGraphShowEntity"; using Fn = Fn_m_PhotoGraphShowEntity; };
    ::System::Void m_PhotoGraphShowEntity(::RPG::GameCore::TargetEvaluator* a1, ::RPG::GameCore::TaskContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWENTITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PhotoGraphShowEntity_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PhotoGraphShowEntity_2 { static constexpr ::std::uintptr_t rva = 0xEF101D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PhotoGraphShowEntity"; using Fn = Fn_m_PhotoGraphShowEntity_2; };
    ::System::Void m_PhotoGraphShowEntity_2(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWENTITY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWENTITY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PhotoGraphShowNpc = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PhotoGraphFindNpc*>*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PhotoGraphShowNpc { static constexpr ::std::uintptr_t rva = 0xEF103F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PhotoGraphShowNpc"; using Fn = Fn_m_PhotoGraphShowNpc; };
    ::System::Void m_PhotoGraphShowNpc(::Il2CppArray<::RPG::GameCore::PhotoGraphFindNpc*>* a1, ::RPG::GameCore::TaskContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PhotoGraphFindNpc*>*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSHOWNPC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetNpcUniqueName = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName*>*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetNpcUniqueName { static constexpr ::std::uintptr_t rva = 0xEF105B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNpcUniqueName"; using Fn = Fn_m_SetNpcUniqueName; };
    ::System::Void m_SetNpcUniqueName(::Il2CppArray<::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName*>* a1, ::RPG::GameCore::TaskContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SETNPCUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PhotoGraphSetSingleTargetUniqueName*>*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SETNPCUNIQUENAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PhotoGraphSetTargetLookAt = ::System::Void (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PhotoGraphSetTargetLookAt { static constexpr ::std::uintptr_t rva = 0xEF108D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PhotoGraphSetTargetLookAt"; using Fn = Fn_m_PhotoGraphSetTargetLookAt; };
    ::System::Void m_PhotoGraphSetTargetLookAt(::RPG::GameCore::TargetEvaluator* a1, ::RPG::GameCore::TaskContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSETTARGETLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_PHOTOGRAPHSETTARGETLOOKAT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartTrackPhoto = ::System::Void (*)(void*, ::RPG::GameCore::StartTrackPhoto*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_StartTrackPhoto { static constexpr ::std::uintptr_t rva = 0xEF11220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTrackPhoto"; using Fn = Fn_StartTrackPhoto; };
    ::System::Void StartTrackPhoto(::RPG::GameCore::StartTrackPhoto* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTTRACKPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StartTrackPhoto*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTTRACKPHOTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExecuteRestartSeq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteRestartSeq { static constexpr ::std::uintptr_t rva = 0xEF13440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteRestartSeq"; using Fn = Fn_ExecuteRestartSeq; };
    ::System::Void ExecuteRestartSeq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_EXECUTERESTARTSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_EXECUTERESTARTSEQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartTrackPhoto = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartTrackPhoto { static constexpr ::std::uintptr_t rva = 0xEF13520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartTrackPhoto"; using Fn = Fn_RestartTrackPhoto; };
    ::System::Void RestartTrackPhoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_RESTARTTRACKPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_RESTARTTRACKPHOTO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitTrackPhoto = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitTrackPhoto { static constexpr ::std::uintptr_t rva = 0xEF12E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitTrackPhoto"; using Fn = Fn_ExitTrackPhoto; };
    ::System::Void ExitTrackPhoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_EXITTRACKPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_EXITTRACKPHOTO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrackStandardSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTrackStandardSpeed { static constexpr ::std::uintptr_t rva = 0xEF13360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackStandardSpeed"; using Fn = Fn_SetTrackStandardSpeed; };
    ::System::Void SetTrackStandardSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SETTRACKSTANDARDSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SETTRACKSTANDARDSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrackPhotoPath = ::Cinemachine::CinemachinePathBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackPhotoPath { static constexpr ::std::uintptr_t rva = 0xEF13ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackPhotoPath"; using Fn = Fn_GetTrackPhotoPath; };
    ::Cinemachine::CinemachinePathBase* GetTrackPhotoPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachinePathBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrackPhotoTotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackPhotoTotalScore { static constexpr ::std::uintptr_t rva = 0xEF13F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackPhotoTotalScore"; using Fn = Fn_GetTrackPhotoTotalScore; };
    ::System::UInt32 GetTrackPhotoTotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOTOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOTOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrackPhotoTotalCount = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>**, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetTrackPhotoTotalCount { static constexpr ::std::uintptr_t rva = 0xEF141C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackPhotoTotalCount"; using Fn = Fn_GetTrackPhotoTotalCount; };
    ::System::Void GetTrackPhotoTotalCount(::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>** a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOTOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::TrackPhotoCanType, ::System::UInt32>**, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKPHOTOTOTALCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrackRoamingCameraXAnglePercentage = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackRoamingCameraXAnglePercentage { static constexpr ::std::uintptr_t rva = 0xEF14B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackRoamingCameraXAnglePercentage"; using Fn = Fn_GetTrackRoamingCameraXAnglePercentage; };
    ::System::Single GetTrackRoamingCameraXAnglePercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKROAMINGCAMERAXANGLEPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETTRACKROAMINGCAMERAXANGLEPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchTrackPhotoIdentifyState = ::System::Void (*)(void*, ::RPG::Client::TrackPhotoIdentifyState, const ::MethodInfo*);
    struct Hook_m_SwitchTrackPhotoIdentifyState { static constexpr ::std::uintptr_t rva = 0xEF14C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchTrackPhotoIdentifyState"; using Fn = Fn_m_SwitchTrackPhotoIdentifyState; };
    ::System::Void m_SwitchTrackPhotoIdentifyState(::RPG::Client::TrackPhotoIdentifyState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHTRACKPHOTOIDENTIFYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrackPhotoIdentifyState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHTRACKPHOTOIDENTIFYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTrackPhotoShotEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrackPhotoShotEnd { static constexpr ::std::uintptr_t rva = 0xEF14CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrackPhotoShotEnd"; using Fn = Fn_m_OnTrackPhotoShotEnd; };
    ::System::Void m_OnTrackPhotoShotEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTRACKPHOTOSHOTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTRACKPHOTOSHOTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsNpcExtraScore = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CheckIsNpcExtraScore { static constexpr ::std::uintptr_t rva = 0xEF15A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsNpcExtraScore"; using Fn = Fn_m_CheckIsNpcExtraScore; };
    ::System::Boolean m_CheckIsNpcExtraScore(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKISNPCEXTRASCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKISNPCEXTRASCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTrackPhotoIdentifyState = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateTrackPhotoIdentifyState { static constexpr ::std::uintptr_t rva = 0xEF15C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTrackPhotoIdentifyState"; using Fn = Fn_m_UpdateTrackPhotoIdentifyState; };
    ::System::Void m_UpdateTrackPhotoIdentifyState(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_UPDATETRACKPHOTOIDENTIFYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_UPDATETRACKPHOTOIDENTIFYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickTrackPhoto = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickTrackPhoto { static constexpr ::std::uintptr_t rva = 0xEF165B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickTrackPhoto"; using Fn = Fn_m_TickTrackPhoto; };
    ::System::Void m_TickTrackPhoto(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKTRACKPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKTRACKPHOTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchTrackPhotoCameraControlActionOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchTrackPhotoCameraControlActionOverride { static constexpr ::std::uintptr_t rva = 0xEF16BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTrackPhotoCameraControlActionOverride"; using Fn = Fn_SwitchTrackPhotoCameraControlActionOverride; };
    ::System::Void SwitchTrackPhotoCameraControlActionOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHTRACKPHOTOCAMERACONTROLACTIONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHTRACKPHOTOCAMERACONTROLACTIONOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableTrackMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableTrackMode { static constexpr ::std::uintptr_t rva = 0xEF16DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableTrackMode"; using Fn = Fn_get_EnableTrackMode; };
    ::System::Boolean get_EnableTrackMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ENABLETRACKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ENABLETRACKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackPhotoIdentifyState = ::RPG::Client::TrackPhotoIdentifyState (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackPhotoIdentifyState { static constexpr ::std::uintptr_t rva = 0xEF16E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackPhotoIdentifyState"; using Fn = Fn_get_TrackPhotoIdentifyState; };
    ::RPG::Client::TrackPhotoIdentifyState get_TrackPhotoIdentifyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_TRACKPHOTOIDENTIFYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrackPhotoIdentifyState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_TRACKPHOTOIDENTIFYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackPhotoIdentifyState = ::System::Void (*)(void*, ::RPG::Client::TrackPhotoIdentifyState, const ::MethodInfo*);
    struct Hook_set_TrackPhotoIdentifyState { static constexpr ::std::uintptr_t rva = 0xEF16E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackPhotoIdentifyState"; using Fn = Fn_set_TrackPhotoIdentifyState; };
    ::System::Void set_TrackPhotoIdentifyState(::RPG::Client::TrackPhotoIdentifyState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_TRACKPHOTOIDENTIFYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrackPhotoIdentifyState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_TRACKPHOTOIDENTIFYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackPhotoStageInstance = ::RPG::Client::ActivityTrackPhotoStageInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackPhotoStageInstance { static constexpr ::std::uintptr_t rva = 0xEF16E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackPhotoStageInstance"; using Fn = Fn_get_TrackPhotoStageInstance; };
    ::RPG::Client::ActivityTrackPhotoStageInstance* get_TrackPhotoStageInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_TRACKPHOTOSTAGEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTrackPhotoStageInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_TRACKPHOTOSTAGEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackPhotoStageInstance = ::System::Void (*)(void*, ::RPG::Client::ActivityTrackPhotoStageInstance*, const ::MethodInfo*);
    struct Hook_set_TrackPhotoStageInstance { static constexpr ::std::uintptr_t rva = 0xEF16E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackPhotoStageInstance"; using Fn = Fn_set_TrackPhotoStageInstance; };
    ::System::Void set_TrackPhotoStageInstance(::RPG::Client::ActivityTrackPhotoStageInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_TRACKPHOTOSTAGEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityTrackPhotoStageInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_TRACKPHOTOSTAGEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseFakePlayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseFakePlayer { static constexpr ::std::uintptr_t rva = 0xEF16E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseFakePlayer"; using Fn = Fn_UseFakePlayer; };
    ::System::Void UseFakePlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_USEFAKEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_USEFAKEPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRevertFakePlayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRevertFakePlayer { static constexpr ::std::uintptr_t rva = 0xEF171E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRevertFakePlayer"; using Fn = Fn_m_TryRevertFakePlayer; };
    ::System::Void m_TryRevertFakePlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREVERTFAKEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREVERTFAKEPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRevertTripodModeOnPhotoGraphExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRevertTripodModeOnPhotoGraphExit { static constexpr ::std::uintptr_t rva = 0xEF17320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRevertTripodModeOnPhotoGraphExit"; using Fn = Fn_m_TryRevertTripodModeOnPhotoGraphExit; };
    ::System::Void m_TryRevertTripodModeOnPhotoGraphExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREVERTTRIPODMODEONPHOTOGRAPHEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREVERTTRIPODMODEONPHOTOGRAPHEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanStartTripMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanStartTripMode { static constexpr ::std::uintptr_t rva = 0xEF17510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanStartTripMode"; using Fn = Fn_CanStartTripMode; };
    ::System::Boolean CanStartTripMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CANSTARTTRIPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CANSTARTTRIPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckTripModeConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckTripModeConfig { static constexpr ::std::uintptr_t rva = 0xEF175E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTripModeConfig"; using Fn = Fn_m_CheckTripModeConfig; };
    ::System::Boolean m_CheckTripModeConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTRIPMODECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTRIPMODECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckTripModeCameraPos = ::System::Boolean (*)(void*, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_m_CheckTripModeCameraPos { static constexpr ::std::uintptr_t rva = 0xEF17660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTripModeCameraPos"; using Fn = Fn_m_CheckTripModeCameraPos; };
    ::System::Boolean m_CheckTripModeCameraPos(::UnityEngine::RaycastHit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTRIPMODECAMERAPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTRIPMODECAMERAPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryStartTripodMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryStartTripodMode { static constexpr ::std::uintptr_t rva = 0xEF17CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartTripodMode"; using Fn = Fn_TryStartTripodMode; };
    ::System::Boolean TryStartTripodMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYSTARTTRIPODMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYSTARTTRIPODMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RevertTripodMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertTripodMode { static constexpr ::std::uintptr_t rva = 0xEF18780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertTripodMode"; using Fn = Fn_RevertTripodMode; };
    ::System::Void RevertTripodMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_REVERTTRIPODMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_REVERTTRIPODMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartListenIdleStateLeave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartListenIdleStateLeave { static constexpr ::std::uintptr_t rva = 0xEF186C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartListenIdleStateLeave"; using Fn = Fn_StartListenIdleStateLeave; };
    ::System::Void StartListenIdleStateLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTLISTENIDLESTATELEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTLISTENIDLESTATELEAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndListenIdleStateLeave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndListenIdleStateLeave { static constexpr ::std::uintptr_t rva = 0xEF18A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndListenIdleStateLeave"; using Fn = Fn_EndListenIdleStateLeave; };
    ::System::Void EndListenIdleStateLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ENDLISTENIDLESTATELEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ENDLISTENIDLESTATELEAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ListenIdleStateLeave = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ListenIdleStateLeave { static constexpr ::std::uintptr_t rva = 0xEF18B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ListenIdleStateLeave"; using Fn = Fn_m_ListenIdleStateLeave; };
    ::System::Void m_ListenIdleStateLeave(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_LISTENIDLESTATELEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_LISTENIDLESTATELEAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInTripodMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTripodMode { static constexpr ::std::uintptr_t rva = 0xEF18C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTripodMode"; using Fn = Fn_get_IsInTripodMode; };
    ::System::Boolean get_IsInTripodMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ISINTRIPODMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ISINTRIPODMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseFakeAvatarPhoto = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseFakeAvatarPhoto { static constexpr ::std::uintptr_t rva = 0xEF18C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseFakeAvatarPhoto"; using Fn = Fn_get_UseFakeAvatarPhoto; };
    ::System::Boolean get_UseFakeAvatarPhoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEFAKEAVATARPHOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEFAKEAVATARPHOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseFakePlayerAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseFakePlayerAvatarID { static constexpr ::std::uintptr_t rva = 0xEF18C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseFakePlayerAvatarID"; using Fn = Fn_get_UseFakePlayerAvatarID; };
    ::System::UInt32 get_UseFakePlayerAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEFAKEPLAYERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEFAKEPLAYERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEF194E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BindPhotoGraphAimContainer = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer*, const ::MethodInfo*);
    struct Hook_BindPhotoGraphAimContainer { static constexpr ::std::uintptr_t rva = 0xEF19CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindPhotoGraphAimContainer"; using Fn = Fn_BindPhotoGraphAimContainer; };
    ::System::Void BindPhotoGraphAimContainer(::RPG::Client::PhotoGraphAimContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_BINDPHOTOGRAPHAIMCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphAimContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_BINDPHOTOGRAPHAIMCONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPhotoGraphAimTarget = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_RefreshPhotoGraphAimTarget { static constexpr ::std::uintptr_t rva = 0xEF1A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPhotoGraphAimTarget"; using Fn = Fn_RefreshPhotoGraphAimTarget; };
    ::System::Void RefreshPhotoGraphAimTarget(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_REFRESHPHOTOGRAPHAIMTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_REFRESHPHOTOGRAPHAIMTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRoamingStyleFromGraphMode = ::RPG::Client::CameraDataAndFlags__RoamingStyle (*)(void*, ::RPG::GameCore::PhotoGraphModeType, const ::MethodInfo*);
    struct Hook_GetRoamingStyleFromGraphMode { static constexpr ::std::uintptr_t rva = 0xEF1A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoamingStyleFromGraphMode"; using Fn = Fn_GetRoamingStyleFromGraphMode; };
    ::RPG::Client::CameraDataAndFlags__RoamingStyle GetRoamingStyleFromGraphMode(::RPG::GameCore::PhotoGraphModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETROAMINGSTYLEFROMGRAPHMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraDataAndFlags__RoamingStyle (*)(void*, ::RPG::GameCore::PhotoGraphModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETROAMINGSTYLEFROMGRAPHMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartIdentify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartIdentify { static constexpr ::std::uintptr_t rva = 0xEF1A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartIdentify"; using Fn = Fn_m_StartIdentify; };
    ::System::Void m_StartIdentify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTIDENTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTIDENTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitIdentify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitIdentify { static constexpr ::std::uintptr_t rva = 0xEF1A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitIdentify"; using Fn = Fn_m_ExitIdentify; };
    ::System::Void m_ExitIdentify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_EXITIDENTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_EXITIDENTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAddAimEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PhotoGraphAimIdentifyType, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_TryAddAimEntity { static constexpr ::std::uintptr_t rva = 0xEF1A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddAimEntity"; using Fn = Fn_TryAddAimEntity; };
    ::System::Void TryAddAimEntity(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::PhotoGraphAimIdentifyType a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYADDAIMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PhotoGraphAimIdentifyType, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYADDAIMENTITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryRemoveAimEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryRemoveAimEntity { static constexpr ::std::uintptr_t rva = 0xEF1AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveAimEntity"; using Fn = Fn_TryRemoveAimEntity; };
    ::System::Void TryRemoveAimEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREMOVEAIMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREMOVEAIMENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddAimUnion = ::System::Void (*)(void*, ::CIEHGAHJDFN*, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*);
    struct Hook_TryAddAimUnion { static constexpr ::std::uintptr_t rva = 0xEF1AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddAimUnion"; using Fn = Fn_TryAddAimUnion; };
    ::System::Void TryAddAimUnion(::CIEHGAHJDFN* a1, ::RPG::GameCore::PhotoGraphAimIdentifyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYADDAIMUNION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEHGAHJDFN*, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYADDAIMUNION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryRemoveAimUnion = ::System::Void (*)(void*, ::CIEHGAHJDFN*, const ::MethodInfo*);
    struct Hook_TryRemoveAimUnion { static constexpr ::std::uintptr_t rva = 0xEF1ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveAimUnion"; using Fn = Fn_TryRemoveAimUnion; };
    ::System::Void TryRemoveAimUnion(::CIEHGAHJDFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREMOVEAIMUNION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEHGAHJDFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYREMOVEAIMUNION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAimNpcID = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PhotoGraphAimIdentifyType, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddAimNpcID { static constexpr ::std::uintptr_t rva = 0xEF1AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAimNpcID"; using Fn = Fn_AddAimNpcID; };
    ::System::Void AddAimNpcID(::System::UInt32 a1, ::RPG::GameCore::PhotoGraphAimIdentifyType a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDAIMNPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PhotoGraphAimIdentifyType, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDAIMNPCID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveAimNpcID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveAimNpcID { static constexpr ::std::uintptr_t rva = 0xEF1B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAimNpcID"; using Fn = Fn_RemoveAimNpcID; };
    ::System::Void RemoveAimNpcID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVEAIMNPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVEAIMNPCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAimEntityInRange = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HasAimEntityInRange { static constexpr ::std::uintptr_t rva = 0xEF01420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAimEntityInRange"; using Fn = Fn_HasAimEntityInRange; };
    ::System::Boolean HasAimEntityInRange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_HASAIMENTITYINRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_HASAIMENTITYINRANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhotoGraphDetectPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhotoGraphDetectPos { static constexpr ::std::uintptr_t rva = 0xEF1B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhotoGraphDetectPos"; using Fn = Fn_GetPhotoGraphDetectPos; };
    ::UnityEngine::Vector3 GetPhotoGraphDetectPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHDETECTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHDETECTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEF1B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakePhoto = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, const ::MethodInfo*);
    struct Hook_TakePhoto { static constexpr ::std::uintptr_t rva = 0xEF015D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakePhoto"; using Fn = Fn_TakePhoto; };
    ::System::Void TakePhoto(::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TAKEPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TAKEPHOTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyShotNonPostProcess = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, const ::MethodInfo*);
    struct Hook_m_NotifyShotNonPostProcess { static constexpr ::std::uintptr_t rva = 0xEF1BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyShotNonPostProcess"; using Fn = Fn_m_NotifyShotNonPostProcess; };
    ::System::Void m_NotifyShotNonPostProcess(::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_NOTIFYSHOTNONPOSTPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_NOTIFYSHOTNONPOSTPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyShot = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, const ::MethodInfo*);
    struct Hook_m_NotifyShot { static constexpr ::std::uintptr_t rva = 0xEF1C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyShot"; using Fn = Fn_m_NotifyShot; };
    ::System::Void m_NotifyShot(::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_NOTIFYSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_NOTIFYSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPhotoGraphExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPhotoGraphExit { static constexpr ::std::uintptr_t rva = 0xEF1C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPhotoGraphExit"; using Fn = Fn_TryPhotoGraphExit; };
    ::System::Void TryPhotoGraphExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYPHOTOGRAPHEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYPHOTOGRAPHEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInTutorial { static constexpr ::std::uintptr_t rva = 0xEF1C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInTutorial"; using Fn = Fn_IsInTutorial; };
    ::System::Boolean IsInTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ISINTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ISINTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryOverrideIdentifyPanelTip = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryOverrideIdentifyPanelTip { static constexpr ::std::uintptr_t rva = 0xEF1C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOverrideIdentifyPanelTip"; using Fn = Fn_TryOverrideIdentifyPanelTip; };
    ::System::Void TryOverrideIdentifyPanelTip(::RPG::Client::TextID a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYOVERRIDEIDENTIFYPANELTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYOVERRIDEIDENTIFYPANELTIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowIdentifyAimResultStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowIdentifyAimResultStatus { static constexpr ::std::uintptr_t rva = 0xEF1C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowIdentifyAimResultStatus"; using Fn = Fn_ShowIdentifyAimResultStatus; };
    ::System::Void ShowIdentifyAimResultStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SHOWIDENTIFYAIMRESULTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SHOWIDENTIFYAIMRESULTSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetManuallyAimResultInIdentifyRect = ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetManuallyAimResultInIdentifyRect { static constexpr ::std::uintptr_t rva = 0xEF1C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManuallyAimResultInIdentifyRect"; using Fn = Fn_GetManuallyAimResultInIdentifyRect; };
    ::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* GetManuallyAimResultInIdentifyRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETMANUALLYAIMRESULTINIDENTIFYRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETMANUALLYAIMRESULTINIDENTIFYRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAutoAimResultInIdentifyRect = ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAutoAimResultInIdentifyRect { static constexpr ::std::uintptr_t rva = 0xEF1C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoAimResultInIdentifyRect"; using Fn = Fn_GetAutoAimResultInIdentifyRect; };
    ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* GetAutoAimResultInIdentifyRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAUTOAIMRESULTINIDENTIFYRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAUTOAIMRESULTINIDENTIFYRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideIdentifyRadius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideIdentifyRadius { static constexpr ::std::uintptr_t rva = 0xEF1C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideIdentifyRadius"; using Fn = Fn_OverrideIdentifyRadius; };
    ::System::Void OverrideIdentifyRadius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_OVERRIDEIDENTIFYRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_OVERRIDEIDENTIFYRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetModeLockPlayerControl = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetModeLockPlayerControl { static constexpr ::std::uintptr_t rva = 0xEF1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetModeLockPlayerControl"; using Fn = Fn_SetModeLockPlayerControl; };
    ::System::Void SetModeLockPlayerControl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SETMODELOCKPLAYERCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SETMODELOCKPLAYERCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInitFov = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInitFov { static constexpr ::std::uintptr_t rva = 0xEF1C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInitFov"; using Fn = Fn_SetInitFov; };
    ::System::Void SetInitFov(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SETINITFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SETINITFOV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInitFov = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitFov { static constexpr ::std::uintptr_t rva = 0xEF1C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitFov"; using Fn = Fn_GetInitFov; };
    ::System::Single GetInitFov(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETINITFOV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETINITFOV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInitLookAtPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetInitLookAtPos { static constexpr ::std::uintptr_t rva = 0xEF1C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInitLookAtPos"; using Fn = Fn_SetInitLookAtPos; };
    ::System::Void SetInitLookAtPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SETINITLOOKATPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SETINITLOOKATPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxIdentifyDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMaxIdentifyDistance { static constexpr ::std::uintptr_t rva = 0xEF1C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxIdentifyDistance"; using Fn = Fn_SetMaxIdentifyDistance; };
    ::System::Void SetMaxIdentifyDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SETMAXIDENTIFYDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SETMAXIDENTIFYDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockUIIdentifyHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LockUIIdentifyHint { static constexpr ::std::uintptr_t rva = 0xEF1C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockUIIdentifyHint"; using Fn = Fn_LockUIIdentifyHint; };
    ::System::Void LockUIIdentifyHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_LOCKUIIDENTIFYHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_LOCKUIIDENTIFYHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTagObject = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphTag, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddTagObject { static constexpr ::std::uintptr_t rva = 0xEF1C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTagObject"; using Fn = Fn_AddTagObject; };
    ::System::Void AddTagObject(::RPG::Client::PhotoGraphTag a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDTAGOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphTag, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDTAGOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveTagObject = ::System::Void (*)(void*, ::RPG::Client::PhotoGraphTag, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RemoveTagObject { static constexpr ::std::uintptr_t rva = 0xEF1CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTagObject"; using Fn = Fn_RemoveTagObject; };
    ::System::Void RemoveTagObject(::RPG::Client::PhotoGraphTag a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVETAGOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PhotoGraphTag, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVETAGOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPhotoGraphObjectsByTags = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::Il2CppArray<::RPG::Client::PhotoGraphTag>*, const ::MethodInfo*);
    struct Hook_GetPhotoGraphObjectsByTags { static constexpr ::std::uintptr_t rva = 0xEF1CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhotoGraphObjectsByTags"; using Fn = Fn_GetPhotoGraphObjectsByTags; };
    ::Il2CppList<::UnityEngine::GameObject*>* GetPhotoGraphObjectsByTags(::Il2CppArray<::RPG::Client::PhotoGraphTag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHOBJECTSBYTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::Il2CppArray<::RPG::Client::PhotoGraphTag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHOBJECTSBYTAGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhotoGraphObjectsByTag = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::RPG::Client::PhotoGraphTag, const ::MethodInfo*);
    struct Hook_GetPhotoGraphObjectsByTag { static constexpr ::std::uintptr_t rva = 0xEF1CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhotoGraphObjectsByTag"; using Fn = Fn_GetPhotoGraphObjectsByTag; };
    ::Il2CppList<::UnityEngine::GameObject*>* GetPhotoGraphObjectsByTag(::RPG::Client::PhotoGraphTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHOBJECTSBYTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::RPG::Client::PhotoGraphTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETPHOTOGRAPHOBJECTSBYTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTargetInRectRatioStatic = ::System::Boolean (*)(::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphTargetSize*, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckTargetInRectRatioStatic { static constexpr ::std::uintptr_t rva = 0xEF1CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTargetInRectRatioStatic"; using Fn = Fn_CheckTargetInRectRatioStatic; };
    static ::System::Boolean CheckTargetInRectRatioStatic(::UnityEngine::Vector3 a1, ::RPG::GameCore::PhotoGraphTargetSize* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTARGETINRECTRATIOSTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphTargetSize*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTARGETINRECTRATIOSTATIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckTargetInRectRatio = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphTargetSize*, ::System::Single, const ::MethodInfo*);
    struct Hook_CheckTargetInRectRatio { static constexpr ::std::uintptr_t rva = 0xEF1CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTargetInRectRatio"; using Fn = Fn_CheckTargetInRectRatio; };
    ::System::Boolean CheckTargetInRectRatio(::UnityEngine::Vector3 a1, ::RPG::GameCore::PhotoGraphTargetSize* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTARGETINRECTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphTargetSize*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKTARGETINRECTRATIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAimContainer = ::RPG::Client::PhotoGraphAimContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAimContainer { static constexpr ::std::uintptr_t rva = 0xEF16570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAimContainer"; using Fn = Fn_GetAimContainer; };
    ::RPG::Client::PhotoGraphAimContainer* GetAimContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhotoGraphAimContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDecalAsset = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDecalAsset { static constexpr ::std::uintptr_t rva = 0xEF07370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecalAsset"; using Fn = Fn_GetDecalAsset; };
    ::UnityEngine::GameObject* GetDecalAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETDECALASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETDECALASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InputManager = ::OOHEEFDHPHM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputManager { static constexpr ::std::uintptr_t rva = 0xEF1D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputManager"; using Fn = Fn_get_InputManager; };
    ::OOHEEFDHPHM* get_InputManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_INPUTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOHEEFDHPHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_INPUTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputManager = ::System::Void (*)(void*, ::OOHEEFDHPHM*, const ::MethodInfo*);
    struct Hook_set_InputManager { static constexpr ::std::uintptr_t rva = 0xEF1D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputManager"; using Fn = Fn_set_InputManager; };
    ::System::Void set_InputManager(::OOHEEFDHPHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_INPUTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOHEEFDHPHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_INPUTMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FuncBtnManager = ::PAKPBEKMBEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncBtnManager { static constexpr ::std::uintptr_t rva = 0xEF1D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FuncBtnManager"; using Fn = Fn_get_FuncBtnManager; };
    ::PAKPBEKMBEA* get_FuncBtnManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_FUNCBTNMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAKPBEKMBEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_FUNCBTNMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FuncBtnManager = ::System::Void (*)(void*, ::PAKPBEKMBEA*, const ::MethodInfo*);
    struct Hook_set_FuncBtnManager { static constexpr ::std::uintptr_t rva = 0xEF1D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FuncBtnManager"; using Fn = Fn_set_FuncBtnManager; };
    ::System::Void set_FuncBtnManager(::PAKPBEKMBEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_FUNCBTNMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAKPBEKMBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_FUNCBTNMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLockUIIdentifyHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLockUIIdentifyHint { static constexpr ::std::uintptr_t rva = 0xEF1D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLockUIIdentifyHint"; using Fn = Fn_get_IsLockUIIdentifyHint; };
    ::System::Boolean get_IsLockUIIdentifyHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ISLOCKUIIDENTIFYHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_ISLOCKUIIDENTIFYHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLockUIIdentifyHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLockUIIdentifyHint { static constexpr ::std::uintptr_t rva = 0xEF1D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLockUIIdentifyHint"; using Fn = Fn_set_IsLockUIIdentifyHint; };
    ::System::Void set_IsLockUIIdentifyHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_ISLOCKUIIDENTIFYHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_ISLOCKUIIDENTIFYHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhotoGraphMode = ::RPG::GameCore::PhotoGraphModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhotoGraphMode { static constexpr ::std::uintptr_t rva = 0xEF1D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhotoGraphMode"; using Fn = Fn_get_PhotoGraphMode; };
    ::RPG::GameCore::PhotoGraphModeType get_PhotoGraphMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_PHOTOGRAPHMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhotoGraphModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_PHOTOGRAPHMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphStartEntityRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphStartEntityRef { static constexpr ::std::uintptr_t rva = 0xEF1D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphStartEntityRef"; using Fn = Fn_get_LevelGraphStartEntityRef; };
    ::RPG::GameCore::GameEntity* get_LevelGraphStartEntityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_LEVELGRAPHSTARTENTITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_LEVELGRAPHSTARTENTITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkipPhotoPreviewDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipPhotoPreviewDialog { static constexpr ::std::uintptr_t rva = 0xEF1D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipPhotoPreviewDialog"; using Fn = Fn_get_SkipPhotoPreviewDialog; };
    ::System::Boolean get_SkipPhotoPreviewDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_SKIPPHOTOPREVIEWDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_SKIPPHOTOPREVIEWDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkipPhotoPreviewDialog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SkipPhotoPreviewDialog { static constexpr ::std::uintptr_t rva = 0xEF1D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkipPhotoPreviewDialog"; using Fn = Fn_set_SkipPhotoPreviewDialog; };
    ::System::Void set_SkipPhotoPreviewDialog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_SKIPPHOTOPREVIEWDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_SKIPPHOTOPREVIEWDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExitWhenPreViewDialogFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitWhenPreViewDialogFinish { static constexpr ::std::uintptr_t rva = 0xEF1D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitWhenPreViewDialogFinish"; using Fn = Fn_get_ExitWhenPreViewDialogFinish; };
    ::System::Boolean get_ExitWhenPreViewDialogFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_EXITWHENPREVIEWDIALOGFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_EXITWHENPREVIEWDIALOGFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExitWhenPreViewDialogFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExitWhenPreViewDialogFinish { static constexpr ::std::uintptr_t rva = 0xEF1D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitWhenPreViewDialogFinish"; using Fn = Fn_set_ExitWhenPreViewDialogFinish; };
    ::System::Void set_ExitWhenPreViewDialogFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_EXITWHENPREVIEWDIALOGFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_EXITWHENPREVIEWDIALOGFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseInitLookAt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseInitLookAt { static constexpr ::std::uintptr_t rva = 0xEF1D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseInitLookAt"; using Fn = Fn_get_UseInitLookAt; };
    ::System::Boolean get_UseInitLookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEINITLOOKAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_USEINITLOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseInitLookAt = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseInitLookAt { static constexpr ::std::uintptr_t rva = 0xEF1D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseInitLookAt"; using Fn = Fn_set_UseInitLookAt; };
    ::System::Void set_UseInitLookAt(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_USEINITLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_USEINITLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitLookAtPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitLookAtPos { static constexpr ::std::uintptr_t rva = 0xEF1D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitLookAtPos"; using Fn = Fn_get_InitLookAtPos; };
    ::UnityEngine::Vector3 get_InitLookAtPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_INITLOOKATPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_INITLOOKATPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitLookAtPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_InitLookAtPos { static constexpr ::std::uintptr_t rva = 0xEF1D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitLookAtPos"; using Fn = Fn_set_InitLookAtPos; };
    ::System::Void set_InitLookAtPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_INITLOOKATPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SET_INITLOOKATPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterNotify { static constexpr ::std::uintptr_t rva = 0xEF191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterNotify"; using Fn = Fn_m_RegisterNotify; };
    ::System::Void m_RegisterNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_REGISTERNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_REGISTERNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterNotify { static constexpr ::std::uintptr_t rva = 0xEF19750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterNotify"; using Fn = Fn_m_UnRegisterNotify; };
    ::System::Void m_UnRegisterNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_UNREGISTERNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_UNREGISTERNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPhotoGraph = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_StartPhotoGraph { static constexpr ::std::uintptr_t rva = 0xEF1D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartPhotoGraph"; using Fn = Fn_m_StartPhotoGraph; };
    ::System::Void m_StartPhotoGraph(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTPHOTOGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_STARTPHOTOGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishPhotoGraph = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_FinishPhotoGraph { static constexpr ::std::uintptr_t rva = 0xEF1E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishPhotoGraph"; using Fn = Fn_m_FinishPhotoGraph; };
    ::System::Void m_FinishPhotoGraph(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_FINISHPHOTOGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_FINISHPHOTOGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPhotoGraphExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPhotoGraphExit { static constexpr ::std::uintptr_t rva = 0xEF1F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPhotoGraphExit"; using Fn = Fn_m_OnPhotoGraphExit; };
    ::System::Void m_OnPhotoGraphExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONPHOTOGRAPHEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONPHOTOGRAPHEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerDangerStatusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDangerStatusChange { static constexpr ::std::uintptr_t rva = 0xEF1F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDangerStatusChange"; using Fn = Fn_m_OnPlayerDangerStatusChange; };
    ::System::Void m_OnPlayerDangerStatusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONPLAYERDANGERSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONPLAYERDANGERSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTutorialStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTutorialStart { static constexpr ::std::uintptr_t rva = 0xEF1F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTutorialStart"; using Fn = Fn_m_OnTutorialStart; };
    ::System::Void m_OnTutorialStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTUTORIALSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTUTORIALSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTutorialFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTutorialFinish { static constexpr ::std::uintptr_t rva = 0xEF1F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTutorialFinish"; using Fn = Fn_m_OnTutorialFinish; };
    ::System::Void m_OnTutorialFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTUTORIALFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONTUTORIALFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySetPlayerForwardToCameraForward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySetPlayerForwardToCameraForward { static constexpr ::std::uintptr_t rva = 0xEF1F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetPlayerForwardToCameraForward"; using Fn = Fn_m_TrySetPlayerForwardToCameraForward; };
    ::System::Void m_TrySetPlayerForwardToCameraForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYSETPLAYERFORWARDTOCAMERAFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRYSETPLAYERFORWARDTOCAMERAFORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchPhotoGraphMode = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphModeType, const ::MethodInfo*);
    struct Hook_m_SwitchPhotoGraphMode { static constexpr ::std::uintptr_t rva = 0xEF1DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchPhotoGraphMode"; using Fn = Fn_m_SwitchPhotoGraphMode; };
    ::System::Void m_SwitchPhotoGraphMode(::RPG::GameCore::PhotoGraphModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHPHOTOGRAPHMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SWITCHPHOTOGRAPHMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerSwitchCameraRoamingModeEvent = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__RoamingStyle, ::RPG::Client::CameraDataAndFlags__RoamingStyle, const ::MethodInfo*);
    struct Hook_m_TriggerSwitchCameraRoamingModeEvent { static constexpr ::std::uintptr_t rva = 0xEF1F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerSwitchCameraRoamingModeEvent"; using Fn = Fn_m_TriggerSwitchCameraRoamingModeEvent; };
    ::System::Void m_TriggerSwitchCameraRoamingModeEvent(::RPG::Client::CameraDataAndFlags__RoamingStyle a1, ::RPG::Client::CameraDataAndFlags__RoamingStyle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TRIGGERSWITCHCAMERAROAMINGMODEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags__RoamingStyle, ::RPG::Client::CameraDataAndFlags__RoamingStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TRIGGERSWITCHCAMERAROAMINGMODEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAimEntityInfoValidWithCheckMaxDistance = ::Il2CppList<::OBALPFEHAAK*>* (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_GetAimEntityInfoValidWithCheckMaxDistance { static constexpr ::std::uintptr_t rva = 0xEF1BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAimEntityInfoValidWithCheckMaxDistance"; using Fn = Fn_m_GetAimEntityInfoValidWithCheckMaxDistance; };
    ::Il2CppList<::OBALPFEHAAK*>* m_GetAimEntityInfoValidWithCheckMaxDistance(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMENTITYINFOVALIDWITHCHECKMAXDISTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OBALPFEHAAK*>* (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMENTITYINFOVALIDWITHCHECKMAXDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAimEntityInfoValid = ::Il2CppList<::OBALPFEHAAK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAimEntityInfoValid { static constexpr ::std::uintptr_t rva = 0xEF1A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAimEntityInfoValid"; using Fn = Fn_m_GetAimEntityInfoValid; };
    ::Il2CppList<::OBALPFEHAAK*>* m_GetAimEntityInfoValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMENTITYINFOVALID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OBALPFEHAAK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETAIMENTITYINFOVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCheckRange = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetCheckRange { static constexpr ::std::uintptr_t rva = 0xEF1B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCheckRange"; using Fn = Fn_GetCheckRange; };
    ::System::Single GetCheckRange(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GETCHECKRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GETCHECKRANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAimEntityInRange = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CheckAimEntityInRange { static constexpr ::std::uintptr_t rva = 0xEF1B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAimEntityInRange"; using Fn = Fn_m_CheckAimEntityInRange; };
    ::System::Boolean m_CheckAimEntityInRange(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKAIMENTITYINRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKAIMENTITYINRANGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckAimEntityVisible = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CheckAimEntityVisible { static constexpr ::std::uintptr_t rva = 0xEF1F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAimEntityVisible"; using Fn = Fn_m_CheckAimEntityVisible; };
    ::System::Boolean m_CheckAimEntityVisible(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKAIMENTITYVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CHECKAIMENTITYVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickLookAtCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickLookAtCamera { static constexpr ::std::uintptr_t rva = 0xEF1B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickLookAtCamera"; using Fn = Fn_m_TickLookAtCamera; };
    ::System::Void m_TickLookAtCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKLOOKATCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKLOOKATCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnableLookAtCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_EnableLookAtCamera { static constexpr ::std::uintptr_t rva = 0xEF1FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableLookAtCamera"; using Fn = Fn_m_EnableLookAtCamera; };
    ::System::Void m_EnableLookAtCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ENABLELOOKATCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ENABLELOOKATCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickIdleShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickIdleShow { static constexpr ::std::uintptr_t rva = 0xEF1BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickIdleShow"; using Fn = Fn_m_TickIdleShow; };
    ::System::Void m_TickIdleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKIDLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKIDLESHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStealActionStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStealActionStart { static constexpr ::std::uintptr_t rva = 0xEF20020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStealActionStart"; using Fn = Fn_m_OnStealActionStart; };
    ::System::Void m_OnStealActionStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONSTEALACTIONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONSTEALACTIONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStealActionFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStealActionFinish { static constexpr ::std::uintptr_t rva = 0xEF20200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStealActionFinish"; using Fn = Fn_m_OnStealActionFinish; };
    ::System::Void m_OnStealActionFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONSTEALACTIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONSTEALACTIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNpcCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNpcCreated { static constexpr ::std::uintptr_t rva = 0xEF202D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNpcCreated"; using Fn = Fn_m_OnNpcCreated; };
    ::System::Void m_OnNpcCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONNPCCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONNPCCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNpcDestroy = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNpcDestroy { static constexpr ::std::uintptr_t rva = 0xEF20410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNpcDestroy"; using Fn = Fn_m_OnNpcDestroy; };
    ::System::Void m_OnNpcDestroy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONNPCDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONNPCDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddAimNpcNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddAimNpcNotify { static constexpr ::std::uintptr_t rva = 0xEF1B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAimNpcNotify"; using Fn = Fn_m_AddAimNpcNotify; };
    ::System::Void m_AddAimNpcNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDAIMNPCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ADDAIMNPCNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveAimNpcNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveAimNpcNotify { static constexpr ::std::uintptr_t rva = 0xEF19BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAimNpcNotify"; using Fn = Fn_m_RemoveAimNpcNotify; };
    ::System::Void m_RemoveAimNpcNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVEAIMNPCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_REMOVEAIMNPCNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveDecals = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FreeDecal*>*, const ::MethodInfo*);
    struct Hook_SaveDecals { static constexpr ::std::uintptr_t rva = 0xEF07770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveDecals"; using Fn = Fn_SaveDecals; };
    ::System::Void SaveDecals(::Il2CppList<::RPG::Client::FreeDecal*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_SAVEDECALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FreeDecal*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_SAVEDECALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickCachedDecalsMoveDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickCachedDecalsMoveDestroy { static constexpr ::std::uintptr_t rva = 0xEF1BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickCachedDecalsMoveDestroy"; using Fn = Fn_m_TickCachedDecalsMoveDestroy; };
    ::System::Void m_TickCachedDecalsMoveDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKCACHEDDECALSMOVEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_TICKCACHEDDECALSMOVEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearDecalsCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDecalsCache { static constexpr ::std::uintptr_t rva = 0xEF20560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDecalsCache"; using Fn = Fn_m_ClearDecalsCache; };
    ::System::Void m_ClearDecalsCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_CLEARDECALSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_CLEARDECALSCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeDecalsCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeDecalsCache { static constexpr ::std::uintptr_t rva = 0xEF19A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeDecalsCache"; using Fn = Fn_m_DisposeDecalsCache; };
    ::System::Void m_DisposeDecalsCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_DISPOSEDECALSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_DISPOSEDECALSCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDecalPuzzleClear = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDecalPuzzleClear { static constexpr ::std::uintptr_t rva = 0xEF205E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDecalPuzzleClear"; using Fn = Fn_m_OnDecalPuzzleClear; };
    ::System::Void m_OnDecalPuzzleClear(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_ONDECALPUZZLECLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_ONDECALPUZZLECLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CachedDecals = ::Il2CppList<::RPG::Client::FreeDecal*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedDecals { static constexpr ::std::uintptr_t rva = 0xEF20870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedDecals"; using Fn = Fn_get_CachedDecals; };
    ::Il2CppList<::RPG::Client::FreeDecal*>* get_CachedDecals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_CACHEDDECALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FreeDecal*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHSYSTEM_GET_CACHEDDECALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphSystem) == 0x198, "PhotoGraphSystem size mismatch");
static_assert(offsetof(PhotoGraphSystem, _photoGraphTagDict) == 0x10, "PhotoGraphSystem._photoGraphTagDict offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_LastTakePhotoTargets) == 0x18, "PhotoGraphSystem.m_LastTakePhotoTargets offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoEventTrigger) == 0x20, "PhotoGraphSystem.m_TrackPhotoEventTrigger offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_PhotoGraphModuleRef) == 0x28, "PhotoGraphSystem.m_PhotoGraphModuleRef offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_OwnerGameWorld) == 0x30, "PhotoGraphSystem.m_OwnerGameWorld offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_DecalPrefabAsset) == 0x38, "PhotoGraphSystem.m_DecalPrefabAsset offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_CurPhotoGraphAimContainer) == 0x40, "PhotoGraphSystem.m_CurPhotoGraphAimContainer offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoShotParams) == 0x48, "PhotoGraphSystem.m_TrackPhotoShotParams offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackGo) == 0x50, "PhotoGraphSystem.m_TrackGo offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoShotPairs) == 0x58, "PhotoGraphSystem.m_TrackPhotoShotPairs offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_PhotoGraphTagNotifyParam) == 0x60, "PhotoGraphSystem.m_PhotoGraphTagNotifyParam offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_PhotoGraphAimEntityContainer) == 0x68, "PhotoGraphSystem.m_PhotoGraphAimEntityContainer offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_HideProp) == 0x70, "PhotoGraphSystem.m_HideProp offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoTargetCacheInfo) == 0x78, "PhotoGraphSystem.m_TrackPhotoTargetCacheInfo offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_InputManager_k_u_BackingField) == 0x80, "PhotoGraphSystem.m_InputManager_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_DelayShotCoro) == 0x88, "PhotoGraphSystem.m_DelayShotCoro offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_FuncBtnManager_k_u_BackingField) == 0x90, "PhotoGraphSystem.m_FuncBtnManager_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_OwnerPhaseRef) == 0x98, "PhotoGraphSystem.m_OwnerPhaseRef offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoPrevShadowCenterGo) == 0xA0, "PhotoGraphSystem.m_TrackPhotoPrevShadowCenterGo offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_CachedDecalList) == 0xA8, "PhotoGraphSystem.m_CachedDecalList offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoRestartSeq) == 0xB0, "PhotoGraphSystem.m_TrackPhotoRestartSeq offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_PhotoGraphStartComponent) == 0xB8, "PhotoGraphSystem.m_PhotoGraphStartComponent offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoConfig) == 0xC0, "PhotoGraphSystem.m_TrackPhotoConfig offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_ShotNpcIds) == 0xC8, "PhotoGraphSystem.m_ShotNpcIds offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackAsset) == 0xD0, "PhotoGraphSystem.m_TrackAsset offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_CinemachinePath) == 0xD8, "PhotoGraphSystem.m_CinemachinePath offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_IdentifyTargetNpcInfo) == 0xE0, "PhotoGraphSystem.m_IdentifyTargetNpcInfo offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TripodModeCollider) == 0xE8, "PhotoGraphSystem.m_TripodModeCollider offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_StealTargetEntity) == 0xF0, "PhotoGraphSystem.m_StealTargetEntity offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoStageInstance_k_u_BackingField) == 0xF8, "PhotoGraphSystem.m_TrackPhotoStageInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoInstanceConfig) == 0x100, "PhotoGraphSystem.m_TrackPhotoInstanceConfig offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrashPhotoConfig) == 0x108, "PhotoGraphSystem.m_TrashPhotoConfig offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoCacheTargets) == 0x110, "PhotoGraphSystem.m_TrackPhotoCacheTargets offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoContext) == 0x118, "PhotoGraphSystem.m_TrackPhotoContext offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_CurrentRoamingStyle) == 0x120, "PhotoGraphSystem.m_CurrentRoamingStyle offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TripodCameraYaw) == 0x124, "PhotoGraphSystem.m_TripodCameraYaw offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoHandle) == 0x128, "PhotoGraphSystem.m_TrackPhotoHandle offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoStageID) == 0x12C, "PhotoGraphSystem.m_TrackPhotoStageID offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_ModeLockPlayerControl) == 0x130, "PhotoGraphSystem.m_ModeLockPlayerControl offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_CurPhotoGraphAimContainerDelayRefresh) == 0x131, "PhotoGraphSystem.m_CurPhotoGraphAimContainerDelayRefresh offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_InTripodMode) == 0x132, "PhotoGraphSystem.m_InTripodMode offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_UseInitLookAt_k_u_BackingField) == 0x133, "PhotoGraphSystem.m_UseInitLookAt_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_PlayerOriPos) == 0x134, "PhotoGraphSystem.m_PlayerOriPos offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoIdentifyState_k_u_BackingField) == 0x140, "PhotoGraphSystem.m_TrackPhotoIdentifyState_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_PhotoGraphMode) == 0x144, "PhotoGraphSystem.m_PhotoGraphMode offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TrackPhotoAimCacheRangeScale) == 0x148, "PhotoGraphSystem.m_TrackPhotoAimCacheRangeScale offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_ModeLocked) == 0x150, "PhotoGraphSystem.m_ModeLocked offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_IsInTrackPhotoRestart) == 0x151, "PhotoGraphSystem.m_IsInTrackPhotoRestart offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_ExitWhenPreViewDialogFinish_k_u_BackingField) == 0x152, "PhotoGraphSystem.m_ExitWhenPreViewDialogFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_IsLockUIIdentifyHint_k_u_BackingField) == 0x153, "PhotoGraphSystem.m_IsLockUIIdentifyHint_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_IsTrackPhotoFinished) == 0x154, "PhotoGraphSystem.m_IsTrackPhotoFinished offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_EnableTrackMode) == 0x155, "PhotoGraphSystem.m_EnableTrackMode offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_IsInTutorial) == 0x156, "PhotoGraphSystem.m_IsInTutorial offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_IsUseFakeAvatar) == 0x157, "PhotoGraphSystem.m_IsUseFakeAvatar offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_UseFakeAvatarID) == 0x158, "PhotoGraphSystem.m_UseFakeAvatarID offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_IdentifyRadiusOverride) == 0x15C, "PhotoGraphSystem.m_IdentifyRadiusOverride offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_InitLookAtPos_k_u_BackingField) == 0x160, "PhotoGraphSystem.m_InitLookAtPos_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_SkipPhotoPreviewDialog_k_u_BackingField) == 0x16C, "PhotoGraphSystem.m_SkipPhotoPreviewDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_IsInIdleShow) == 0x16D, "PhotoGraphSystem.m_IsInIdleShow offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_UseAnchorCameraForward) == 0x16E, "PhotoGraphSystem.m_UseAnchorCameraForward offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_CurPhotoGraphAimContainerDelayStart) == 0x16F, "PhotoGraphSystem.m_CurPhotoGraphAimContainerDelayStart offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_MaxIdentifyDistance) == 0x170, "PhotoGraphSystem.m_MaxIdentifyDistance offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_InitFov) == 0x174, "PhotoGraphSystem.m_InitFov offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_PlayerOriRot) == 0x178, "PhotoGraphSystem.m_PlayerOriRot offset mismatch");
static_assert(offsetof(PhotoGraphSystem, m_TripodCameraPos) == 0x188, "PhotoGraphSystem.m_TripodCameraPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
