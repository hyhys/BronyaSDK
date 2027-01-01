#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineCollider__ResolutionStrategy.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define CINEMACHINE_CINEMACHINECOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DB5E50)
#define CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOBSCURED_OFFSET UNITYSDK_OFFSET(0x17DB0BF0)
#define CINEMACHINE_CINEMACHINECOLLIDER_CAMERAWASDISPLACED_OFFSET UNITYSDK_OFFSET(0x17DB0C40)
#define CINEMACHINE_CINEMACHINECOLLIDER_GETCAMERADISPLACEMENTDISTANCE_OFFSET UNITYSDK_OFFSET(0x17DB0CA0)
#define CINEMACHINE_CINEMACHINECOLLIDER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DB0D00)
#define CINEMACHINE_CINEMACHINECOLLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17DB0D40)
#define CINEMACHINE_CINEMACHINECOLLIDER_GET_DEBUGPATHS_OFFSET UNITYSDK_OFFSET(0x17DB0F80)
#define CINEMACHINE_CINEMACHINECOLLIDER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DB1140)
#define CINEMACHINE_CINEMACHINECOLLIDER_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DB1160)
#define CINEMACHINE_CINEMACHINECOLLIDER_PRESERVELIGNOFSIGHT_OFFSET UNITYSDK_OFFSET(0x17DB1F30)
#define CINEMACHINE_CINEMACHINECOLLIDER_PULLCAMERAINFRONTOFNEARESTOBSTACLE_OFFSET UNITYSDK_OFFSET(0x17DB3BE0)
#define CINEMACHINE_CINEMACHINECOLLIDER_PUSHCAMERABACK_OFFSET UNITYSDK_OFFSET(0x17DB3ED0)
#define CINEMACHINE_CINEMACHINECOLLIDER_GETWALKINGDIRECTION_OFFSET UNITYSDK_OFFSET(0x17DB4820)
#define CINEMACHINE_CINEMACHINECOLLIDER_GETPUSHBACKDISTANCE_OFFSET UNITYSDK_OFFSET(0x17DB51D0)
#define CINEMACHINE_CINEMACHINECOLLIDER_CLAMPRAYTOBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DB5530)
#define CINEMACHINE_CINEMACHINECOLLIDER_DESTROYCOLLIDER_OFFSET UNITYSDK_OFFSET(0x17DB0DD0)
#define CINEMACHINE_CINEMACHINECOLLIDER_RESPECTCAMERARADIUS_OFFSET UNITYSDK_OFFSET(0x17DB2590)
#define CINEMACHINE_CINEMACHINECOLLIDER_CHECKFORTARGETOBSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x17DB39A0)
#define CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOFFSCREEN_OFFSET UNITYSDK_OFFSET(0x17DB3280)

namespace Cinemachine {
namespace offsets {
struct CinemachineCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41315u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CollideAgainst = 0x28u;
    static constexpr ::std::size_t kField_m_IgnoreTag = 0x30u;
    static constexpr ::std::size_t kField_m_TransparentLayers = 0x38u;
    static constexpr ::std::size_t kField_m_MinimumDistanceFromTarget = 0x3Cu;
    static constexpr ::std::size_t kField_m_AvoidObstacles = 0x40u;
    static constexpr ::std::size_t kField_m_DistanceLimit = 0x44u;
    static constexpr ::std::size_t kField_m_MinimumOcclusionTime = 0x48u;
    static constexpr ::std::size_t kField_m_CameraRadius = 0x4Cu;
    static constexpr ::std::size_t kField_m_Strategy = 0x50u;
    static constexpr ::std::size_t kField_m_MaximumEffort = 0x54u;
    static constexpr ::std::size_t kField_m_SmoothingTime = 0x58u;
    static constexpr ::std::size_t kField_m_Damping = 0x5Cu;
    static constexpr ::std::size_t kField_m_DampingWhenOccluded = 0x60u;
    static constexpr ::std::size_t kField_m_OptimalTargetDistance = 0x64u;
    static constexpr ::std::size_t kField_m_CornerBuffer = 0x68u;
    static constexpr ::std::size_t kField_mColliderBuffer = 0x70u;
    static constexpr ::std::uint32_t kStatic_mCameraColliderGameObject = 0x215E0u;
    static constexpr ::std::uint32_t kStatic_mCameraCollider = 0x215E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DB5E50u;
    static constexpr ::std::uintptr_t kRva_IsTargetObscured = 0x17DB0BF0u;
    static constexpr ::std::uintptr_t kRva_CameraWasDisplaced = 0x17DB0C40u;
    static constexpr ::std::uintptr_t kRva_GetCameraDisplacementDistance = 0x17DB0CA0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DB0D00u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17DB0D40u;
    static constexpr int kSlot_OnDestroy = 6;
    static constexpr ::std::uintptr_t kRva_get_DebugPaths = 0x17DB0F80u;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DB1140u;
    static constexpr int kSlot_GetMaxDampTime = 14;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0x17DB1160u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
    static constexpr ::std::uintptr_t kRva_PreserveLignOfSight = 0x17DB1F30u;
    static constexpr ::std::uintptr_t kRva_PullCameraInFrontOfNearestObstacle = 0x17DB3BE0u;
    static constexpr ::std::uintptr_t kRva_PushCameraBack = 0x17DB3ED0u;
    static constexpr ::std::uintptr_t kRva_GetWalkingDirection = 0x17DB4820u;
    static constexpr ::std::uintptr_t kRva_GetPushBackDistance = 0x17DB51D0u;
    static constexpr ::std::uintptr_t kRva_ClampRayToBounds = 0x17DB5530u;
    static constexpr ::std::uintptr_t kRva_DestroyCollider = 0x17DB0DD0u;
    static constexpr ::std::uintptr_t kRva_RespectCameraRadius = 0x17DB2590u;
    static constexpr ::std::uintptr_t kRva_CheckForTargetObstructions = 0x17DB39A0u;
    static constexpr ::std::uintptr_t kRva_IsTargetOffscreen = 0x17DB3280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineCollider_TypeDefinitionIndex = 41315u;
#pragma pack(push, 1)
class CinemachineCollider : public ::Cinemachine::CinemachineExtension {
public:
    using ResolutionStrategy = ::Cinemachine::CinemachineCollider__ResolutionStrategy;
    using VcamExtraState = ::Cinemachine::CinemachineCollider__VcamExtraState;
    ::UnityEngine::LayerMask m_CollideAgainst; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* m_IgnoreTag; // 0x30
    ::UnityEngine::LayerMask m_TransparentLayers; // 0x38
    ::System::Single m_MinimumDistanceFromTarget; // 0x3C
    ::System::Boolean m_AvoidObstacles; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_DistanceLimit; // 0x44
    ::System::Single m_MinimumOcclusionTime; // 0x48
    ::System::Single m_CameraRadius; // 0x4C
    ::Cinemachine::CinemachineCollider__ResolutionStrategy m_Strategy; // 0x50
    ::System::Int32 m_MaximumEffort; // 0x54
    ::System::Single m_SmoothingTime; // 0x58
    ::System::Single m_Damping; // 0x5C
    ::System::Single m_DampingWhenOccluded; // 0x60
    ::System::Single m_OptimalTargetDistance; // 0x64
    ::Il2CppArray<::UnityEngine::RaycastHit>* m_CornerBuffer; // 0x68
    ::Il2CppArray<::UnityEngine::Collider*>* mColliderBuffer; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet_mCameraColliderGameObject() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCollider_TypeDefinitionIndex, 0x215E0u));
    }
    [[nodiscard]] static ::UnityEngine::SphereCollider** StaticGet_mCameraCollider() noexcept {
        return reinterpret_cast<::UnityEngine::SphereCollider**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineCollider_TypeDefinitionIndex, 0x215E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DB5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTargetObscured = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_IsTargetObscured { static constexpr ::std::uintptr_t rva = 0x17DB0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetObscured"; using Fn = Fn_IsTargetObscured; };
    ::System::Boolean IsTargetObscured(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOBSCURED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOBSCURED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CameraWasDisplaced = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_CameraWasDisplaced { static constexpr ::std::uintptr_t rva = 0x17DB0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CameraWasDisplaced"; using Fn = Fn_CameraWasDisplaced; };
    ::System::Boolean CameraWasDisplaced(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_CAMERAWASDISPLACED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_CAMERAWASDISPLACED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraDisplacementDistance = ::System::Single (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_GetCameraDisplacementDistance { static constexpr ::std::uintptr_t rva = 0x17DB0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraDisplacementDistance"; using Fn = Fn_GetCameraDisplacementDistance; };
    ::System::Single GetCameraDisplacementDistance(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_GETCAMERADISPLACEMENTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_GETCAMERADISPLACEMENTDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DB0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17DB0D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DebugPaths = ::Il2CppList<::Il2CppList<::UnityEngine::Vector3>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugPaths { static constexpr ::std::uintptr_t rva = 0x17DB0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugPaths"; using Fn = Fn_get_DebugPaths; };
    ::Il2CppList<::Il2CppList<::UnityEngine::Vector3>*>* get_DebugPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_GET_DEBUGPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::UnityEngine::Vector3>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_GET_DEBUGPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DB1140u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DB1160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_PreserveLignOfSight = ::UnityEngine::Vector3 (*)(void*, ::Cinemachine::CameraState*, ::Cinemachine::CinemachineCollider__VcamExtraState**, const ::MethodInfo*);
    struct Hook_PreserveLignOfSight { static constexpr ::std::uintptr_t rva = 0x17DB1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreserveLignOfSight"; using Fn = Fn_PreserveLignOfSight; };
    ::UnityEngine::Vector3 PreserveLignOfSight(::Cinemachine::CameraState* a1, ::Cinemachine::CinemachineCollider__VcamExtraState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_PRESERVELIGNOFSIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::Cinemachine::CameraState*, ::Cinemachine::CinemachineCollider__VcamExtraState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_PRESERVELIGNOFSIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PullCameraInFrontOfNearestObstacle = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_PullCameraInFrontOfNearestObstacle { static constexpr ::std::uintptr_t rva = 0x17DB3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PullCameraInFrontOfNearestObstacle"; using Fn = Fn_PullCameraInFrontOfNearestObstacle; };
    ::UnityEngine::Vector3 PullCameraInFrontOfNearestObstacle(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, ::UnityEngine::RaycastHit* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_PULLCAMERAINFRONTOFNEARESTOBSTACLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_PULLCAMERAINFRONTOFNEARESTOBSTACLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PushCameraBack = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3, ::UnityEngine::Plane, ::System::Single, ::System::Int32, ::Cinemachine::CinemachineCollider__VcamExtraState**, const ::MethodInfo*);
    struct Hook_PushCameraBack { static constexpr ::std::uintptr_t rva = 0x17DB3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushCameraBack"; using Fn = Fn_PushCameraBack; };
    ::UnityEngine::Vector3 PushCameraBack(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::RaycastHit a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Plane a5, ::System::Single a6, ::System::Int32 a7, ::Cinemachine::CinemachineCollider__VcamExtraState** a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_PUSHCAMERABACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3, ::UnityEngine::Plane, ::System::Single, ::System::Int32, ::Cinemachine::CinemachineCollider__VcamExtraState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_PUSHCAMERABACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetWalkingDirection = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetWalkingDirection { static constexpr ::std::uintptr_t rva = 0x17DB4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWalkingDirection"; using Fn = Fn_GetWalkingDirection; };
    ::System::Boolean GetWalkingDirection(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::RaycastHit a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_GETWALKINGDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_GETWALKINGDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPushBackDistance = ::System::Single (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Plane, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetPushBackDistance { static constexpr ::std::uintptr_t rva = 0x17DB51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPushBackDistance"; using Fn = Fn_GetPushBackDistance; };
    ::System::Single GetPushBackDistance(::UnityEngine::Ray a1, ::UnityEngine::Plane a2, ::System::Single a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_GETPUSHBACKDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Plane, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_GETPUSHBACKDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClampRayToBounds = ::System::Single (*)(void*, ::UnityEngine::Ray, ::System::Single, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_ClampRayToBounds { static constexpr ::std::uintptr_t rva = 0x17DB5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampRayToBounds"; using Fn = Fn_ClampRayToBounds; };
    ::System::Single ClampRayToBounds(::UnityEngine::Ray a1, ::System::Single a2, ::UnityEngine::Bounds a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_CLAMPRAYTOBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Ray, ::System::Single, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_CLAMPRAYTOBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyCollider = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DestroyCollider { static constexpr ::std::uintptr_t rva = 0x17DB0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyCollider"; using Fn = Fn_DestroyCollider; };
    static ::System::Void DestroyCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_DESTROYCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_DESTROYCOLLIDER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RespectCameraRadius = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_RespectCameraRadius { static constexpr ::std::uintptr_t rva = 0x17DB2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RespectCameraRadius"; using Fn = Fn_RespectCameraRadius; };
    ::UnityEngine::Vector3 RespectCameraRadius(::UnityEngine::Vector3 a1, ::Cinemachine::CameraState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_RESPECTCAMERARADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_RESPECTCAMERARADIUS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckForTargetObstructions = ::System::Boolean (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*);
    struct Hook_CheckForTargetObstructions { static constexpr ::std::uintptr_t rva = 0x17DB39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForTargetObstructions"; using Fn = Fn_CheckForTargetObstructions; };
    ::System::Boolean CheckForTargetObstructions(::Cinemachine::CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_CHECKFORTARGETOBSTRUCTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_CHECKFORTARGETOBSTRUCTIONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTargetOffscreen = ::System::Boolean (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*);
    struct Hook_IsTargetOffscreen { static constexpr ::std::uintptr_t rva = 0x17DB3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetOffscreen"; using Fn = Fn_IsTargetOffscreen; };
    ::System::Boolean IsTargetOffscreen(::Cinemachine::CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOFFSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOLLIDER_ISTARGETOFFSCREEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineCollider) == 0x78, "CinemachineCollider size mismatch");
static_assert(offsetof(CinemachineCollider, m_CollideAgainst) == 0x28, "CinemachineCollider.m_CollideAgainst offset mismatch");
static_assert(offsetof(CinemachineCollider, m_IgnoreTag) == 0x30, "CinemachineCollider.m_IgnoreTag offset mismatch");
static_assert(offsetof(CinemachineCollider, m_TransparentLayers) == 0x38, "CinemachineCollider.m_TransparentLayers offset mismatch");
static_assert(offsetof(CinemachineCollider, m_MinimumDistanceFromTarget) == 0x3C, "CinemachineCollider.m_MinimumDistanceFromTarget offset mismatch");
static_assert(offsetof(CinemachineCollider, m_AvoidObstacles) == 0x40, "CinemachineCollider.m_AvoidObstacles offset mismatch");
static_assert(offsetof(CinemachineCollider, m_DistanceLimit) == 0x44, "CinemachineCollider.m_DistanceLimit offset mismatch");
static_assert(offsetof(CinemachineCollider, m_MinimumOcclusionTime) == 0x48, "CinemachineCollider.m_MinimumOcclusionTime offset mismatch");
static_assert(offsetof(CinemachineCollider, m_CameraRadius) == 0x4C, "CinemachineCollider.m_CameraRadius offset mismatch");
static_assert(offsetof(CinemachineCollider, m_Strategy) == 0x50, "CinemachineCollider.m_Strategy offset mismatch");
static_assert(offsetof(CinemachineCollider, m_MaximumEffort) == 0x54, "CinemachineCollider.m_MaximumEffort offset mismatch");
static_assert(offsetof(CinemachineCollider, m_SmoothingTime) == 0x58, "CinemachineCollider.m_SmoothingTime offset mismatch");
static_assert(offsetof(CinemachineCollider, m_Damping) == 0x5C, "CinemachineCollider.m_Damping offset mismatch");
static_assert(offsetof(CinemachineCollider, m_DampingWhenOccluded) == 0x60, "CinemachineCollider.m_DampingWhenOccluded offset mismatch");
static_assert(offsetof(CinemachineCollider, m_OptimalTargetDistance) == 0x64, "CinemachineCollider.m_OptimalTargetDistance offset mismatch");
static_assert(offsetof(CinemachineCollider, m_CornerBuffer) == 0x68, "CinemachineCollider.m_CornerBuffer offset mismatch");
static_assert(offsetof(CinemachineCollider, mColliderBuffer) == 0x70, "CinemachineCollider.mColliderBuffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
