#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINECOMPONENTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA53B0)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_VIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x17DA3B70)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x17DA3920)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0x17DB6BA0)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_UPDATEFOLLOWTARGETCACHE_OFFSET UNITYSDK_OFFSET(0x17DB6C40)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_ABSTRACTFOLLOWTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x17DB6DF0)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x17DB6EE0)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x17DA4860)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETROTATION_OFFSET UNITYSDK_OFFSET(0x17DA4B60)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_UPDATELOOKATTARGETCACHE_OFFSET UNITYSDK_OFFSET(0x17DB7030)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_ABSTRACTLOOKATTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x17DB71E0)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x17DB72D0)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x17DB7420)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETROTATION_OFFSET UNITYSDK_OFFSET(0x17DB7640)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_VCAMSTATE_OFFSET UNITYSDK_OFFSET(0x17DB7840)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_PREPIPELINEMUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DB7AF0)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_BODYAPPLIESAFTERAIM_OFFSET UNITYSDK_OFFSET(0x17DB7B00)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DB7B10)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DB7B20)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_ONWORLDWARPED_OFFSET UNITYSDK_OFFSET(0x17DB7B30)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DB7B40)
#define CINEMACHINE_CINEMACHINECOMPONENTBASE_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DB7B50)

namespace Cinemachine {
namespace offsets {
struct CinemachineComponentBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41397u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_vcamOwner = 0x18u;
    static constexpr ::std::size_t kField_mCachedFollowTarget = 0x20u;
    static constexpr ::std::size_t kField_mCachedFollowTargetVcam = 0x28u;
    static constexpr ::std::size_t kField_mCachedFollowTargetGroup = 0x30u;
    static constexpr ::std::size_t kField_mCachedLookAtTarget = 0x38u;
    static constexpr ::std::size_t kField_mCachedLookAtTargetVcam = 0x40u;
    static constexpr ::std::size_t kField_mCachedLookAtTargetGroup = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA53B0u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCamera = 0x17DA3B70u;
    static constexpr ::std::uintptr_t kRva_get_FollowTarget = 0x17DA3920u;
    static constexpr ::std::uintptr_t kRva_get_LookAtTarget = 0x17DB6BA0u;
    static constexpr ::std::uintptr_t kRva_UpdateFollowTargetCache = 0x17DB6C40u;
    static constexpr ::std::uintptr_t kRva_get_AbstractFollowTargetGroup = 0x17DB6DF0u;
    static constexpr ::std::uintptr_t kRva_get_FollowTargetGroup = 0x17DB6EE0u;
    static constexpr ::std::uintptr_t kRva_get_FollowTargetPosition = 0x17DA4860u;
    static constexpr ::std::uintptr_t kRva_get_FollowTargetRotation = 0x17DA4B60u;
    static constexpr ::std::uintptr_t kRva_UpdateLookAtTargetCache = 0x17DB7030u;
    static constexpr ::std::uintptr_t kRva_get_AbstractLookAtTargetGroup = 0x17DB71E0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtTargetGroup = 0x17DB72D0u;
    static constexpr ::std::uintptr_t kRva_get_LookAtTargetPosition = 0x17DB7420u;
    static constexpr ::std::uintptr_t kRva_get_LookAtTargetRotation = 0x17DB7640u;
    static constexpr ::std::uintptr_t kRva_get_VcamState = 0x17DB7840u;
    static constexpr ::std::uintptr_t kRva_PrePipelineMutateCameraState = 0x17DB7AF0u;
    static constexpr int kSlot_PrePipelineMutateCameraState = 5;
    static constexpr ::std::uintptr_t kRva_get_BodyAppliesAfterAim = 0x17DB7B00u;
    static constexpr int kSlot_get_BodyAppliesAfterAim = 7;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DB7B10u;
    static constexpr int kSlot_OnTransitionFromCamera = 9;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DB7B20u;
    static constexpr int kSlot_OnTargetObjectWarped = 10;
    static constexpr ::std::uintptr_t kRva_OnWorldWarped = 0x17DB7B30u;
    static constexpr int kSlot_OnWorldWarped = 11;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DB7B40u;
    static constexpr int kSlot_ForceCameraPosition = 12;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DB7B50u;
    static constexpr int kSlot_GetMaxDampTime = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineComponentBase_TypeDefinitionIndex = 41397u;
#pragma pack(push, 1)
class CinemachineComponentBase : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCameraBase* m_vcamOwner; // 0x18
    ::UnityEngine::Transform* mCachedFollowTarget; // 0x20
    ::Cinemachine::CinemachineVirtualCameraBase* mCachedFollowTargetVcam; // 0x28
    ::Cinemachine::ICinemachineTargetGroup* mCachedFollowTargetGroup; // 0x30
    ::UnityEngine::Transform* mCachedLookAtTarget; // 0x38
    ::Cinemachine::CinemachineVirtualCameraBase* mCachedLookAtTargetVcam; // 0x40
    ::Cinemachine::ICinemachineTargetGroup* mCachedLookAtTargetGroup; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VirtualCamera = ::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCamera { static constexpr ::std::uintptr_t rva = 0x17DA3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VirtualCamera"; using Fn = Fn_get_VirtualCamera; };
    ::Cinemachine::CinemachineVirtualCameraBase* get_VirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_VIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_VIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowTarget = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTarget { static constexpr ::std::uintptr_t rva = 0x17DA3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTarget"; using Fn = Fn_get_FollowTarget; };
    ::UnityEngine::Transform* get_FollowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtTarget = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtTarget { static constexpr ::std::uintptr_t rva = 0x17DB6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtTarget"; using Fn = Fn_get_LookAtTarget; };
    ::UnityEngine::Transform* get_LookAtTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateFollowTargetCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFollowTargetCache { static constexpr ::std::uintptr_t rva = 0x17DB6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFollowTargetCache"; using Fn = Fn_UpdateFollowTargetCache; };
    ::System::Void UpdateFollowTargetCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_UPDATEFOLLOWTARGETCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_UPDATEFOLLOWTARGETCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbstractFollowTargetGroup = ::Cinemachine::ICinemachineTargetGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbstractFollowTargetGroup { static constexpr ::std::uintptr_t rva = 0x17DB6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbstractFollowTargetGroup"; using Fn = Fn_get_AbstractFollowTargetGroup; };
    ::Cinemachine::ICinemachineTargetGroup* get_AbstractFollowTargetGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_ABSTRACTFOLLOWTARGETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineTargetGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_ABSTRACTFOLLOWTARGETGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowTargetGroup = ::Cinemachine::CinemachineTargetGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTargetGroup { static constexpr ::std::uintptr_t rva = 0x17DB6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTargetGroup"; using Fn = Fn_get_FollowTargetGroup; };
    ::Cinemachine::CinemachineTargetGroup* get_FollowTargetGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineTargetGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowTargetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTargetPosition { static constexpr ::std::uintptr_t rva = 0x17DA4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTargetPosition"; using Fn = Fn_get_FollowTargetPosition; };
    ::UnityEngine::Vector3 get_FollowTargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowTargetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTargetRotation { static constexpr ::std::uintptr_t rva = 0x17DA4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTargetRotation"; using Fn = Fn_get_FollowTargetRotation; };
    ::UnityEngine::Quaternion get_FollowTargetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_FOLLOWTARGETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLookAtTargetCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLookAtTargetCache { static constexpr ::std::uintptr_t rva = 0x17DB7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLookAtTargetCache"; using Fn = Fn_UpdateLookAtTargetCache; };
    ::System::Void UpdateLookAtTargetCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_UPDATELOOKATTARGETCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_UPDATELOOKATTARGETCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbstractLookAtTargetGroup = ::Cinemachine::ICinemachineTargetGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbstractLookAtTargetGroup { static constexpr ::std::uintptr_t rva = 0x17DB71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbstractLookAtTargetGroup"; using Fn = Fn_get_AbstractLookAtTargetGroup; };
    ::Cinemachine::ICinemachineTargetGroup* get_AbstractLookAtTargetGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_ABSTRACTLOOKATTARGETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineTargetGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_ABSTRACTLOOKATTARGETGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtTargetGroup = ::Cinemachine::CinemachineTargetGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtTargetGroup { static constexpr ::std::uintptr_t rva = 0x17DB72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtTargetGroup"; using Fn = Fn_get_LookAtTargetGroup; };
    ::Cinemachine::CinemachineTargetGroup* get_LookAtTargetGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineTargetGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtTargetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtTargetPosition { static constexpr ::std::uintptr_t rva = 0x17DB7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtTargetPosition"; using Fn = Fn_get_LookAtTargetPosition; };
    ::UnityEngine::Vector3 get_LookAtTargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LookAtTargetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAtTargetRotation { static constexpr ::std::uintptr_t rva = 0x17DB7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookAtTargetRotation"; using Fn = Fn_get_LookAtTargetRotation; };
    ::UnityEngine::Quaternion get_LookAtTargetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_LOOKATTARGETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VcamState = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_VcamState { static constexpr ::std::uintptr_t rva = 0x17DB7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VcamState"; using Fn = Fn_get_VcamState; };
    ::Cinemachine::CameraState get_VcamState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_VCAMSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_VCAMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrePipelineMutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PrePipelineMutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DB7AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PrePipelineMutateCameraState"; using Fn = Fn_PrePipelineMutateCameraState; };
    ::System::Void PrePipelineMutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_PREPIPELINEMUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_PREPIPELINEMUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrePipelineMutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_BodyAppliesAfterAim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodyAppliesAfterAim { static constexpr ::std::uintptr_t rva = 0x17DB7B00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BodyAppliesAfterAim"; using Fn = Fn_get_BodyAppliesAfterAim; };
    ::System::Boolean get_BodyAppliesAfterAim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_BODYAPPLIESAFTERAIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GET_BODYAPPLIESAFTERAIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_BodyAppliesAfterAim() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTransitionFromCamera = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams*, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DB7B10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_ONTRANSITIONFROMCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DB7B20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OnWorldWarped = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnWorldWarped { static constexpr ::std::uintptr_t rva = 0x17DB7B30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnWorldWarped"; using Fn = Fn_OnWorldWarped; };
    ::System::Void OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_ONWORLDWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_ONWORLDWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DB7B40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DB7B50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPONENTBASE_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPONENTBASE_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineComponentBase) == 0x50, "CinemachineComponentBase size mismatch");
static_assert(offsetof(CinemachineComponentBase, m_vcamOwner) == 0x18, "CinemachineComponentBase.m_vcamOwner offset mismatch");
static_assert(offsetof(CinemachineComponentBase, mCachedFollowTarget) == 0x20, "CinemachineComponentBase.mCachedFollowTarget offset mismatch");
static_assert(offsetof(CinemachineComponentBase, mCachedFollowTargetVcam) == 0x28, "CinemachineComponentBase.mCachedFollowTargetVcam offset mismatch");
static_assert(offsetof(CinemachineComponentBase, mCachedFollowTargetGroup) == 0x30, "CinemachineComponentBase.mCachedFollowTargetGroup offset mismatch");
static_assert(offsetof(CinemachineComponentBase, mCachedLookAtTarget) == 0x38, "CinemachineComponentBase.mCachedLookAtTarget offset mismatch");
static_assert(offsetof(CinemachineComponentBase, mCachedLookAtTargetVcam) == 0x40, "CinemachineComponentBase.mCachedLookAtTargetVcam offset mismatch");
static_assert(offsetof(CinemachineComponentBase, mCachedLookAtTargetGroup) == 0x48, "CinemachineComponentBase.mCachedLookAtTargetGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
