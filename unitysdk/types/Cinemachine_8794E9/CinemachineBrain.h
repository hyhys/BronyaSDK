#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBrain__BrainUpdateMethod.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBrain__UpdateMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/Scene.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEBRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x17DADF00)
#define CINEMACHINE_CINEMACHINEBRAIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x17DAE000)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_OUTPUTCAMERA_OFFSET UNITYSDK_OFFSET(0x17DA3280)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_SOLOCAMERA_OFFSET UNITYSDK_OFFSET(0x17DA9530)
#define CINEMACHINE_CINEMACHINEBRAIN_SET_SOLOCAMERA_OFFSET UNITYSDK_OFFSET(0x17DA9640)
#define CINEMACHINE_CINEMACHINEBRAIN_GETSOLOGUICOLOR_OFFSET UNITYSDK_OFFSET(0x17DA9970)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_DEFAULTWORLDUP_OFFSET UNITYSDK_OFFSET(0x17DA9980)
#define CINEMACHINE_CINEMACHINEBRAIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DA9B30)
#define CINEMACHINE_CINEMACHINEBRAIN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17DAA100)
#define CINEMACHINE_CINEMACHINEBRAIN_ONSCENELOADED_OFFSET UNITYSDK_OFFSET(0x17DAA420)
#define CINEMACHINE_CINEMACHINEBRAIN_ONSCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0x17DAA6C0)
#define CINEMACHINE_CINEMACHINEBRAIN_START_OFFSET UNITYSDK_OFFSET(0x17DAA6D0)
#define CINEMACHINE_CINEMACHINEBRAIN_ONGUIHANDLER_OFFSET UNITYSDK_OFFSET(0x17DAAE40)
#define CINEMACHINE_CINEMACHINEBRAIN_AFTERPHYSICS_OFFSET UNITYSDK_OFFSET(0x17DAA0B0)
#define CINEMACHINE_CINEMACHINEBRAIN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17DAB4C0)
#define CINEMACHINE_CINEMACHINEBRAIN_FORCEUPDATEBYPERFORMANCETIMELINE_OFFSET UNITYSDK_OFFSET(0x17DAB4D0)
#define CINEMACHINE_CINEMACHINEBRAIN_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x17DAA430)
#define CINEMACHINE_CINEMACHINEBRAIN_SETALLWORKINGBLENDFINISH_OFFSET UNITYSDK_OFFSET(0x17DAC8A0)
#define CINEMACHINE_CINEMACHINEBRAIN_REMOVEUPDATESTATUSCACHE_OFFSET UNITYSDK_OFFSET(0x17DAC8B0)
#define CINEMACHINE_CINEMACHINEBRAIN_GETEFFECTIVEDELTATIME_OFFSET UNITYSDK_OFFSET(0x17DAB4E0)
#define CINEMACHINE_CINEMACHINEBRAIN_UPDATEVIRTUALCAMERAS_OFFSET UNITYSDK_OFFSET(0x17DAA6F0)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x17DAB480)
#define CINEMACHINE_CINEMACHINEBRAIN_DEEPCAMBFROMBLEND_OFFSET UNITYSDK_OFFSET(0x17DACF90)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_ISBLENDING_OFFSET UNITYSDK_OFFSET(0x17DAB3C0)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEBLEND_OFFSET UNITYSDK_OFFSET(0x17DAB420)
#define CINEMACHINE_CINEMACHINEBRAIN_GETBRAINFRAME_OFFSET UNITYSDK_OFFSET(0x17DAD110)
#define CINEMACHINE_CINEMACHINEBRAIN_SETCAMERAOVERRIDE_OFFSET UNITYSDK_OFFSET(0x17DAD280)
#define CINEMACHINE_CINEMACHINEBRAIN_RELEASECAMERAOVERRIDE_OFFSET UNITYSDK_OFFSET(0x17DAD560)
#define CINEMACHINE_CINEMACHINEBRAIN_PROCESSACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0x17DABF50)
#define CINEMACHINE_CINEMACHINEBRAIN_UPDATEFRAME0_OFFSET UNITYSDK_OFFSET(0x17DAB640)
#define CINEMACHINE_CINEMACHINEBRAIN_COMPUTECURRENTBLEND_OFFSET UNITYSDK_OFFSET(0x17DABA30)
#define CINEMACHINE_CINEMACHINEBRAIN_ISLIVE_OFFSET UNITYSDK_OFFSET(0x17DA2EE0)
#define CINEMACHINE_CINEMACHINEBRAIN_GET_CURRENTCAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DADDF0)
#define CINEMACHINE_CINEMACHINEBRAIN_SET_CURRENTCAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DADE20)
#define CINEMACHINE_CINEMACHINEBRAIN_TOPCAMERAFROMPRIORITYQUEUE_OFFSET UNITYSDK_OFFSET(0x17DAD870)
#define CINEMACHINE_CINEMACHINEBRAIN_LOOKUPBLEND_OFFSET UNITYSDK_OFFSET(0x17DADAA0)
#define CINEMACHINE_CINEMACHINEBRAIN_PUSHSTATETOUNITYCAMERA_OFFSET UNITYSDK_OFFSET(0x17DAD660)

namespace Cinemachine {
namespace offsets {
struct CinemachineBrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41305u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExtraTimeScale = 0x18u;
    static constexpr ::std::size_t kField_m_ShowDebugText = 0x1Cu;
    static constexpr ::std::size_t kField_m_ShowCameraFrustum = 0x1Du;
    static constexpr ::std::size_t kField_m_IgnoreTimeScale = 0x1Eu;
    static constexpr ::std::size_t kField_m_WorldUpOverride = 0x20u;
    static constexpr ::std::size_t kField_m_UpdateMethod = 0x28u;
    static constexpr ::std::size_t kField_m_BlendUpdateMethod = 0x2Cu;
    static constexpr ::std::size_t kField_m_DefaultBlend = 0x30u;
    static constexpr ::std::size_t kField_m_CustomBlends = 0x40u;
    static constexpr ::std::size_t kField_m_OutputCamera = 0x48u;
    static constexpr ::std::size_t kField_m_CameraCutEvent = 0x50u;
    static constexpr ::std::size_t kField_m_CameraActivatedEvent = 0x58u;
    static constexpr ::std::size_t kField_mPhysicsCoroutine = 0x60u;
    static constexpr ::std::size_t kField_m_IsForceUpdateByPerformanceTimeline = 0x68u;
    static constexpr ::std::size_t kField_mWaitForFixedUpdate = 0x70u;
    static constexpr ::std::size_t kField_mFrameStack = 0x78u;
    static constexpr ::std::size_t kField_mNextFrameId = 0x80u;
    static constexpr ::std::size_t kField_mCurrentLiveCameras = 0x88u;
    static constexpr ::std::size_t kField_mActiveCameraPreviousFrame = 0x90u;
    static constexpr ::std::size_t kField_m_CurrentCameraState_k_u_BackingField = 0x98u;
    static constexpr ::std::uint32_t kStatic_mDefaultLinearAnimationCurve = 0xC430u;
    static constexpr ::std::uint32_t kStatic_mSoloCamera = 0xC438u;
    static constexpr ::std::uint32_t kStatic_useStaticFraPlane = 0x4BE0u;
    static constexpr ::std::uint32_t kStatic_DeltaTimeBiasForThisFrame = 0x4BE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DADF00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17DAE000u;
    static constexpr ::std::uintptr_t kRva_get_OutputCamera = 0x17DA3280u;
    static constexpr ::std::uintptr_t kRva_get_SoloCamera = 0x17DA9530u;
    static constexpr ::std::uintptr_t kRva_set_SoloCamera = 0x17DA9640u;
    static constexpr ::std::uintptr_t kRva_GetSoloGUIColor = 0x17DA9970u;
    static constexpr ::std::uintptr_t kRva_get_DefaultWorldUp = 0x17DA9980u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DA9B30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17DAA100u;
    static constexpr ::std::uintptr_t kRva_OnSceneLoaded = 0x17DAA420u;
    static constexpr ::std::uintptr_t kRva_OnSceneUnloaded = 0x17DAA6C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17DAA6D0u;
    static constexpr ::std::uintptr_t kRva_OnGuiHandler = 0x17DAAE40u;
    static constexpr ::std::uintptr_t kRva_AfterPhysics = 0x17DAA0B0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x17DAB4C0u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateByPerformanceTimeline = 0x17DAB4D0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0x17DAA430u;
    static constexpr ::std::uintptr_t kRva_SetAllWorkingBlendFinish = 0x17DAC8A0u;
    static constexpr ::std::uintptr_t kRva_RemoveUpdateStatusCache = 0x17DAC8B0u;
    static constexpr ::std::uintptr_t kRva_GetEffectiveDeltaTime = 0x17DAB4E0u;
    static constexpr ::std::uintptr_t kRva_UpdateVirtualCameras = 0x17DAA6F0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveVirtualCamera = 0x17DAB480u;
    static constexpr ::std::uintptr_t kRva_DeepCamBFromBlend = 0x17DACF90u;
    static constexpr ::std::uintptr_t kRva_get_IsBlending = 0x17DAB3C0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveBlend = 0x17DAB420u;
    static constexpr ::std::uintptr_t kRva_GetBrainFrame = 0x17DAD110u;
    static constexpr ::std::uintptr_t kRva_SetCameraOverride = 0x17DAD280u;
    static constexpr ::std::uintptr_t kRva_ReleaseCameraOverride = 0x17DAD560u;
    static constexpr ::std::uintptr_t kRva_ProcessActiveCamera = 0x17DABF50u;
    static constexpr ::std::uintptr_t kRva_UpdateFrame0 = 0x17DAB640u;
    static constexpr ::std::uintptr_t kRva_ComputeCurrentBlend = 0x17DABA30u;
    static constexpr ::std::uintptr_t kRva_IsLive = 0x17DA2EE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCameraState = 0x17DADDF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCameraState = 0x17DADE20u;
    static constexpr ::std::uintptr_t kRva_TopCameraFromPriorityQueue = 0x17DAD870u;
    static constexpr ::std::uintptr_t kRva_LookupBlend = 0x17DADAA0u;
    static constexpr ::std::uintptr_t kRva_PushStateToUnityCamera = 0x17DAD660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBrain_TypeDefinitionIndex = 41305u;
#pragma pack(push, 1)
class CinemachineBrain : public ::UnityEngine::MonoBehaviour {
public:
    using UpdateMethod = ::Cinemachine::CinemachineBrain__UpdateMethod;
    using BrainUpdateMethod = ::Cinemachine::CinemachineBrain__BrainUpdateMethod;
    using BrainEvent = ::Cinemachine::CinemachineBrain__BrainEvent;
    using VcamActivatedEvent = ::Cinemachine::CinemachineBrain__VcamActivatedEvent;
    using BrainFrame = ::Cinemachine::CinemachineBrain__BrainFrame;
    using m_AfterPhysics_d_u_35 = ::Cinemachine::CinemachineBrain__m_AfterPhysics_d_u_35;
    ::System::Single m_ExtraTimeScale; // 0x18
    ::System::Boolean m_ShowDebugText; // 0x1C
    ::System::Boolean m_ShowCameraFrustum; // 0x1D
    ::System::Boolean m_IgnoreTimeScale; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::UnityEngine::Transform* m_WorldUpOverride; // 0x20
    ::Cinemachine::CinemachineBrain__UpdateMethod m_UpdateMethod; // 0x28
    ::Cinemachine::CinemachineBrain__BrainUpdateMethod m_BlendUpdateMethod; // 0x2C
    ::Cinemachine::CinemachineBlendDefinition m_DefaultBlend; // 0x30
    ::Cinemachine::CinemachineBlenderSettings* m_CustomBlends; // 0x40
    ::UnityEngine::Camera* m_OutputCamera; // 0x48
    ::Cinemachine::CinemachineBrain__BrainEvent* m_CameraCutEvent; // 0x50
    ::Cinemachine::CinemachineBrain__VcamActivatedEvent* m_CameraActivatedEvent; // 0x58
    ::UnityEngine::Coroutine* mPhysicsCoroutine; // 0x60
    ::System::Boolean m_IsForceUpdateByPerformanceTimeline; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::UnityEngine::WaitForFixedUpdate* mWaitForFixedUpdate; // 0x70
    ::Il2CppList<::Cinemachine::CinemachineBrain__BrainFrame*>* mFrameStack; // 0x78
    ::System::Int32 mNextFrameId; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::Cinemachine::CinemachineBlend* mCurrentLiveCameras; // 0x88
    ::Cinemachine::ICinemachineCamera* mActiveCameraPreviousFrame; // 0x90
    ::Cinemachine::CameraState m_CurrentCameraState_k_u_BackingField; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::AnimationCurve** StaticGet_mDefaultLinearAnimationCurve() noexcept {
        return reinterpret_cast<::UnityEngine::AnimationCurve**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineBrain_TypeDefinitionIndex, 0xC430u));
    }
    [[nodiscard]] static ::Cinemachine::ICinemachineCamera** StaticGet_mSoloCamera() noexcept {
        return reinterpret_cast<::Cinemachine::ICinemachineCamera**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineBrain_TypeDefinitionIndex, 0xC438u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_useStaticFraPlane() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineBrain_TypeDefinitionIndex, 0x4BE0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_DeltaTimeBiasForThisFrame() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineBrain_TypeDefinitionIndex, 0x4BE4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DADF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17DAE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_OutputCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputCamera { static constexpr ::std::uintptr_t rva = 0x17DA3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputCamera"; using Fn = Fn_get_OutputCamera; };
    ::UnityEngine::Camera* get_OutputCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GET_OUTPUTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GET_OUTPUTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SoloCamera = ::Cinemachine::ICinemachineCamera* (*)(const ::MethodInfo*);
    struct Hook_get_SoloCamera { static constexpr ::std::uintptr_t rva = 0x17DA9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoloCamera"; using Fn = Fn_get_SoloCamera; };
    static ::Cinemachine::ICinemachineCamera* get_SoloCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GET_SOLOCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GET_SOLOCAMERA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SoloCamera = ::System::Void (*)(::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_SoloCamera { static constexpr ::std::uintptr_t rva = 0x17DA9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoloCamera"; using Fn = Fn_set_SoloCamera; };
    static ::System::Void set_SoloCamera(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_SET_SOLOCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_SET_SOLOCAMERA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSoloGUIColor = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_GetSoloGUIColor { static constexpr ::std::uintptr_t rva = 0x17DA9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSoloGUIColor"; using Fn = Fn_GetSoloGUIColor; };
    static ::UnityEngine::Color GetSoloGUIColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GETSOLOGUICOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GETSOLOGUICOLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultWorldUp = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultWorldUp { static constexpr ::std::uintptr_t rva = 0x17DA9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultWorldUp"; using Fn = Fn_get_DefaultWorldUp; };
    ::UnityEngine::Vector3 get_DefaultWorldUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GET_DEFAULTWORLDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GET_DEFAULTWORLDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DA9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17DAA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSceneLoaded = ::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook_OnSceneLoaded { static constexpr ::std::uintptr_t rva = 0x17DAA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSceneLoaded"; using Fn = Fn_OnSceneLoaded; };
    ::System::Void OnSceneLoaded(::UnityEngine::SceneManagement::Scene a1, ::UnityEngine::SceneManagement::LoadSceneMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_ONSCENELOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_ONSCENELOADED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSceneUnloaded = ::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene, const ::MethodInfo*);
    struct Hook_OnSceneUnloaded { static constexpr ::std::uintptr_t rva = 0x17DAA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSceneUnloaded"; using Fn = Fn_OnSceneUnloaded; };
    ::System::Void OnSceneUnloaded(::UnityEngine::SceneManagement::Scene a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_ONSCENEUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_ONSCENEUNLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17DAA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGuiHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGuiHandler { static constexpr ::std::uintptr_t rva = 0x17DAAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGuiHandler"; using Fn = Fn_OnGuiHandler; };
    ::System::Void OnGuiHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_ONGUIHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_ONGUIHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AfterPhysics = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_AfterPhysics { static constexpr ::std::uintptr_t rva = 0x17DAA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterPhysics"; using Fn = Fn_AfterPhysics; };
    ::System::Collections::IEnumerator* AfterPhysics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_AFTERPHYSICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_AFTERPHYSICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x17DAB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUpdateByPerformanceTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateByPerformanceTimeline { static constexpr ::std::uintptr_t rva = 0x17DAB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateByPerformanceTimeline"; using Fn = Fn_ForceUpdateByPerformanceTimeline; };
    ::System::Void ForceUpdateByPerformanceTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_FORCEUPDATEBYPERFORMANCETIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_FORCEUPDATEBYPERFORMANCETIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0x17DAA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_MANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAllWorkingBlendFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllWorkingBlendFinish { static constexpr ::std::uintptr_t rva = 0x17DAC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllWorkingBlendFinish"; using Fn = Fn_SetAllWorkingBlendFinish; };
    ::System::Void SetAllWorkingBlendFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_SETALLWORKINGBLENDFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_SETALLWORKINGBLENDFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveUpdateStatusCache = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_RemoveUpdateStatusCache { static constexpr ::std::uintptr_t rva = 0x17DAC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUpdateStatusCache"; using Fn = Fn_RemoveUpdateStatusCache; };
    ::System::Void RemoveUpdateStatusCache(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_REMOVEUPDATESTATUSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_REMOVEUPDATESTATUSCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffectiveDeltaTime = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEffectiveDeltaTime { static constexpr ::std::uintptr_t rva = 0x17DAB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectiveDeltaTime"; using Fn = Fn_GetEffectiveDeltaTime; };
    ::System::Single GetEffectiveDeltaTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GETEFFECTIVEDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GETEFFECTIVEDELTATIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateVirtualCameras = ::System::Void (*)(void*, ::Cinemachine::CinemachineCore__UpdateFilter, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateVirtualCameras { static constexpr ::std::uintptr_t rva = 0x17DAA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVirtualCameras"; using Fn = Fn_UpdateVirtualCameras; };
    ::System::Void UpdateVirtualCameras(::Cinemachine::CinemachineCore__UpdateFilter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_UPDATEVIRTUALCAMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineCore__UpdateFilter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_UPDATEVIRTUALCAMERAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ActiveVirtualCamera = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0x17DAB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveVirtualCamera"; using Fn = Fn_get_ActiveVirtualCamera; };
    ::Cinemachine::ICinemachineCamera* get_ActiveVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepCamBFromBlend = ::Cinemachine::ICinemachineCamera* (*)(::Cinemachine::CinemachineBlend*, const ::MethodInfo*);
    struct Hook_DeepCamBFromBlend { static constexpr ::std::uintptr_t rva = 0x17DACF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepCamBFromBlend"; using Fn = Fn_DeepCamBFromBlend; };
    static ::Cinemachine::ICinemachineCamera* DeepCamBFromBlend(::Cinemachine::CinemachineBlend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_DEEPCAMBFROMBLEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(::Cinemachine::CinemachineBlend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_DEEPCAMBFROMBLEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsBlending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlending { static constexpr ::std::uintptr_t rva = 0x17DAB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlending"; using Fn = Fn_get_IsBlending; };
    ::System::Boolean get_IsBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GET_ISBLENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GET_ISBLENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveBlend = ::Cinemachine::CinemachineBlend* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveBlend { static constexpr ::std::uintptr_t rva = 0x17DAB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveBlend"; using Fn = Fn_get_ActiveBlend; };
    ::Cinemachine::CinemachineBlend* get_ActiveBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEBLEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBlend* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GET_ACTIVEBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBrainFrame = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBrainFrame { static constexpr ::std::uintptr_t rva = 0x17DAD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBrainFrame"; using Fn = Fn_GetBrainFrame; };
    ::System::Int32 GetBrainFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GETBRAINFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GETBRAINFRAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCameraOverride = ::System::Int32 (*)(void*, ::System::Int32, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCameraOverride { static constexpr ::std::uintptr_t rva = 0x17DAD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraOverride"; using Fn = Fn_SetCameraOverride; };
    ::System::Int32 SetCameraOverride(::System::Int32 a1, ::Cinemachine::ICinemachineCamera* a2, ::Cinemachine::ICinemachineCamera* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_SETCAMERAOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_SETCAMERAOVERRIDE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReleaseCameraOverride = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleaseCameraOverride { static constexpr ::std::uintptr_t rva = 0x17DAD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCameraOverride"; using Fn = Fn_ReleaseCameraOverride; };
    ::System::Void ReleaseCameraOverride(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_RELEASECAMERAOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_RELEASECAMERAOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessActiveCamera = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ProcessActiveCamera { static constexpr ::std::uintptr_t rva = 0x17DABF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessActiveCamera"; using Fn = Fn_ProcessActiveCamera; };
    ::System::Void ProcessActiveCamera(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_PROCESSACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_PROCESSACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFrame0 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateFrame0 { static constexpr ::std::uintptr_t rva = 0x17DAB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFrame0"; using Fn = Fn_UpdateFrame0; };
    ::System::Void UpdateFrame0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_UPDATEFRAME0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_UPDATEFRAME0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeCurrentBlend = ::System::Void (*)(void*, ::Cinemachine::CinemachineBlend**, ::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeCurrentBlend { static constexpr ::std::uintptr_t rva = 0x17DABA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeCurrentBlend"; using Fn = Fn_ComputeCurrentBlend; };
    ::System::Void ComputeCurrentBlend(::Cinemachine::CinemachineBlend** a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_COMPUTECURRENTBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBlend**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_COMPUTECURRENTBLEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsLive = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsLive { static constexpr ::std::uintptr_t rva = 0x17DA2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLive"; using Fn = Fn_IsLive; };
    ::System::Boolean IsLive(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_ISLIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_ISLIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentCameraState = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCameraState { static constexpr ::std::uintptr_t rva = 0x17DADDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCameraState"; using Fn = Fn_get_CurrentCameraState; };
    ::Cinemachine::CameraState get_CurrentCameraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_GET_CURRENTCAMERASTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_GET_CURRENTCAMERASTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*);
    struct Hook_set_CurrentCameraState { static constexpr ::std::uintptr_t rva = 0x17DADE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCameraState"; using Fn = Fn_set_CurrentCameraState; };
    ::System::Void set_CurrentCameraState(::Cinemachine::CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_SET_CURRENTCAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_SET_CURRENTCAMERASTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TopCameraFromPriorityQueue = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_TopCameraFromPriorityQueue { static constexpr ::std::uintptr_t rva = 0x17DAD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopCameraFromPriorityQueue"; using Fn = Fn_TopCameraFromPriorityQueue; };
    ::Cinemachine::ICinemachineCamera* TopCameraFromPriorityQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_TOPCAMERAFROMPRIORITYQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_TOPCAMERAFROMPRIORITYQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LookupBlend = ::Cinemachine::CinemachineBlendDefinition (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_LookupBlend { static constexpr ::std::uintptr_t rva = 0x17DADAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupBlend"; using Fn = Fn_LookupBlend; };
    ::Cinemachine::CinemachineBlendDefinition LookupBlend(::Cinemachine::ICinemachineCamera* a1, ::Cinemachine::ICinemachineCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_LOOKUPBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBlendDefinition (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_LOOKUPBLEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PushStateToUnityCamera = ::System::Void (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*);
    struct Hook_PushStateToUnityCamera { static constexpr ::std::uintptr_t rva = 0x17DAD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushStateToUnityCamera"; using Fn = Fn_PushStateToUnityCamera; };
    ::System::Void PushStateToUnityCamera(::Cinemachine::CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBRAIN_PUSHSTATETOUNITYCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBRAIN_PUSHSTATETOUNITYCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBrain) == 0x178, "CinemachineBrain size mismatch");
static_assert(offsetof(CinemachineBrain, m_ExtraTimeScale) == 0x18, "CinemachineBrain.m_ExtraTimeScale offset mismatch");
static_assert(offsetof(CinemachineBrain, m_ShowDebugText) == 0x1C, "CinemachineBrain.m_ShowDebugText offset mismatch");
static_assert(offsetof(CinemachineBrain, m_ShowCameraFrustum) == 0x1D, "CinemachineBrain.m_ShowCameraFrustum offset mismatch");
static_assert(offsetof(CinemachineBrain, m_IgnoreTimeScale) == 0x1E, "CinemachineBrain.m_IgnoreTimeScale offset mismatch");
static_assert(offsetof(CinemachineBrain, m_WorldUpOverride) == 0x20, "CinemachineBrain.m_WorldUpOverride offset mismatch");
static_assert(offsetof(CinemachineBrain, m_UpdateMethod) == 0x28, "CinemachineBrain.m_UpdateMethod offset mismatch");
static_assert(offsetof(CinemachineBrain, m_BlendUpdateMethod) == 0x2C, "CinemachineBrain.m_BlendUpdateMethod offset mismatch");
static_assert(offsetof(CinemachineBrain, m_DefaultBlend) == 0x30, "CinemachineBrain.m_DefaultBlend offset mismatch");
static_assert(offsetof(CinemachineBrain, m_CustomBlends) == 0x40, "CinemachineBrain.m_CustomBlends offset mismatch");
static_assert(offsetof(CinemachineBrain, m_OutputCamera) == 0x48, "CinemachineBrain.m_OutputCamera offset mismatch");
static_assert(offsetof(CinemachineBrain, m_CameraCutEvent) == 0x50, "CinemachineBrain.m_CameraCutEvent offset mismatch");
static_assert(offsetof(CinemachineBrain, m_CameraActivatedEvent) == 0x58, "CinemachineBrain.m_CameraActivatedEvent offset mismatch");
static_assert(offsetof(CinemachineBrain, mPhysicsCoroutine) == 0x60, "CinemachineBrain.mPhysicsCoroutine offset mismatch");
static_assert(offsetof(CinemachineBrain, m_IsForceUpdateByPerformanceTimeline) == 0x68, "CinemachineBrain.m_IsForceUpdateByPerformanceTimeline offset mismatch");
static_assert(offsetof(CinemachineBrain, mWaitForFixedUpdate) == 0x70, "CinemachineBrain.mWaitForFixedUpdate offset mismatch");
static_assert(offsetof(CinemachineBrain, mFrameStack) == 0x78, "CinemachineBrain.mFrameStack offset mismatch");
static_assert(offsetof(CinemachineBrain, mNextFrameId) == 0x80, "CinemachineBrain.mNextFrameId offset mismatch");
static_assert(offsetof(CinemachineBrain, mCurrentLiveCameras) == 0x88, "CinemachineBrain.mCurrentLiveCameras offset mismatch");
static_assert(offsetof(CinemachineBrain, mActiveCameraPreviousFrame) == 0x90, "CinemachineBrain.mActiveCameraPreviousFrame offset mismatch");
static_assert(offsetof(CinemachineBrain, m_CurrentCameraState_k_u_BackingField) == 0x98, "CinemachineBrain.m_CurrentCameraState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
