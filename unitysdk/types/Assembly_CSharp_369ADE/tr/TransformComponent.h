#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDBHCNLLPAG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_TRANSFORMCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFC79990)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFC80400)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC79A10)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFC79D60)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTLOCALOFFSET_OFFSET UNITYSDK_OFFSET(0xFC5E2C0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_POSTINITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFC7A0D0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SMOOTHCHANGEYAWANGLESTART_OFFSET UNITYSDK_OFFSET(0xFC7A120)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SMOOTHCHANGEYAWANGLEEND_OFFSET UNITYSDK_OFFSET(0xFC7A250)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GETLOOKATPOS_OFFSET UNITYSDK_OFFSET(0xFC7A2A0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_TRANSFORMVECTOR_OFFSET UNITYSDK_OFFSET(0xFC7A6D0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_REFRESHSCALETOMODEL_OFFSET UNITYSDK_OFFSET(0xFC7AE90)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETSCALEBYWORLDSCALE_OFFSET UNITYSDK_OFFSET(0xFC7B190)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFC7B540)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_TICKPOS_OFFSET UNITYSDK_OFFSET(0xFC7B6B0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESYNCTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFC7C120)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_LOCKTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFC7C2D0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFC7C330)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xFC7C4E0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFC7C820)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC7C870)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_WORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC60580)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_MODELWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC7C890)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_MODELWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC7B110)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_MODELWORLDPOSFORCENEWEST_OFFSET UNITYSDK_OFFSET(0xFC7C930)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALESOURCETRANSFORM_OFFSET UNITYSDK_OFFSET(0xFC7CB70)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALE_OFFSET UNITYSDK_OFFSET(0xFC70150)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_SELFSCALE_OFFSET UNITYSDK_OFFSET(0xFC7CC30)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_SELFSCALE_OFFSET UNITYSDK_OFFSET(0xFC7B3D0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_YAWANGLEWITHMODELCENTRED_OFFSET UNITYSDK_OFFSET(0xFC7CC50)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_YAWANGLEWITHMODELCENTRED_OFFSET UNITYSDK_OFFSET(0xFC70080)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_YAWANGLE_OFFSET UNITYSDK_OFFSET(0xFC7CD90)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_YAWANGLE_OFFSET UNITYSDK_OFFSET(0xFC616F0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_PITCHANGLE_OFFSET UNITYSDK_OFFSET(0xFC7CDA0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_PITCHANGLE_OFFSET UNITYSDK_OFFSET(0xFC61830)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ROLLANGLE_OFFSET UNITYSDK_OFFSET(0xFC7CE90)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ROLLANGLE_OFFSET UNITYSDK_OFFSET(0xFC617D0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_DISTANCE_OFFSET UNITYSDK_OFFSET(0xFC7CF80)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xFC7D100)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xFC6BFB0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xFC7AB40)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xFC7A7F0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_UP_OFFSET UNITYSDK_OFFSET(0xFC7D1B0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFC7D500)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDENTITY_OFFSET UNITYSDK_OFFSET(0xFC7D510)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ATTACHEDENTITY_OFFSET UNITYSDK_OFFSET(0xFC7D520)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ENABLEATTACH_OFFSET UNITYSDK_OFFSET(0xFC7D530)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_USEATTACHEDSCALE_OFFSET UNITYSDK_OFFSET(0xFC7D540)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_SMOOTHENABLED_OFFSET UNITYSDK_OFFSET(0xFC7C270)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETTRANSFORMTRACKER_OFFSET UNITYSDK_OFFSET(0xFC79C10)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ATTACHTO_OFFSET UNITYSDK_OFFSET(0xFC7D550)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_PAUSEATTACH_OFFSET UNITYSDK_OFFSET(0xFC7DA40)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_RESUMEATTACH_OFFSET UNITYSDK_OFFSET(0xFC7DBD0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ATTACHTO_OFFSET_2 UNITYSDK_OFFSET(0xFC7DCC0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETUPSMOOTHFOLLOW_OFFSET UNITYSDK_OFFSET(0xFC7DF70)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_LOCKSMOOTHFOLLOWSTATE_OFFSET UNITYSDK_OFFSET(0xFC7E0E0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_CANCELSMOOTHFOLLOW_OFFSET UNITYSDK_OFFSET(0xFC7E160)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_RELEASEATTACH_OFFSET UNITYSDK_OFFSET(0xFC7D600)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHINFO_OFFSET UNITYSDK_OFFSET(0xFC7D880)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFC7E420)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHENTITYPOSBYSELFTARGETPOS_OFFSET UNITYSDK_OFFSET(0xFC7E4E0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHENTITYPOSBYSELFTARGETPOS_OFFSET_2 UNITYSDK_OFFSET(0xFC7E9E0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHTRANSBYTARGETPOS_OFFSET UNITYSDK_OFFSET(0xFC7E5F0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONBATTLEDATAVIEW_OFFSET UNITYSDK_OFFSET(0xFC7EAD0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONBATTLEDATAVIEWBEGIN_OFFSET UNITYSDK_OFFSET(0xFC7F1E0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_LOCKEDFACETARGET_OFFSET UNITYSDK_OFFSET(0xFC61550)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_LOCKEDFACETARGET_OFFSET UNITYSDK_OFFSET(0xFC7F280)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0xFC7F290)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0xFC7F2A0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ENTITYLODCURRENTREGIONID_OFFSET UNITYSDK_OFFSET(0xFC7F2B0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ENTITYLODCURRENTREGIONID_OFFSET UNITYSDK_OFFSET(0xFC7F2C0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_TICKUNITYGOSYNC_OFFSET UNITYSDK_OFFSET(0xFC7F2D0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_TICKUNITYGOSYNC_OFFSET_2 UNITYSDK_OFFSET(0xFC7BA80)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFC70250)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESETTRANSFORM_OFFSET_2 UNITYSDK_OFFSET(0xFC7F660)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHMENTINDEPENDENTTRANSFORMMODE_OFFSET UNITYSDK_OFFSET(0xFC7F8B0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_TICKPOS_OFFSET_2 UNITYSDK_OFFSET(0xFC7F960)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_TICKYAWANGLETOTARGET_OFFSET UNITYSDK_OFFSET(0xFC7B7D0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONYAWANGLECHANGED_OFFSET UNITYSDK_OFFSET(0xFC7CC60)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONPITCHANGLECHANGED_OFFSET UNITYSDK_OFFSET(0xFC7CDB0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONROLLANGLECHANGED_OFFSET UNITYSDK_OFFSET(0xFC7CEA0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHFORMATION_OFFSET UNITYSDK_OFFSET(0xFC7FC70)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHTEAMFORMATION_OFFSET UNITYSDK_OFFSET(0xFC7FD00)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_UPDATESMOOTHPOSTOTARGET_OFFSET UNITYSDK_OFFSET(0xFC7FDA0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOS_OFFSET UNITYSDK_OFFSET(0xFC79E60)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOSANDROTATION_OFFSET UNITYSDK_OFFSET(0xFC7E280)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOSANDROTATIONSMOOTHLY_OFFSET UNITYSDK_OFFSET(0xFC7F2E0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSROTATION_OFFSET UNITYSDK_OFFSET(0xFC7C6B0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSROTATIONWITHMODELCENTRED_OFFSET UNITYSDK_OFFSET(0xFC7FA80)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONATTACHENTITYVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xFC7FE80)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHENABLEATTACH_OFFSET UNITYSDK_OFFSET(0xFC7FED0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_HASROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFC80190)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_HASROOTLOCALOFFSET_OFFSET UNITYSDK_OFFSET(0xFC6FFE0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDSCALE_OFFSET UNITYSDK_OFFSET(0xFC7B450)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_TARGETYAWANGLE_OFFSET UNITYSDK_OFFSET(0xFC801F0)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ISYAWANGLESMOOTHCHANGESTART_OFFSET UNITYSDK_OFFSET(0xFC80200)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALESOURCE_OFFSET UNITYSDK_OFFSET(0xFC7B370)
#define RPG_GAMECORE_TRANSFORMCOMPONENT_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xFC80220)

namespace RPG::GameCore {
namespace offsets {
struct TransformComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60086u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SmoothFollowAgent = 0x18u;
    static constexpr ::std::size_t kField_OnPositionChange = 0x20u;
    static constexpr ::std::size_t kField_m_TransformTracker = 0x28u;
    static constexpr ::std::size_t kField_m_AttachedTransform = 0x30u;
    static constexpr ::std::size_t kField_m_PausedAttachPointEntry = 0x38u;
    static constexpr ::std::size_t kField_OnScaleChanged = 0x68u;
    static constexpr ::std::size_t kField_m_SelfAttachPoint = 0x70u;
    static constexpr ::std::size_t kField_m_LockedFaceTarget = 0x78u;
    static constexpr ::std::size_t kField_m_AttachedEntity_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField__dataViewSnapshot = 0x88u;
    static constexpr ::std::size_t kField_m_LastAttachPointEntry = 0x90u;
    static constexpr ::std::size_t kField_m_RootTransform = 0xC0u;
    static constexpr ::std::size_t kField_m_UseAttachedScale = 0xC8u;
    static constexpr ::std::size_t kField_m_IsSelfTracker = 0xC9u;
    static constexpr ::std::size_t kField_m_IsStatic = 0xCAu;
    static constexpr ::std::size_t kField_m_DisableAttachWhenTargetInvisible = 0xCBu;
    static constexpr ::std::size_t kField_m_AttachedWorldOffset = 0xCCu;
    static constexpr ::std::size_t kField_m_TransformVersion = 0xD8u;
    static constexpr ::std::size_t kField_m_YawAngleSmoothDuration = 0xDCu;
    static constexpr ::std::size_t kField_m_YawAngle = 0xE0u;
    static constexpr ::std::size_t kField_m_YawAngleCacheOnAttach = 0xE4u;
    static constexpr ::std::size_t kField_m_RootLocalOffset = 0xE8u;
    static constexpr ::std::size_t kField_m_TargetYawAngle = 0xF4u;
    static constexpr ::std::size_t kField_m_LastLateUpdateFrame = 0xF8u;
    static constexpr ::std::size_t kField_m_UseSelfAttachPointFollow = 0xFCu;
    static constexpr ::std::size_t kField_m_PitchAngle = 0x100u;
    static constexpr ::std::size_t kField_m_EntityLodCurrentRegionID_k_u_BackingField = 0x104u;
    static constexpr ::std::size_t kField_m_SelfScale = 0x108u;
    static constexpr ::std::size_t kField_m_WorldPosCacheOnAttach = 0x114u;
    static constexpr ::std::size_t kField_m_WorldPos = 0x120u;
    static constexpr ::std::size_t kField_m_LockPosition = 0x12Cu;
    static constexpr ::std::size_t kField_m_YawAngleSmoothWithModelCentred = 0x12Du;
    static constexpr ::std::size_t kField_m_LockRotation = 0x12Eu;
    static constexpr ::std::size_t kField_m_CachePauseStateUtilResume = 0x12Fu;
    static constexpr ::std::size_t kField_m_RegisterVisibleChangeEntityID = 0x130u;
    static constexpr ::std::size_t kField_m_RollAngle = 0x134u;
    static constexpr ::std::size_t kField_m_IndenpendentTransformMode = 0x138u;
    static constexpr ::std::size_t kField_m_IsAttachPaused = 0x139u;
    static constexpr ::std::size_t kField_m_EnableAttach = 0x13Au;
    static constexpr ::std::size_t kField_m_PauseAttachRelative = 0x13Bu;
    static constexpr ::std::uint32_t kStatic_m_TickUnityGOSyncMarker = 0x77350u;
    static constexpr ::std::uint32_t kStatic_m_TickYawAngleToTargetMarker = 0x77358u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC79990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFC80400u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC79A10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFC79D60u;
    static constexpr ::std::uintptr_t kRva_SetRootLocalOffset = 0xFC5E2C0u;
    static constexpr ::std::uintptr_t kRva_PostInitComponent = 0xFC7A0D0u;
    static constexpr ::std::uintptr_t kRva_SmoothChangeYawAngleStart = 0xFC7A120u;
    static constexpr ::std::uintptr_t kRva_SmoothChangeYawAngleEnd = 0xFC7A250u;
    static constexpr ::std::uintptr_t kRva_GetLookAtPos = 0xFC7A2A0u;
    static constexpr ::std::uintptr_t kRva_TransformVector = 0xFC7A6D0u;
    static constexpr ::std::uintptr_t kRva_RefreshScaleToModel = 0xFC7AE90u;
    static constexpr ::std::uintptr_t kRva_SetScaleByWorldScale = 0xFC7B190u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFC7B540u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_TickPos = 0xFC7B6B0u;
    static constexpr ::std::uintptr_t kRva_ForceSyncTransform = 0xFC7C120u;
    static constexpr ::std::uintptr_t kRva_LockTransform = 0xFC7C2D0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFC7C330u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xFC7C4E0u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xFC7C820u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_get_WorldPos = 0xFC7C870u;
    static constexpr ::std::uintptr_t kRva_set_WorldPos = 0xFC60580u;
    static constexpr ::std::uintptr_t kRva_get_ModelWorldPos = 0xFC7C890u;
    static constexpr ::std::uintptr_t kRva_set_ModelWorldPos = 0xFC7B110u;
    static constexpr ::std::uintptr_t kRva_get_ModelWorldPosForceNewest = 0xFC7C930u;
    static constexpr ::std::uintptr_t kRva_get_WorldScaleSourceTransform = 0xFC7CB70u;
    static constexpr ::std::uintptr_t kRva_get_WorldScale = 0xFC70150u;
    static constexpr ::std::uintptr_t kRva_get_SelfScale = 0xFC7CC30u;
    static constexpr ::std::uintptr_t kRva_set_SelfScale = 0xFC7B3D0u;
    static constexpr ::std::uintptr_t kRva_get_YawAngleWithModelCentred = 0xFC7CC50u;
    static constexpr ::std::uintptr_t kRva_set_YawAngleWithModelCentred = 0xFC70080u;
    static constexpr ::std::uintptr_t kRva_get_YawAngle = 0xFC7CD90u;
    static constexpr ::std::uintptr_t kRva_set_YawAngle = 0xFC616F0u;
    static constexpr ::std::uintptr_t kRva_get_PitchAngle = 0xFC7CDA0u;
    static constexpr ::std::uintptr_t kRva_set_PitchAngle = 0xFC61830u;
    static constexpr ::std::uintptr_t kRva_get_RollAngle = 0xFC7CE90u;
    static constexpr ::std::uintptr_t kRva_set_RollAngle = 0xFC617D0u;
    static constexpr ::std::uintptr_t kRva_Distance = 0xFC7CF80u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xFC7D100u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xFC6BFB0u;
    static constexpr ::std::uintptr_t kRva_get_Forward = 0xFC7AB40u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0xFC7A7F0u;
    static constexpr ::std::uintptr_t kRva_get_Up = 0xFC7D1B0u;
    static constexpr ::std::uintptr_t kRva_get_AttachedTransform = 0xFC7D500u;
    static constexpr ::std::uintptr_t kRva_get_AttachedEntity = 0xFC7D510u;
    static constexpr ::std::uintptr_t kRva_set_AttachedEntity = 0xFC7D520u;
    static constexpr ::std::uintptr_t kRva_get_EnableAttach = 0xFC7D530u;
    static constexpr ::std::uintptr_t kRva_get_UseAttachedScale = 0xFC7D540u;
    static constexpr ::std::uintptr_t kRva_get_u_SmoothEnabled = 0xFC7C270u;
    static constexpr ::std::uintptr_t kRva_m_SetTransformTracker = 0xFC79C10u;
    static constexpr ::std::uintptr_t kRva_AttachTo = 0xFC7D550u;
    static constexpr ::std::uintptr_t kRva_PauseAttach = 0xFC7DA40u;
    static constexpr ::std::uintptr_t kRva_ResumeAttach = 0xFC7DBD0u;
    static constexpr ::std::uintptr_t kRva_AttachTo_2 = 0xFC7DCC0u;
    static constexpr ::std::uintptr_t kRva_SetupSmoothFollow = 0xFC7DF70u;
    static constexpr ::std::uintptr_t kRva_LockSmoothFollowState = 0xFC7E0E0u;
    static constexpr ::std::uintptr_t kRva_CancelSmoothFollow = 0xFC7E160u;
    static constexpr ::std::uintptr_t kRva_ReleaseAttach = 0xFC7D600u;
    static constexpr ::std::uintptr_t kRva_SetAttachInfo = 0xFC7D880u;
    static constexpr ::std::uintptr_t kRva_SetWorldPos = 0xFC7E420u;
    static constexpr ::std::uintptr_t kRva_SetAttachEntityPosBySelfTargetPos = 0xFC7E4E0u;
    static constexpr ::std::uintptr_t kRva_SetAttachEntityPosBySelfTargetPos_2 = 0xFC7E9E0u;
    static constexpr ::std::uintptr_t kRva_m_SetAttachTransByTargetPos = 0xFC7E5F0u;
    static constexpr ::std::uintptr_t kRva_OnBattleDataView = 0xFC7EAD0u;
    static constexpr ::std::uintptr_t kRva_OnBattleDataViewBegin = 0xFC7F1E0u;
    static constexpr ::std::uintptr_t kRva_get_LockedFaceTarget = 0xFC61550u;
    static constexpr ::std::uintptr_t kRva_set_LockedFaceTarget = 0xFC7F280u;
    static constexpr ::std::uintptr_t kRva_get_IsStatic = 0xFC7F290u;
    static constexpr ::std::uintptr_t kRva_set_IsStatic = 0xFC7F2A0u;
    static constexpr ::std::uintptr_t kRva_get_EntityLodCurrentRegionID = 0xFC7F2B0u;
    static constexpr ::std::uintptr_t kRva_set_EntityLodCurrentRegionID = 0xFC7F2C0u;
    static constexpr ::std::uintptr_t kRva_TickUnityGoSync = 0xFC7F2D0u;
    static constexpr ::std::uintptr_t kRva_m_TickUnityGOSync = 0xFC7BA80u;
    static constexpr ::std::uintptr_t kRva_ForceSetTransform = 0xFC70250u;
    static constexpr ::std::uintptr_t kRva_ForceSetTransform_2 = 0xFC7F660u;
    static constexpr ::std::uintptr_t kRva_SetAttachmentIndependentTransformMode = 0xFC7F8B0u;
    static constexpr ::std::uintptr_t kRva_m_TickPos = 0xFC7F960u;
    static constexpr ::std::uintptr_t kRva_m_TickYawAngleToTarget = 0xFC7B7D0u;
    static constexpr ::std::uintptr_t kRva_m_OnYawAngleChanged = 0xFC7CC60u;
    static constexpr ::std::uintptr_t kRva_m_OnPitchAngleChanged = 0xFC7CDB0u;
    static constexpr ::std::uintptr_t kRva_m_OnRollAngleChanged = 0xFC7CEA0u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshFormation = 0xFC7FC70u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshTeamFormation = 0xFC7FD00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSmoothPosToTarget = 0xFC7FDA0u;
    static constexpr ::std::uintptr_t kRva_m_SetRootTransPos = 0xFC79E60u;
    static constexpr ::std::uintptr_t kRva_m_SetRootTransPosAndRotation = 0xFC7E280u;
    static constexpr ::std::uintptr_t kRva_m_SetRootTransPosAndRotationSmoothly = 0xFC7F2E0u;
    static constexpr ::std::uintptr_t kRva_m_SetRootTransRotation = 0xFC7C6B0u;
    static constexpr ::std::uintptr_t kRva_m_SetRootTransRotationWithModelCentred = 0xFC7FA80u;
    static constexpr ::std::uintptr_t kRva_m_OnAttachEntityVisibleChanged = 0xFC7FE80u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshEnableAttach = 0xFC7FED0u;
    static constexpr ::std::uintptr_t kRva_get_HasRootTransform = 0xFC80190u;
    static constexpr ::std::uintptr_t kRva_get_HasRootLocalOffset = 0xFC6FFE0u;
    static constexpr ::std::uintptr_t kRva_get_u_AttachedScale = 0xFC7B450u;
    static constexpr ::std::uintptr_t kRva_get_TargetYawAngle = 0xFC801F0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsYawAngleSmoothChangeStart = 0xFC80200u;
    static constexpr ::std::uintptr_t kRva_get_u_WorldScaleSource = 0xFC7B370u;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0xFC80220u;
    static constexpr int kSlot_ResetToDefault = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformComponent_TypeDefinitionIndex = 60086u;
#pragma pack(push, 1)
class TransformComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using ScaleSource = ::RPG::GameCore::TransformComponent__ScaleSource;
    ::LDKGOJKHAGK* m_SmoothFollowAgent; // 0x18
    ::System::Action* OnPositionChange; // 0x20
    ::TransformVersionTracker* m_TransformTracker; // 0x28
    ::UnityEngine::Transform* m_AttachedTransform; // 0x30
    ::GDBHCNLLPAG m_PausedAttachPointEntry; // 0x38
    ::Il2CppObject* OnScaleChanged; // 0x68
    ::UnityEngine::Transform* m_SelfAttachPoint; // 0x70
    ::RPG::GameCore::TransformComponent* m_LockedFaceTarget; // 0x78
    ::RPG::GameCore::GameEntity* m_AttachedEntity_k_u_BackingField; // 0x80
    ::EJGNKNAGOON* _dataViewSnapshot; // 0x88
    ::GDBHCNLLPAG m_LastAttachPointEntry; // 0x90
    ::UnityEngine::Transform* m_RootTransform; // 0xC0
    ::System::Boolean m_UseAttachedScale; // 0xC8
    ::System::Boolean m_IsSelfTracker; // 0xC9
    ::System::Boolean m_IsStatic; // 0xCA
    ::System::Boolean m_DisableAttachWhenTargetInvisible; // 0xCB
    ::RPG::MVector3 m_AttachedWorldOffset; // 0xCC
    ::System::UInt32 m_TransformVersion; // 0xD8
    ::System::Single m_YawAngleSmoothDuration; // 0xDC
    ::System::Single m_YawAngle; // 0xE0
    ::System::Single m_YawAngleCacheOnAttach; // 0xE4
    ::UnityEngine::Vector3 m_RootLocalOffset; // 0xE8
    ::System::Single m_TargetYawAngle; // 0xF4
    ::System::Int32 m_LastLateUpdateFrame; // 0xF8
    ::System::Boolean m_UseSelfAttachPointFollow; // 0xFC
    ::std::uint8_t _pad_0xFD[0x3];
    ::System::Single m_PitchAngle; // 0x100
    ::System::UInt32 m_EntityLodCurrentRegionID_k_u_BackingField; // 0x104
    ::RPG::MVector3 m_SelfScale; // 0x108
    ::RPG::MVector3 m_WorldPosCacheOnAttach; // 0x114
    ::RPG::MVector3 m_WorldPos; // 0x120
    ::System::Boolean m_LockPosition; // 0x12C
    ::System::Boolean m_YawAngleSmoothWithModelCentred; // 0x12D
    ::System::Boolean m_LockRotation; // 0x12E
    ::System::Boolean m_CachePauseStateUtilResume; // 0x12F
    ::System::UInt32 m_RegisterVisibleChangeEntityID; // 0x130
    ::System::Single m_RollAngle; // 0x134
    ::System::Boolean m_IndenpendentTransformMode; // 0x138
    ::System::Boolean m_IsAttachPaused; // 0x139
    ::System::Boolean m_EnableAttach; // 0x13A
    ::System::Boolean m_PauseAttachRelative; // 0x13B
    ::std::uint8_t _tail_pad_0x13C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickUnityGOSyncMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(TransformComponent_TypeDefinitionIndex, 0x77350u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickYawAngleToTargetMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(TransformComponent_TypeDefinitionIndex, 0x77358u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC79990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFC80400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC79A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFC79D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRootLocalOffset = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRootLocalOffset { static constexpr ::std::uintptr_t rva = 0xFC5E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRootLocalOffset"; using Fn = Fn_SetRootLocalOffset; };
    ::System::Void SetRootLocalOffset(::RPG::MVector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTLOCALOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTLOCALOFFSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostInitComponent = ::System::Void (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_PostInitComponent { static constexpr ::std::uintptr_t rva = 0xFC7A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostInitComponent"; using Fn = Fn_PostInitComponent; };
    ::System::Void PostInitComponent(::RPG::GameCore::EntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_POSTINITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_POSTINITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SmoothChangeYawAngleStart = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SmoothChangeYawAngleStart { static constexpr ::std::uintptr_t rva = 0xFC7A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothChangeYawAngleStart"; using Fn = Fn_SmoothChangeYawAngleStart; };
    ::System::Void SmoothChangeYawAngleStart(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SMOOTHCHANGEYAWANGLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SMOOTHCHANGEYAWANGLESTART_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SmoothChangeYawAngleEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SmoothChangeYawAngleEnd { static constexpr ::std::uintptr_t rva = 0xFC7A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothChangeYawAngleEnd"; using Fn = Fn_SmoothChangeYawAngleEnd; };
    ::System::Void SmoothChangeYawAngleEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SMOOTHCHANGEYAWANGLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SMOOTHCHANGEYAWANGLEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLookAtPos = ::RPG::MVector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetLookAtPos { static constexpr ::std::uintptr_t rva = 0xFC7A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLookAtPos"; using Fn = Fn_GetLookAtPos; };
    ::RPG::MVector3 GetLookAtPos(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GETLOOKATPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GETLOOKATPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TransformVector = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_TransformVector { static constexpr ::std::uintptr_t rva = 0xFC7A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformVector"; using Fn = Fn_TransformVector; };
    ::RPG::MVector3 TransformVector(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_TRANSFORMVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_TRANSFORMVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshScaleToModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshScaleToModel { static constexpr ::std::uintptr_t rva = 0xFC7AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshScaleToModel"; using Fn = Fn_RefreshScaleToModel; };
    ::System::Void RefreshScaleToModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_REFRESHSCALETOMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_REFRESHSCALETOMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetScaleByWorldScale = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_SetScaleByWorldScale { static constexpr ::std::uintptr_t rva = 0xFC7B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScaleByWorldScale"; using Fn = Fn_SetScaleByWorldScale; };
    ::System::Void SetScaleByWorldScale(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETSCALEBYWORLDSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETSCALEBYWORLDSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFC7B540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_TickPos = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPos { static constexpr ::std::uintptr_t rva = 0xFC7B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickPos"; using Fn = Fn_TickPos; };
    ::System::Void TickPos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_TICKPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_TICKPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceSyncTransform = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceSyncTransform { static constexpr ::std::uintptr_t rva = 0xFC7C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSyncTransform"; using Fn = Fn_ForceSyncTransform; };
    ::System::Void ForceSyncTransform(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESYNCTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESYNCTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockTransform = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LockTransform { static constexpr ::std::uintptr_t rva = 0xFC7C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockTransform"; using Fn = Fn_LockTransform; };
    ::System::Void LockTransform(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_LOCKTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_LOCKTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFC7C330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xFC7C4E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xFC7C820u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_WorldPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPos { static constexpr ::std::uintptr_t rva = 0xFC7C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPos"; using Fn = Fn_get_WorldPos; };
    ::RPG::MVector3 get_WorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldPos = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_WorldPos { static constexpr ::std::uintptr_t rva = 0xFC60580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldPos"; using Fn = Fn_set_WorldPos; };
    ::System::Void set_WorldPos(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_WORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_WORLDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelWorldPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelWorldPos { static constexpr ::std::uintptr_t rva = 0xFC7C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelWorldPos"; using Fn = Fn_get_ModelWorldPos; };
    ::UnityEngine::Vector3 get_ModelWorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_MODELWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_MODELWORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModelWorldPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ModelWorldPos { static constexpr ::std::uintptr_t rva = 0xFC7B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelWorldPos"; using Fn = Fn_set_ModelWorldPos; };
    ::System::Void set_ModelWorldPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_MODELWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_MODELWORLDPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelWorldPosForceNewest = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelWorldPosForceNewest { static constexpr ::std::uintptr_t rva = 0xFC7C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelWorldPosForceNewest"; using Fn = Fn_get_ModelWorldPosForceNewest; };
    ::UnityEngine::Vector3 get_ModelWorldPosForceNewest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_MODELWORLDPOSFORCENEWEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_MODELWORLDPOSFORCENEWEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldScaleSourceTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldScaleSourceTransform { static constexpr ::std::uintptr_t rva = 0xFC7CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldScaleSourceTransform"; using Fn = Fn_get_WorldScaleSourceTransform; };
    ::UnityEngine::Transform* get_WorldScaleSourceTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALESOURCETRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALESOURCETRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldScale = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldScale { static constexpr ::std::uintptr_t rva = 0xFC70150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldScale"; using Fn = Fn_get_WorldScale; };
    ::RPG::MVector3 get_WorldScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfScale = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfScale { static constexpr ::std::uintptr_t rva = 0xFC7CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfScale"; using Fn = Fn_get_SelfScale; };
    ::RPG::MVector3 get_SelfScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_SELFSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_SELFSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfScale = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_SelfScale { static constexpr ::std::uintptr_t rva = 0xFC7B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfScale"; using Fn = Fn_set_SelfScale; };
    ::System::Void set_SelfScale(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_SELFSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_SELFSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_YawAngleWithModelCentred = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_YawAngleWithModelCentred { static constexpr ::std::uintptr_t rva = 0xFC7CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_YawAngleWithModelCentred"; using Fn = Fn_get_YawAngleWithModelCentred; };
    ::System::Single get_YawAngleWithModelCentred(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_YAWANGLEWITHMODELCENTRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_YAWANGLEWITHMODELCENTRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_YawAngleWithModelCentred = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_YawAngleWithModelCentred { static constexpr ::std::uintptr_t rva = 0xFC70080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_YawAngleWithModelCentred"; using Fn = Fn_set_YawAngleWithModelCentred; };
    ::System::Void set_YawAngleWithModelCentred(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_YAWANGLEWITHMODELCENTRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_YAWANGLEWITHMODELCENTRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_YawAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_YawAngle { static constexpr ::std::uintptr_t rva = 0xFC7CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_YawAngle"; using Fn = Fn_get_YawAngle; };
    ::System::Single get_YawAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_YAWANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_YAWANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_YawAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_YawAngle { static constexpr ::std::uintptr_t rva = 0xFC616F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_YawAngle"; using Fn = Fn_set_YawAngle; };
    ::System::Void set_YawAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_YAWANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_YAWANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PitchAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PitchAngle { static constexpr ::std::uintptr_t rva = 0xFC7CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PitchAngle"; using Fn = Fn_get_PitchAngle; };
    ::System::Single get_PitchAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_PITCHANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_PITCHANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PitchAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PitchAngle { static constexpr ::std::uintptr_t rva = 0xFC61830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PitchAngle"; using Fn = Fn_set_PitchAngle; };
    ::System::Void set_PitchAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_PITCHANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_PITCHANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollAngle { static constexpr ::std::uintptr_t rva = 0xFC7CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollAngle"; using Fn = Fn_get_RollAngle; };
    ::System::Single get_RollAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ROLLANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ROLLANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RollAngle { static constexpr ::std::uintptr_t rva = 0xFC617D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollAngle"; using Fn = Fn_set_RollAngle; };
    ::System::Void set_RollAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ROLLANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ROLLANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Distance = ::System::Single (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Distance { static constexpr ::std::uintptr_t rva = 0xFC7CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Distance"; using Fn = Fn_Distance; };
    ::System::Single Distance(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_DISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xFC7D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xFC6BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Forward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Forward { static constexpr ::std::uintptr_t rva = 0xFC7AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Forward"; using Fn = Fn_get_Forward; };
    ::UnityEngine::Vector3 get_Forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_FORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Right = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0xFC7A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::UnityEngine::Vector3 get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Up = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Up { static constexpr ::std::uintptr_t rva = 0xFC7D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Up"; using Fn = Fn_get_Up; };
    ::UnityEngine::Vector3 get_Up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachedTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachedTransform { static constexpr ::std::uintptr_t rva = 0xFC7D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachedTransform"; using Fn = Fn_get_AttachedTransform; };
    ::UnityEngine::Transform* get_AttachedTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachedEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachedEntity { static constexpr ::std::uintptr_t rva = 0xFC7D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachedEntity"; using Fn = Fn_get_AttachedEntity; };
    ::RPG::GameCore::GameEntity* get_AttachedEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachedEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_AttachedEntity { static constexpr ::std::uintptr_t rva = 0xFC7D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachedEntity"; using Fn = Fn_set_AttachedEntity; };
    ::System::Void set_AttachedEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ATTACHEDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ATTACHEDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableAttach = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableAttach { static constexpr ::std::uintptr_t rva = 0xFC7D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableAttach"; using Fn = Fn_get_EnableAttach; };
    ::System::Boolean get_EnableAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ENABLEATTACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ENABLEATTACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseAttachedScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseAttachedScale { static constexpr ::std::uintptr_t rva = 0xFC7D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseAttachedScale"; using Fn = Fn_get_UseAttachedScale; };
    ::System::Boolean get_UseAttachedScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_USEATTACHEDSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_USEATTACHEDSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SmoothEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SmoothEnabled { static constexpr ::std::uintptr_t rva = 0xFC7C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SmoothEnabled"; using Fn = Fn_get_u_SmoothEnabled; };
    ::System::Boolean get_u_SmoothEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_SMOOTHENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_SMOOTHENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTransformTracker = ::System::Void (*)(void*, ::TransformVersionTracker*, const ::MethodInfo*);
    struct Hook_m_SetTransformTracker { static constexpr ::std::uintptr_t rva = 0xFC79C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTransformTracker"; using Fn = Fn_m_SetTransformTracker; };
    ::System::Void m_SetTransformTracker(::TransformVersionTracker* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETTRANSFORMTRACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TransformVersionTracker*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETTRANSFORMTRACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachTo = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_AttachTo { static constexpr ::std::uintptr_t rva = 0xFC7D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachTo"; using Fn = Fn_AttachTo; };
    ::System::Void AttachTo(::UnityEngine::Transform* a1, ::System::String* a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ATTACHTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ATTACHTO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PauseAttach = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PauseAttach { static constexpr ::std::uintptr_t rva = 0xFC7DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseAttach"; using Fn = Fn_PauseAttach; };
    ::System::Void PauseAttach(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_PAUSEATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_PAUSEATTACH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResumeAttach = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResumeAttach { static constexpr ::std::uintptr_t rva = 0xFC7DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeAttach"; using Fn = Fn_ResumeAttach; };
    ::System::Void ResumeAttach(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_RESUMEATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_RESUMEATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AttachTo_2 = ::System::Void (*)(void*, ::GDBHCNLLPAG, const ::MethodInfo*);
    struct Hook_AttachTo_2 { static constexpr ::std::uintptr_t rva = 0xFC7DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachTo"; using Fn = Fn_AttachTo_2; };
    ::System::Void AttachTo_2(::GDBHCNLLPAG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ATTACHTO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDBHCNLLPAG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ATTACHTO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupSmoothFollow = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupSmoothFollow { static constexpr ::std::uintptr_t rva = 0xFC7DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupSmoothFollow"; using Fn = Fn_SetupSmoothFollow; };
    ::System::Void SetupSmoothFollow(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETUPSMOOTHFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETUPSMOOTHFOLLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LockSmoothFollowState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LockSmoothFollowState { static constexpr ::std::uintptr_t rva = 0xFC7E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockSmoothFollowState"; using Fn = Fn_LockSmoothFollowState; };
    ::System::Void LockSmoothFollowState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_LOCKSMOOTHFOLLOWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_LOCKSMOOTHFOLLOWSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelSmoothFollow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelSmoothFollow { static constexpr ::std::uintptr_t rva = 0xFC7E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelSmoothFollow"; using Fn = Fn_CancelSmoothFollow; };
    ::System::Void CancelSmoothFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_CANCELSMOOTHFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_CANCELSMOOTHFOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseAttach = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReleaseAttach { static constexpr ::std::uintptr_t rva = 0xFC7D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAttach"; using Fn = Fn_ReleaseAttach; };
    ::System::Void ReleaseAttach(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_RELEASEATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_RELEASEATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAttachInfo = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_SetAttachInfo { static constexpr ::std::uintptr_t rva = 0xFC7D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachInfo"; using Fn = Fn_SetAttachInfo; };
    ::System::Void SetAttachInfo(::UnityEngine::Transform* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetWorldPos = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWorldPos { static constexpr ::std::uintptr_t rva = 0xFC7E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorldPos"; using Fn = Fn_SetWorldPos; };
    ::System::Void SetWorldPos(::RPG::MVector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETWORLDPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAttachEntityPosBySelfTargetPos = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAttachEntityPosBySelfTargetPos { static constexpr ::std::uintptr_t rva = 0xFC7E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachEntityPosBySelfTargetPos"; using Fn = Fn_SetAttachEntityPosBySelfTargetPos; };
    ::System::Void SetAttachEntityPosBySelfTargetPos(::RPG::MVector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHENTITYPOSBYSELFTARGETPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHENTITYPOSBYSELFTARGETPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAttachEntityPosBySelfTargetPos_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAttachEntityPosBySelfTargetPos_2 { static constexpr ::std::uintptr_t rva = 0xFC7E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachEntityPosBySelfTargetPos"; using Fn = Fn_SetAttachEntityPosBySelfTargetPos_2; };
    ::System::Void SetAttachEntityPosBySelfTargetPos_2(::RPG::MVector3 a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHENTITYPOSBYSELFTARGETPOS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHENTITYPOSBYSELFTARGETPOS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetAttachTransByTargetPos = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::GameCore::TransformComponent*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAttachTransByTargetPos { static constexpr ::std::uintptr_t rva = 0xFC7E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAttachTransByTargetPos"; using Fn = Fn_m_SetAttachTransByTargetPos; };
    ::System::Void m_SetAttachTransByTargetPos(::RPG::MVector3 a1, ::RPG::GameCore::TransformComponent* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHTRANSBYTARGETPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::GameCore::TransformComponent*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHTRANSBYTARGETPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnBattleDataView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnBattleDataView { static constexpr ::std::uintptr_t rva = 0xFC7EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleDataView"; using Fn = Fn_OnBattleDataView; };
    ::System::Void OnBattleDataView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONBATTLEDATAVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONBATTLEDATAVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBattleDataViewBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBattleDataViewBegin { static constexpr ::std::uintptr_t rva = 0xFC7F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBattleDataViewBegin"; using Fn = Fn_OnBattleDataViewBegin; };
    ::System::Void OnBattleDataViewBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONBATTLEDATAVIEWBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONBATTLEDATAVIEWBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedFaceTarget = ::RPG::GameCore::TransformComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedFaceTarget { static constexpr ::std::uintptr_t rva = 0xFC61550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedFaceTarget"; using Fn = Fn_get_LockedFaceTarget; };
    ::RPG::GameCore::TransformComponent* get_LockedFaceTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_LOCKEDFACETARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TransformComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_LOCKEDFACETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockedFaceTarget = ::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_set_LockedFaceTarget { static constexpr ::std::uintptr_t rva = 0xFC7F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockedFaceTarget"; using Fn = Fn_set_LockedFaceTarget; };
    ::System::Void set_LockedFaceTarget(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_LOCKEDFACETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_LOCKEDFACETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStatic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStatic { static constexpr ::std::uintptr_t rva = 0xFC7F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStatic"; using Fn = Fn_get_IsStatic; };
    ::System::Boolean get_IsStatic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ISSTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ISSTATIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStatic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStatic { static constexpr ::std::uintptr_t rva = 0xFC7F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStatic"; using Fn = Fn_set_IsStatic; };
    ::System::Void set_IsStatic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ISSTATIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ISSTATIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityLodCurrentRegionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityLodCurrentRegionID { static constexpr ::std::uintptr_t rva = 0xFC7F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityLodCurrentRegionID"; using Fn = Fn_get_EntityLodCurrentRegionID; };
    ::System::UInt32 get_EntityLodCurrentRegionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ENTITYLODCURRENTREGIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ENTITYLODCURRENTREGIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityLodCurrentRegionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityLodCurrentRegionID { static constexpr ::std::uintptr_t rva = 0xFC7F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityLodCurrentRegionID"; using Fn = Fn_set_EntityLodCurrentRegionID; };
    ::System::Void set_EntityLodCurrentRegionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ENTITYLODCURRENTREGIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SET_ENTITYLODCURRENTREGIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickUnityGoSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickUnityGoSync { static constexpr ::std::uintptr_t rva = 0xFC7F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickUnityGoSync"; using Fn = Fn_TickUnityGoSync; };
    ::System::Void TickUnityGoSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_TICKUNITYGOSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_TICKUNITYGOSYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickUnityGOSync = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickUnityGOSync { static constexpr ::std::uintptr_t rva = 0xFC7BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickUnityGOSync"; using Fn = Fn_m_TickUnityGOSync; };
    ::System::Void m_TickUnityGOSync(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_TICKUNITYGOSYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_TICKUNITYGOSYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceSetTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ForceSetTransform { static constexpr ::std::uintptr_t rva = 0xFC70250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetTransform"; using Fn = Fn_ForceSetTransform; };
    ::System::Void ForceSetTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESETTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ForceSetTransform_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceSetTransform_2 { static constexpr ::std::uintptr_t rva = 0xFC7F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetTransform"; using Fn = Fn_ForceSetTransform_2; };
    ::System::Void ForceSetTransform_2(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESETTRANSFORM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_FORCESETTRANSFORM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAttachmentIndependentTransformMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAttachmentIndependentTransformMode { static constexpr ::std::uintptr_t rva = 0xFC7F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachmentIndependentTransformMode"; using Fn = Fn_SetAttachmentIndependentTransformMode; };
    ::System::Void SetAttachmentIndependentTransformMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHMENTINDEPENDENTTRANSFORMMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETATTACHMENTINDEPENDENTTRANSFORMMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickPos = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickPos { static constexpr ::std::uintptr_t rva = 0xFC7F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPos"; using Fn = Fn_m_TickPos; };
    ::System::Void m_TickPos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_TICKPOS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_TICKPOS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickYawAngleToTarget = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickYawAngleToTarget { static constexpr ::std::uintptr_t rva = 0xFC7B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickYawAngleToTarget"; using Fn = Fn_m_TickYawAngleToTarget; };
    ::System::Void m_TickYawAngleToTarget(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_TICKYAWANGLETOTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_TICKYAWANGLETOTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnYawAngleChanged = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnYawAngleChanged { static constexpr ::std::uintptr_t rva = 0xFC7CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnYawAngleChanged"; using Fn = Fn_m_OnYawAngleChanged; };
    ::System::Void m_OnYawAngleChanged(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONYAWANGLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONYAWANGLECHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPitchAngleChanged = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnPitchAngleChanged { static constexpr ::std::uintptr_t rva = 0xFC7CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPitchAngleChanged"; using Fn = Fn_m_OnPitchAngleChanged; };
    ::System::Void m_OnPitchAngleChanged(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONPITCHANGLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONPITCHANGLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRollAngleChanged = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnRollAngleChanged { static constexpr ::std::uintptr_t rva = 0xFC7CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRollAngleChanged"; using Fn = Fn_m_OnRollAngleChanged; };
    ::System::Void m_OnRollAngleChanged(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONROLLANGLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONROLLANGLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshFormation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshFormation { static constexpr ::std::uintptr_t rva = 0xFC7FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshFormation"; using Fn = Fn_m_OnRefreshFormation; };
    ::System::Void m_OnRefreshFormation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHFORMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshTeamFormation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshTeamFormation { static constexpr ::std::uintptr_t rva = 0xFC7FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshTeamFormation"; using Fn = Fn_m_OnRefreshTeamFormation; };
    ::System::Void m_OnRefreshTeamFormation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHTEAMFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHTEAMFORMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSmoothPosToTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSmoothPosToTarget { static constexpr ::std::uintptr_t rva = 0xFC7FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSmoothPosToTarget"; using Fn = Fn_m_UpdateSmoothPosToTarget; };
    ::System::Void m_UpdateSmoothPosToTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_UPDATESMOOTHPOSTOTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_UPDATESMOOTHPOSTOTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetRootTransPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SetRootTransPos { static constexpr ::std::uintptr_t rva = 0xFC79E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRootTransPos"; using Fn = Fn_m_SetRootTransPos; };
    ::System::Void m_SetRootTransPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetRootTransPosAndRotation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_SetRootTransPosAndRotation { static constexpr ::std::uintptr_t rva = 0xFC7E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRootTransPosAndRotation"; using Fn = Fn_m_SetRootTransPosAndRotation; };
    ::System::Void m_SetRootTransPosAndRotation(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOSANDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOSANDROTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetRootTransPosAndRotationSmoothly = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetRootTransPosAndRotationSmoothly { static constexpr ::std::uintptr_t rva = 0xFC7F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRootTransPosAndRotationSmoothly"; using Fn = Fn_m_SetRootTransPosAndRotationSmoothly; };
    ::System::Void m_SetRootTransPosAndRotationSmoothly(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOSANDROTATIONSMOOTHLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSPOSANDROTATIONSMOOTHLY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetRootTransRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_SetRootTransRotation { static constexpr ::std::uintptr_t rva = 0xFC7C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRootTransRotation"; using Fn = Fn_m_SetRootTransRotation; };
    ::System::Void m_SetRootTransRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetRootTransRotationWithModelCentred = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_SetRootTransRotationWithModelCentred { static constexpr ::std::uintptr_t rva = 0xFC7FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRootTransRotationWithModelCentred"; using Fn = Fn_m_SetRootTransRotationWithModelCentred; };
    ::System::Void m_SetRootTransRotationWithModelCentred(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSROTATIONWITHMODELCENTRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_SETROOTTRANSROTATIONWITHMODELCENTRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAttachEntityVisibleChanged = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnAttachEntityVisibleChanged { static constexpr ::std::uintptr_t rva = 0xFC7FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAttachEntityVisibleChanged"; using Fn = Fn_m_OnAttachEntityVisibleChanged; };
    ::System::Void m_OnAttachEntityVisibleChanged(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONATTACHENTITYVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONATTACHENTITYVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRefreshEnableAttach = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRefreshEnableAttach { static constexpr ::std::uintptr_t rva = 0xFC7FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshEnableAttach"; using Fn = Fn_m_OnRefreshEnableAttach; };
    ::System::Void m_OnRefreshEnableAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHENABLEATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_ONREFRESHENABLEATTACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRootTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRootTransform { static constexpr ::std::uintptr_t rva = 0xFC80190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRootTransform"; using Fn = Fn_get_HasRootTransform; };
    ::System::Boolean get_HasRootTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_HASROOTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_HASROOTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRootLocalOffset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRootLocalOffset { static constexpr ::std::uintptr_t rva = 0xFC6FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRootLocalOffset"; using Fn = Fn_get_HasRootLocalOffset; };
    ::System::Boolean get_HasRootLocalOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_HASROOTLOCALOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_HASROOTLOCALOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_AttachedScale = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AttachedScale { static constexpr ::std::uintptr_t rva = 0xFC7B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AttachedScale"; using Fn = Fn_get_u_AttachedScale; };
    ::RPG::MVector3 get_u_AttachedScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ATTACHEDSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetYawAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetYawAngle { static constexpr ::std::uintptr_t rva = 0xFC801F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetYawAngle"; using Fn = Fn_get_TargetYawAngle; };
    ::System::Single get_TargetYawAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_TARGETYAWANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_TARGETYAWANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsYawAngleSmoothChangeStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsYawAngleSmoothChangeStart { static constexpr ::std::uintptr_t rva = 0xFC80200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsYawAngleSmoothChangeStart"; using Fn = Fn_get_u_IsYawAngleSmoothChangeStart; };
    ::System::Boolean get_u_IsYawAngleSmoothChangeStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ISYAWANGLESMOOTHCHANGESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_ISYAWANGLESMOOTHCHANGESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_WorldScaleSource = ::RPG::GameCore::TransformComponent__ScaleSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_WorldScaleSource { static constexpr ::std::uintptr_t rva = 0xFC7B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__WorldScaleSource"; using Fn = Fn_get_u_WorldScaleSource; };
    ::RPG::GameCore::TransformComponent__ScaleSource get_u_WorldScaleSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TransformComponent__ScaleSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_GET_WORLDSCALESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0xFC80220u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRANSFORMCOMPONENT_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRANSFORMCOMPONENT_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformComponent) == 0x140, "TransformComponent size mismatch");
static_assert(offsetof(TransformComponent, m_SmoothFollowAgent) == 0x18, "TransformComponent.m_SmoothFollowAgent offset mismatch");
static_assert(offsetof(TransformComponent, OnPositionChange) == 0x20, "TransformComponent.OnPositionChange offset mismatch");
static_assert(offsetof(TransformComponent, m_TransformTracker) == 0x28, "TransformComponent.m_TransformTracker offset mismatch");
static_assert(offsetof(TransformComponent, m_AttachedTransform) == 0x30, "TransformComponent.m_AttachedTransform offset mismatch");
static_assert(offsetof(TransformComponent, m_PausedAttachPointEntry) == 0x38, "TransformComponent.m_PausedAttachPointEntry offset mismatch");
static_assert(offsetof(TransformComponent, OnScaleChanged) == 0x68, "TransformComponent.OnScaleChanged offset mismatch");
static_assert(offsetof(TransformComponent, m_SelfAttachPoint) == 0x70, "TransformComponent.m_SelfAttachPoint offset mismatch");
static_assert(offsetof(TransformComponent, m_LockedFaceTarget) == 0x78, "TransformComponent.m_LockedFaceTarget offset mismatch");
static_assert(offsetof(TransformComponent, m_AttachedEntity_k_u_BackingField) == 0x80, "TransformComponent.m_AttachedEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(TransformComponent, _dataViewSnapshot) == 0x88, "TransformComponent._dataViewSnapshot offset mismatch");
static_assert(offsetof(TransformComponent, m_LastAttachPointEntry) == 0x90, "TransformComponent.m_LastAttachPointEntry offset mismatch");
static_assert(offsetof(TransformComponent, m_RootTransform) == 0xC0, "TransformComponent.m_RootTransform offset mismatch");
static_assert(offsetof(TransformComponent, m_UseAttachedScale) == 0xC8, "TransformComponent.m_UseAttachedScale offset mismatch");
static_assert(offsetof(TransformComponent, m_IsSelfTracker) == 0xC9, "TransformComponent.m_IsSelfTracker offset mismatch");
static_assert(offsetof(TransformComponent, m_IsStatic) == 0xCA, "TransformComponent.m_IsStatic offset mismatch");
static_assert(offsetof(TransformComponent, m_DisableAttachWhenTargetInvisible) == 0xCB, "TransformComponent.m_DisableAttachWhenTargetInvisible offset mismatch");
static_assert(offsetof(TransformComponent, m_AttachedWorldOffset) == 0xCC, "TransformComponent.m_AttachedWorldOffset offset mismatch");
static_assert(offsetof(TransformComponent, m_TransformVersion) == 0xD8, "TransformComponent.m_TransformVersion offset mismatch");
static_assert(offsetof(TransformComponent, m_YawAngleSmoothDuration) == 0xDC, "TransformComponent.m_YawAngleSmoothDuration offset mismatch");
static_assert(offsetof(TransformComponent, m_YawAngle) == 0xE0, "TransformComponent.m_YawAngle offset mismatch");
static_assert(offsetof(TransformComponent, m_YawAngleCacheOnAttach) == 0xE4, "TransformComponent.m_YawAngleCacheOnAttach offset mismatch");
static_assert(offsetof(TransformComponent, m_RootLocalOffset) == 0xE8, "TransformComponent.m_RootLocalOffset offset mismatch");
static_assert(offsetof(TransformComponent, m_TargetYawAngle) == 0xF4, "TransformComponent.m_TargetYawAngle offset mismatch");
static_assert(offsetof(TransformComponent, m_LastLateUpdateFrame) == 0xF8, "TransformComponent.m_LastLateUpdateFrame offset mismatch");
static_assert(offsetof(TransformComponent, m_UseSelfAttachPointFollow) == 0xFC, "TransformComponent.m_UseSelfAttachPointFollow offset mismatch");
static_assert(offsetof(TransformComponent, m_PitchAngle) == 0x100, "TransformComponent.m_PitchAngle offset mismatch");
static_assert(offsetof(TransformComponent, m_EntityLodCurrentRegionID_k_u_BackingField) == 0x104, "TransformComponent.m_EntityLodCurrentRegionID_k_u_BackingField offset mismatch");
static_assert(offsetof(TransformComponent, m_SelfScale) == 0x108, "TransformComponent.m_SelfScale offset mismatch");
static_assert(offsetof(TransformComponent, m_WorldPosCacheOnAttach) == 0x114, "TransformComponent.m_WorldPosCacheOnAttach offset mismatch");
static_assert(offsetof(TransformComponent, m_WorldPos) == 0x120, "TransformComponent.m_WorldPos offset mismatch");
static_assert(offsetof(TransformComponent, m_LockPosition) == 0x12C, "TransformComponent.m_LockPosition offset mismatch");
static_assert(offsetof(TransformComponent, m_YawAngleSmoothWithModelCentred) == 0x12D, "TransformComponent.m_YawAngleSmoothWithModelCentred offset mismatch");
static_assert(offsetof(TransformComponent, m_LockRotation) == 0x12E, "TransformComponent.m_LockRotation offset mismatch");
static_assert(offsetof(TransformComponent, m_CachePauseStateUtilResume) == 0x12F, "TransformComponent.m_CachePauseStateUtilResume offset mismatch");
static_assert(offsetof(TransformComponent, m_RegisterVisibleChangeEntityID) == 0x130, "TransformComponent.m_RegisterVisibleChangeEntityID offset mismatch");
static_assert(offsetof(TransformComponent, m_RollAngle) == 0x134, "TransformComponent.m_RollAngle offset mismatch");
static_assert(offsetof(TransformComponent, m_IndenpendentTransformMode) == 0x138, "TransformComponent.m_IndenpendentTransformMode offset mismatch");
static_assert(offsetof(TransformComponent, m_IsAttachPaused) == 0x139, "TransformComponent.m_IsAttachPaused offset mismatch");
static_assert(offsetof(TransformComponent, m_EnableAttach) == 0x13A, "TransformComponent.m_EnableAttach offset mismatch");
static_assert(offsetof(TransformComponent, m_PauseAttachRelative) == 0x13B, "TransformComponent.m_PauseAttachRelative offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
