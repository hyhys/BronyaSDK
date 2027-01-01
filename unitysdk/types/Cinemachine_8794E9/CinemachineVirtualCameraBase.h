#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase__StandbyUpdateM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEA140)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_VALIDATINGSTREAMVERSION_OFFSET UNITYSDK_OFFSET(0x17DE61D0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_VALIDATINGSTREAMVERSION_OFFSET UNITYSDK_OFFSET(0x17DE7FC0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_FOLLOWTARGETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x17DE7FD0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_FOLLOWTARGETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x17DE7FE0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_LOOKATTARGETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x17DE7FF0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_LOOKATTARGETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x17DE8000)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DE5000)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET UNITYSDK_OFFSET(0x17DC2480)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET_2 UNITYSDK_OFFSET(0x17DA4A80)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET_3 UNITYSDK_OFFSET(0x17DCC850)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET UNITYSDK_OFFSET(0x17DBA250)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET_2 UNITYSDK_OFFSET(0x17DE8010)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET_3 UNITYSDK_OFFSET(0x17DE80F0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ADDEXTENSION_OFFSET UNITYSDK_OFFSET(0x17DE8290)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_REMOVEEXTENSION_OFFSET UNITYSDK_OFFSET(0x17DE8350)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEPOSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DA86C0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEPREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DE71E0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEONTRANSITIONINEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x17DA77A0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17DA8D60)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17DE8370)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x17DE8380)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x17DE8390)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_APPLYPOSITIONBLENDMETHOD_OFFSET UNITYSDK_OFFSET(0x17DBEC50)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_VIRTUALCAMERAGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17DE83A0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DE83C0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PARENTCAMERA_OFFSET UNITYSDK_OFFSET(0x17DBCA10)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DE83E0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PREVIOUSSTATEISVALID_OFFSET UNITYSDK_OFFSET(0x17DE83F0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_PREVIOUSSTATEISVALID_OFFSET UNITYSDK_OFFSET(0x17DE8400)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DA82F0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DA76F0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17DC4860)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x17DE8410)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_START_OFFSET UNITYSDK_OFFSET(0x17DE84C0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ENSURESTARTED_OFFSET UNITYSDK_OFFSET(0x17DAD3D0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GETINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0x17DE84D0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DE85D0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DE8610)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17DE8AD0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATE_OFFSET UNITYSDK_OFFSET(0x17DE8B20)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATESLAVESTATUS_OFFSET UNITYSDK_OFFSET(0x17DE89B0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_RESOLVELOOKAT_OFFSET UNITYSDK_OFFSET(0x17DE8B30)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_RESOLVEFOLLOW_OFFSET UNITYSDK_OFFSET(0x17DE8D10)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATEVCAMPOOLSTATUS_OFFSET UNITYSDK_OFFSET(0x17DE8A10)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_MOVETOTOPOFPRIORITYSUBQUEUE_OFFSET UNITYSDK_OFFSET(0x17DE8EF0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DE8F00)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONWORLDWARPED_OFFSET UNITYSDK_OFFSET(0x17DE9050)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DE91A0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_CREATEBLEND_OFFSET UNITYSDK_OFFSET(0x17DE9310)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_PULLSTATEFROMVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x17DE94C0)

namespace Cinemachine {
namespace offsets {
struct CinemachineVirtualCameraBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41422u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExcludedPropertiesInInspector = 0x18u;
    static constexpr ::std::size_t kField_m_LockStageInInspector = 0x20u;
    static constexpr ::std::size_t kField_m_ValidatingStreamVersion = 0x28u;
    static constexpr ::std::size_t kField_m_OnValidateCalled = 0x2Cu;
    static constexpr ::std::size_t kField_m_StreamingVersion = 0x30u;
    static constexpr ::std::size_t kField_m_Priority = 0x34u;
    static constexpr ::std::size_t kField_m_FollowTargetAttachment_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LookAtTargetAttachment_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_StandbyUpdate = 0x40u;
    static constexpr ::std::size_t kField_mExtensions = 0x48u;
    static constexpr ::std::size_t kField_m_PreviousStateIsValid_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_WasStarted = 0x51u;
    static constexpr ::std::size_t kField_mSlaveStatusUpdated = 0x52u;
    static constexpr ::std::size_t kField_m_parentVcam = 0x58u;
    static constexpr ::std::size_t kField_m_QueuePriority = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEA140u;
    static constexpr ::std::uintptr_t kRva_get_ValidatingStreamVersion = 0x17DE61D0u;
    static constexpr ::std::uintptr_t kRva_set_ValidatingStreamVersion = 0x17DE7FC0u;
    static constexpr ::std::uintptr_t kRva_get_FollowTargetAttachment = 0x17DE7FD0u;
    static constexpr ::std::uintptr_t kRva_set_FollowTargetAttachment = 0x17DE7FE0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtTargetAttachment = 0x17DE7FF0u;
    static constexpr ::std::uintptr_t kRva_set_LookAtTargetAttachment = 0x17DE8000u;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DE5000u;
    static constexpr int kSlot_GetMaxDampTime = 21;
    static constexpr ::std::uintptr_t kRva_DetachedFollowTargetDamp = 0x17DC2480u;
    static constexpr ::std::uintptr_t kRva_DetachedFollowTargetDamp_2 = 0x17DA4A80u;
    static constexpr ::std::uintptr_t kRva_DetachedFollowTargetDamp_3 = 0x17DCC850u;
    static constexpr ::std::uintptr_t kRva_DetachedLookAtTargetDamp = 0x17DBA250u;
    static constexpr ::std::uintptr_t kRva_DetachedLookAtTargetDamp_2 = 0x17DE8010u;
    static constexpr ::std::uintptr_t kRva_DetachedLookAtTargetDamp_3 = 0x17DE80F0u;
    static constexpr ::std::uintptr_t kRva_AddExtension = 0x17DE8290u;
    static constexpr int kSlot_AddExtension = 22;
    static constexpr ::std::uintptr_t kRva_RemoveExtension = 0x17DE8350u;
    static constexpr int kSlot_RemoveExtension = 23;
    static constexpr ::std::uintptr_t kRva_InvokePostPipelineStageCallback = 0x17DA86C0u;
    static constexpr ::std::uintptr_t kRva_InvokePrePipelineMutateCameraStateCallback = 0x17DE71E0u;
    static constexpr ::std::uintptr_t kRva_InvokeOnTransitionInExtensions = 0x17DA77A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x17DA8D60u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x17DE8370u;
    static constexpr int kSlot_get_Description = 24;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x17DE8380u;
    static constexpr int kSlot_get_Priority = 6;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x17DE8390u;
    static constexpr int kSlot_set_Priority = 7;
    static constexpr ::std::uintptr_t kRva_ApplyPositionBlendMethod = 0x17DBEC50u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCameraGameObject = 0x17DE83A0u;
    static constexpr int kSlot_get_VirtualCameraGameObject = 13;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DE83C0u;
    static constexpr int kSlot_get_IsValid = 14;
    static constexpr int kSlot_get_State = 12;
    static constexpr ::std::uintptr_t kRva_get_ParentCamera = 0x17DBCA10u;
    static constexpr int kSlot_get_ParentCamera = 15;
    static constexpr ::std::uintptr_t kRva_IsLiveChild = 0x17DE83E0u;
    static constexpr int kSlot_IsLiveChild = 26;
    static constexpr int kSlot_get_LookAt = 8;
    static constexpr int kSlot_set_LookAt = 9;
    static constexpr int kSlot_get_Follow = 10;
    static constexpr int kSlot_set_Follow = 11;
    static constexpr ::std::uintptr_t kRva_get_PreviousStateIsValid = 0x17DE83F0u;
    static constexpr int kSlot_get_PreviousStateIsValid = 31;
    static constexpr ::std::uintptr_t kRva_set_PreviousStateIsValid = 0x17DE8400u;
    static constexpr int kSlot_set_PreviousStateIsValid = 32;
    static constexpr ::std::uintptr_t kRva_UpdateCameraState = 0x17DA82F0u;
    static constexpr int kSlot_UpdateCameraState = 17;
    static constexpr int kSlot_InternalUpdateCameraState = 18;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DA76F0u;
    static constexpr int kSlot_OnTransitionFromCamera = 34;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17DC4860u;
    static constexpr int kSlot_OnDestroy = 35;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x17DE8410u;
    static constexpr int kSlot_OnTransformParentChanged = 36;
    static constexpr ::std::uintptr_t kRva_Start = 0x17DE84C0u;
    static constexpr int kSlot_Start = 37;
    static constexpr ::std::uintptr_t kRva_EnsureStarted = 0x17DAD3D0u;
    static constexpr ::std::uintptr_t kRva_GetInputAxisProvider = 0x17DE84D0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DE85D0u;
    static constexpr int kSlot_OnValidate = 38;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DE8610u;
    static constexpr int kSlot_OnEnable = 39;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17DE8AD0u;
    static constexpr int kSlot_OnDisable = 40;
    static constexpr ::std::uintptr_t kRva_Update = 0x17DE8B20u;
    static constexpr int kSlot_Update = 41;
    static constexpr ::std::uintptr_t kRva_UpdateSlaveStatus = 0x17DE89B0u;
    static constexpr ::std::uintptr_t kRva_ResolveLookAt = 0x17DE8B30u;
    static constexpr ::std::uintptr_t kRva_ResolveFollow = 0x17DE8D10u;
    static constexpr ::std::uintptr_t kRva_UpdateVcamPoolStatus = 0x17DE8A10u;
    static constexpr ::std::uintptr_t kRva_MoveToTopOfPrioritySubqueue = 0x17DE8EF0u;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DE8F00u;
    static constexpr int kSlot_OnTargetObjectWarped = 42;
    static constexpr ::std::uintptr_t kRva_OnWorldWarped = 0x17DE9050u;
    static constexpr int kSlot_OnWorldWarped = 43;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DE91A0u;
    static constexpr int kSlot_ForceCameraPosition = 44;
    static constexpr ::std::uintptr_t kRva_CreateBlend = 0x17DE9310u;
    static constexpr ::std::uintptr_t kRva_PullStateFromVirtualCamera = 0x17DE94C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineVirtualCameraBase_TypeDefinitionIndex = 41422u;
#pragma pack(push, 1)
class CinemachineVirtualCameraBase : public ::UnityEngine::MonoBehaviour {
public:
    using StandbyUpdateMode = ::Cinemachine::CinemachineVirtualCameraBase__StandbyUpdateMode;
    using BlendHint = ::Cinemachine::CinemachineVirtualCameraBase__BlendHint;
    using TransitionParams = ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams;
    ::Il2CppArray<::System::String*>* m_ExcludedPropertiesInInspector; // 0x18
    ::Il2CppArray<::Cinemachine::CinemachineCore__Stage>* m_LockStageInInspector; // 0x20
    ::System::Int32 m_ValidatingStreamVersion; // 0x28
    ::System::Boolean m_OnValidateCalled; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 m_StreamingVersion; // 0x30
    ::System::Int32 m_Priority; // 0x34
    ::System::Single m_FollowTargetAttachment_k_u_BackingField; // 0x38
    ::System::Single m_LookAtTargetAttachment_k_u_BackingField; // 0x3C
    ::Cinemachine::CinemachineVirtualCameraBase__StandbyUpdateMode m_StandbyUpdate; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::Cinemachine::CinemachineExtension*>* mExtensions; // 0x48
    ::System::Boolean m_PreviousStateIsValid_k_u_BackingField; // 0x50
    ::System::Boolean m_WasStarted; // 0x51
    ::System::Boolean mSlaveStatusUpdated; // 0x52
    ::std::uint8_t _pad_0x53[0x5];
    ::Cinemachine::CinemachineVirtualCameraBase* m_parentVcam; // 0x58
    ::System::Int32 m_QueuePriority; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValidatingStreamVersion = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidatingStreamVersion { static constexpr ::std::uintptr_t rva = 0x17DE61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidatingStreamVersion"; using Fn = Fn_get_ValidatingStreamVersion; };
    ::System::Int32 get_ValidatingStreamVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_VALIDATINGSTREAMVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_VALIDATINGSTREAMVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValidatingStreamVersion = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ValidatingStreamVersion { static constexpr ::std::uintptr_t rva = 0x17DE7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValidatingStreamVersion"; using Fn = Fn_set_ValidatingStreamVersion; };
    ::System::Void set_ValidatingStreamVersion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_VALIDATINGSTREAMVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_VALIDATINGSTREAMVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FollowTargetAttachment = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTargetAttachment { static constexpr ::std::uintptr_t rva = 0x17DE7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTargetAttachment"; using Fn = Fn_get_FollowTargetAttachment; };
    ::System::Single get_FollowTargetAttachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_FOLLOWTARGETATTACHMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_FOLLOWTARGETATTACHMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowTargetAttachment = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FollowTargetAttachment { static constexpr ::std::uintptr_t rva = 0x17DE7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowTargetAttachment"; using Fn = Fn_set_FollowTargetAttachment; };
    ::System::Void set_FollowTargetAttachment(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_FOLLOWTARGETATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_FOLLOWTARGETATTACHMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LookAtTargetAttachment = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtTargetAttachment { static constexpr ::std::uintptr_t rva = 0x17DE7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtTargetAttachment"; using Fn = Fn_get_LookAtTargetAttachment; };
    ::System::Single get_LookAtTargetAttachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_LOOKATTARGETATTACHMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_LOOKATTARGETATTACHMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LookAtTargetAttachment = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LookAtTargetAttachment { static constexpr ::std::uintptr_t rva = 0x17DE8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LookAtTargetAttachment"; using Fn = Fn_set_LookAtTargetAttachment; };
    ::System::Void set_LookAtTargetAttachment(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_LOOKATTARGETATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_LOOKATTARGETATTACHMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DE5000u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_DetachedFollowTargetDamp = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DetachedFollowTargetDamp { static constexpr ::std::uintptr_t rva = 0x17DC2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachedFollowTargetDamp"; using Fn = Fn_DetachedFollowTargetDamp; };
    ::System::Single DetachedFollowTargetDamp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DetachedFollowTargetDamp_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_DetachedFollowTargetDamp_2 { static constexpr ::std::uintptr_t rva = 0x17DA4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachedFollowTargetDamp"; using Fn = Fn_DetachedFollowTargetDamp_2; };
    ::UnityEngine::Vector3 DetachedFollowTargetDamp_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DetachedFollowTargetDamp_3 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DetachedFollowTargetDamp_3 { static constexpr ::std::uintptr_t rva = 0x17DCC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachedFollowTargetDamp"; using Fn = Fn_DetachedFollowTargetDamp_3; };
    ::UnityEngine::Vector3 DetachedFollowTargetDamp_3(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDFOLLOWTARGETDAMP_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DetachedLookAtTargetDamp = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DetachedLookAtTargetDamp { static constexpr ::std::uintptr_t rva = 0x17DBA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachedLookAtTargetDamp"; using Fn = Fn_DetachedLookAtTargetDamp; };
    ::System::Single DetachedLookAtTargetDamp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DetachedLookAtTargetDamp_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_DetachedLookAtTargetDamp_2 { static constexpr ::std::uintptr_t rva = 0x17DE8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachedLookAtTargetDamp"; using Fn = Fn_DetachedLookAtTargetDamp_2; };
    ::UnityEngine::Vector3 DetachedLookAtTargetDamp_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DetachedLookAtTargetDamp_3 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DetachedLookAtTargetDamp_3 { static constexpr ::std::uintptr_t rva = 0x17DE80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachedLookAtTargetDamp"; using Fn = Fn_DetachedLookAtTargetDamp_3; };
    ::UnityEngine::Vector3 DetachedLookAtTargetDamp_3(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_DETACHEDLOOKATTARGETDAMP_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddExtension = ::System::Void (*)(void*, ::Cinemachine::CinemachineExtension*, const ::MethodInfo*);
    struct Hook_AddExtension { static constexpr ::std::uintptr_t rva = 0x17DE8290u; static constexpr int slot = 22; static constexpr ::std::string_view name = "AddExtension"; using Fn = Fn_AddExtension; };
    ::System::Void AddExtension(::Cinemachine::CinemachineExtension* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ADDEXTENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineExtension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ADDEXTENSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddExtension(::Cinemachine::CinemachineExtension* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_RemoveExtension = ::System::Void (*)(void*, ::Cinemachine::CinemachineExtension*, const ::MethodInfo*);
    struct Hook_RemoveExtension { static constexpr ::std::uintptr_t rva = 0x17DE8350u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RemoveExtension"; using Fn = Fn_RemoveExtension; };
    ::System::Void RemoveExtension(::Cinemachine::CinemachineExtension* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_REMOVEEXTENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineExtension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_REMOVEEXTENSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveExtension(::Cinemachine::CinemachineExtension* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_InvokePostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_InvokePostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DA86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokePostPipelineStageCallback"; using Fn = Fn_InvokePostPipelineStageCallback; };
    ::System::Void InvokePostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEPOSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEPOSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InvokePrePipelineMutateCameraStateCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_InvokePrePipelineMutateCameraStateCallback { static constexpr ::std::uintptr_t rva = 0x17DE71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokePrePipelineMutateCameraStateCallback"; using Fn = Fn_InvokePrePipelineMutateCameraStateCallback; };
    ::System::Void InvokePrePipelineMutateCameraStateCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CameraState* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEPREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEPREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeOnTransitionInExtensions = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InvokeOnTransitionInExtensions { static constexpr ::std::uintptr_t rva = 0x17DA77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnTransitionInExtensions"; using Fn = Fn_InvokeOnTransitionInExtensions; };
    ::System::Boolean InvokeOnTransitionInExtensions(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEONTRANSITIONINEXTENSIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_INVOKEONTRANSITIONINEXTENSIONS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x17DA8D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x17DE8370u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x17DE8380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x17DE8390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Priority(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ApplyPositionBlendMethod = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::Cinemachine::CinemachineVirtualCameraBase__BlendHint, const ::MethodInfo*);
    struct Hook_ApplyPositionBlendMethod { static constexpr ::std::uintptr_t rva = 0x17DBEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyPositionBlendMethod"; using Fn = Fn_ApplyPositionBlendMethod; };
    ::System::Void ApplyPositionBlendMethod(::Cinemachine::CameraState* a1, ::Cinemachine::CinemachineVirtualCameraBase__BlendHint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_APPLYPOSITIONBLENDMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::Cinemachine::CinemachineVirtualCameraBase__BlendHint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_APPLYPOSITIONBLENDMETHOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_VirtualCameraGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCameraGameObject { static constexpr ::std::uintptr_t rva = 0x17DE83A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_VirtualCameraGameObject"; using Fn = Fn_get_VirtualCameraGameObject; };
    ::UnityEngine::GameObject* get_VirtualCameraGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_VIRTUALCAMERAGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_VIRTUALCAMERAGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_VirtualCameraGameObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DE83C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    ::Cinemachine::CameraState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CameraState>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_ParentCamera = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentCamera { static constexpr ::std::uintptr_t rva = 0x17DBCA10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ParentCamera"; using Fn = Fn_get_ParentCamera; };
    ::Cinemachine::ICinemachineCamera* get_ParentCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PARENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PARENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::ICinemachineCamera* CallVirtual_get_ParentCamera() {
        return ::unitysdk::invoke_virtual<::Cinemachine::ICinemachineCamera*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IsLiveChild = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsLiveChild { static constexpr ::std::uintptr_t rva = 0x17DE83E0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsLiveChild"; using Fn = Fn_IsLiveChild; };
    ::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ISLIVECHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ISLIVECHILD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    ::UnityEngine::Transform* CallVirtual_get_LookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    ::System::Void CallVirtual_set_LookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    ::UnityEngine::Transform* CallVirtual_get_Follow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    ::System::Void CallVirtual_set_Follow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_PreviousStateIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousStateIsValid { static constexpr ::std::uintptr_t rva = 0x17DE83F0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_PreviousStateIsValid"; using Fn = Fn_get_PreviousStateIsValid; };
    ::System::Boolean get_PreviousStateIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PREVIOUSSTATEISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GET_PREVIOUSSTATEISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_PreviousStateIsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_set_PreviousStateIsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreviousStateIsValid { static constexpr ::std::uintptr_t rva = 0x17DE8400u; static constexpr int slot = 32; static constexpr ::std::string_view name = "set_PreviousStateIsValid"; using Fn = Fn_set_PreviousStateIsValid; };
    ::System::Void set_PreviousStateIsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_PREVIOUSSTATEISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_SET_PREVIOUSSTATEISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PreviousStateIsValid(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_UpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17DA82F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateCameraState"; using Fn = Fn_UpdateCameraState; };
    ::System::Void UpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    ::System::Void CallVirtual_InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnTransitionFromCamera = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DA76F0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTRANSITIONFROMCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17DC4860u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x17DE8410u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17DE84C0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_EnsureStarted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureStarted { static constexpr ::std::uintptr_t rva = 0x17DAD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureStarted"; using Fn = Fn_EnsureStarted; };
    ::System::Void EnsureStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ENSURESTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ENSURESTARTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInputAxisProvider = ::Cinemachine::AxisState__IInputAxisProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInputAxisProvider { static constexpr ::std::uintptr_t rva = 0x17DE84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputAxisProvider"; using Fn = Fn_GetInputAxisProvider; };
    ::Cinemachine::AxisState__IInputAxisProvider* GetInputAxisProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GETINPUTAXISPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::AxisState__IInputAxisProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_GETINPUTAXISPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DE85D0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DE8610u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17DE8AD0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17DE8B20u; static constexpr int slot = 41; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_UpdateSlaveStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSlaveStatus { static constexpr ::std::uintptr_t rva = 0x17DE89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSlaveStatus"; using Fn = Fn_UpdateSlaveStatus; };
    ::System::Void UpdateSlaveStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATESLAVESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATESLAVESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResolveLookAt = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ResolveLookAt { static constexpr ::std::uintptr_t rva = 0x17DE8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveLookAt"; using Fn = Fn_ResolveLookAt; };
    ::UnityEngine::Transform* ResolveLookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_RESOLVELOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_RESOLVELOOKAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResolveFollow = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ResolveFollow { static constexpr ::std::uintptr_t rva = 0x17DE8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveFollow"; using Fn = Fn_ResolveFollow; };
    ::UnityEngine::Transform* ResolveFollow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_RESOLVEFOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_RESOLVEFOLLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateVcamPoolStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVcamPoolStatus { static constexpr ::std::uintptr_t rva = 0x17DE8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVcamPoolStatus"; using Fn = Fn_UpdateVcamPoolStatus; };
    ::System::Void UpdateVcamPoolStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATEVCAMPOOLSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_UPDATEVCAMPOOLSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveToTopOfPrioritySubqueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToTopOfPrioritySubqueue { static constexpr ::std::uintptr_t rva = 0x17DE8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToTopOfPrioritySubqueue"; using Fn = Fn_MoveToTopOfPrioritySubqueue; };
    ::System::Void MoveToTopOfPrioritySubqueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_MOVETOTOPOFPRIORITYSUBQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_MOVETOTOPOFPRIORITYSUBQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DE8F00u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_OnWorldWarped = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnWorldWarped { static constexpr ::std::uintptr_t rva = 0x17DE9050u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnWorldWarped"; using Fn = Fn_OnWorldWarped; };
    ::System::Void OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONWORLDWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_ONWORLDWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DE91A0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_CreateBlend = ::Cinemachine::CinemachineBlend* (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::CinemachineBlendDefinition, ::Cinemachine::CinemachineBlend*, const ::MethodInfo*);
    struct Hook_CreateBlend { static constexpr ::std::uintptr_t rva = 0x17DE9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlend"; using Fn = Fn_CreateBlend; };
    ::Cinemachine::CinemachineBlend* CreateBlend(::Cinemachine::ICinemachineCamera* a1, ::Cinemachine::ICinemachineCamera* a2, ::Cinemachine::CinemachineBlendDefinition a3, ::Cinemachine::CinemachineBlend* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_CREATEBLEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBlend* (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::CinemachineBlendDefinition, ::Cinemachine::CinemachineBlend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_CREATEBLEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PullStateFromVirtualCamera = ::Cinemachine::CameraState (*)(void*, ::UnityEngine::Vector3, ::Cinemachine::LensSettings*, const ::MethodInfo*);
    struct Hook_PullStateFromVirtualCamera { static constexpr ::std::uintptr_t rva = 0x17DE94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PullStateFromVirtualCamera"; using Fn = Fn_PullStateFromVirtualCamera; };
    ::Cinemachine::CameraState PullStateFromVirtualCamera(::UnityEngine::Vector3 a1, ::Cinemachine::LensSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_PULLSTATEFROMVIRTUALCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, ::UnityEngine::Vector3, ::Cinemachine::LensSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERABASE_PULLSTATEFROMVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineVirtualCameraBase) == 0x68, "CinemachineVirtualCameraBase size mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_ExcludedPropertiesInInspector) == 0x18, "CinemachineVirtualCameraBase.m_ExcludedPropertiesInInspector offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_LockStageInInspector) == 0x20, "CinemachineVirtualCameraBase.m_LockStageInInspector offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_ValidatingStreamVersion) == 0x28, "CinemachineVirtualCameraBase.m_ValidatingStreamVersion offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_OnValidateCalled) == 0x2C, "CinemachineVirtualCameraBase.m_OnValidateCalled offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_StreamingVersion) == 0x30, "CinemachineVirtualCameraBase.m_StreamingVersion offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_Priority) == 0x34, "CinemachineVirtualCameraBase.m_Priority offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_FollowTargetAttachment_k_u_BackingField) == 0x38, "CinemachineVirtualCameraBase.m_FollowTargetAttachment_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_LookAtTargetAttachment_k_u_BackingField) == 0x3C, "CinemachineVirtualCameraBase.m_LookAtTargetAttachment_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_StandbyUpdate) == 0x40, "CinemachineVirtualCameraBase.m_StandbyUpdate offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, mExtensions) == 0x48, "CinemachineVirtualCameraBase.mExtensions offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_PreviousStateIsValid_k_u_BackingField) == 0x50, "CinemachineVirtualCameraBase.m_PreviousStateIsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_WasStarted) == 0x51, "CinemachineVirtualCameraBase.m_WasStarted offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, mSlaveStatusUpdated) == 0x52, "CinemachineVirtualCameraBase.mSlaveStatusUpdated offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_parentVcam) == 0x58, "CinemachineVirtualCameraBase.m_parentVcam offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase, m_QueuePriority) == 0x60, "CinemachineVirtualCameraBase.m_QueuePriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
