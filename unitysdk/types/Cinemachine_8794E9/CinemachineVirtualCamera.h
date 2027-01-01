#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase__BlendHint.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase__TransitionPara.h"
#include "unitysdk/types/Cinemachine_8794E9/LensSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x17DE78B0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x17DE4E60)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DE4E90)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DE4EA0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DC9C40)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DE4EB0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_ONUPDATEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x17DE4EC0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_ONUPDATEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0x17DE4ED0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DE4EE0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DC8640)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DE6090)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17DE6310)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DE6820)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x17DE68F0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_RESET_OFFSET UNITYSDK_OFFSET(0x17DE6900)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_DESTROYPIPELINE_OFFSET UNITYSDK_OFFSET(0x17DE6910)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CREATEPIPELINE_OFFSET UNITYSDK_OFFSET(0x17DE7010)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_INVALIDATECOMPONENTPIPELINE_OFFSET UNITYSDK_OFFSET(0x17DC8FD0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCOMPONENTOWNER_OFFSET UNITYSDK_OFFSET(0x17DC8FB0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCOMPONENTPIPELINE_OFFSET UNITYSDK_OFFSET(0x17DE7110)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCINEMACHINECOMPONENT_OFFSET UNITYSDK_OFFSET(0x17DE6210)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_USERISDRAGGING_OFFSET UNITYSDK_OFFSET(0x17DE7150)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_USERISDRAGGING_OFFSET UNITYSDK_OFFSET(0x17DE7160)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_UPDATECOMPONENTPIPELINE_OFFSET UNITYSDK_OFFSET(0x17DE5130)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SETFLAGSFORHIDDENCHILD_OFFSET UNITYSDK_OFFSET(0x17DE7170)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CALCULATENEWSTATE_OFFSET UNITYSDK_OFFSET(0x17DE5990)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DC54D0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONWORLDWARPED_OFFSET UNITYSDK_OFFSET(0x17DC58E0)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DC7280)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SETSTATERAWPOSITION_OFFSET UNITYSDK_OFFSET(0x17DC9C50)
#define CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DE7430)

namespace Cinemachine {
namespace offsets {
struct CinemachineVirtualCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41352u;
    static constexpr ::std::size_t kSize = 0x1D0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LookAt = 0x68u;
    static constexpr ::std::size_t kField_m_Follow = 0x70u;
    static constexpr ::std::size_t kField_m_Lens = 0x78u;
    static constexpr ::std::size_t kField_m_Transitions = 0xA8u;
    static constexpr ::std::size_t kField_m_LegacyBlendHint = 0xB8u;
    static constexpr ::std::size_t kField_m_OnUpdateVirtualCamera_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_UserIsDragging_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_State = 0xD0u;
    static constexpr ::std::size_t kField_m_ComponentPipeline = 0x1B0u;
    static constexpr ::std::size_t kField_m_ComponentOwner = 0x1B8u;
    static constexpr ::std::size_t kField_mCachedLookAtTarget = 0x1C0u;
    static constexpr ::std::size_t kField_mCachedLookAtTargetVcam = 0x1C8u;
    static constexpr ::std::uint32_t kStatic_DestroyPipelineOverride = 0x23A90u;
    static constexpr ::std::uint32_t kStatic_CreatePipelineOverride = 0x23A98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DE78B0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x17DE4E60u;
    static constexpr int kSlot_get_State = 25;
    static constexpr ::std::uintptr_t kRva_get_LookAt = 0x17DE4E90u;
    static constexpr int kSlot_get_LookAt = 27;
    static constexpr ::std::uintptr_t kRva_set_LookAt = 0x17DE4EA0u;
    static constexpr int kSlot_set_LookAt = 28;
    static constexpr ::std::uintptr_t kRva_get_Follow = 0x17DC9C40u;
    static constexpr int kSlot_get_Follow = 29;
    static constexpr ::std::uintptr_t kRva_set_Follow = 0x17DE4EB0u;
    static constexpr int kSlot_set_Follow = 30;
    static constexpr ::std::uintptr_t kRva_get_OnUpdateVirtualCamera = 0x17DE4EC0u;
    static constexpr ::std::uintptr_t kRva_set_OnUpdateVirtualCamera = 0x17DE4ED0u;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DE4EE0u;
    static constexpr int kSlot_GetMaxDampTime = 21;
    static constexpr ::std::uintptr_t kRva_InternalUpdateCameraState = 0x17DC8640u;
    static constexpr int kSlot_InternalUpdateCameraState = 33;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DE6090u;
    static constexpr int kSlot_OnEnable = 39;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17DE6310u;
    static constexpr int kSlot_OnDestroy = 35;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DE6820u;
    static constexpr int kSlot_OnValidate = 38;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChanged = 0x17DE68F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DE6900u;
    static constexpr ::std::uintptr_t kRva_DestroyPipeline = 0x17DE6910u;
    static constexpr ::std::uintptr_t kRva_CreatePipeline = 0x17DE7010u;
    static constexpr ::std::uintptr_t kRva_InvalidateComponentPipeline = 0x17DC8FD0u;
    static constexpr ::std::uintptr_t kRva_GetComponentOwner = 0x17DC8FB0u;
    static constexpr ::std::uintptr_t kRva_GetComponentPipeline = 0x17DE7110u;
    static constexpr ::std::uintptr_t kRva_GetCinemachineComponent = 0x17DE6210u;
    static constexpr ::std::uintptr_t kRva_get_UserIsDragging = 0x17DE7150u;
    static constexpr ::std::uintptr_t kRva_set_UserIsDragging = 0x17DE7160u;
    static constexpr ::std::uintptr_t kRva_UpdateComponentPipeline = 0x17DE5130u;
    static constexpr ::std::uintptr_t kRva_SetFlagsForHiddenChild = 0x17DE7170u;
    static constexpr ::std::uintptr_t kRva_CalculateNewState = 0x17DE5990u;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DC54D0u;
    static constexpr int kSlot_OnTargetObjectWarped = 42;
    static constexpr ::std::uintptr_t kRva_OnWorldWarped = 0x17DC58E0u;
    static constexpr int kSlot_OnWorldWarped = 43;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DC7280u;
    static constexpr int kSlot_ForceCameraPosition = 44;
    static constexpr ::std::uintptr_t kRva_SetStateRawPosition = 0x17DC9C50u;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DE7430u;
    static constexpr int kSlot_OnTransitionFromCamera = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineVirtualCamera_TypeDefinitionIndex = 41352u;
#pragma pack(push, 1)
class CinemachineVirtualCamera : public ::Cinemachine::CinemachineVirtualCameraBase {
public:
    using OnUpdateVirtualCameraDelegate = ::Cinemachine::CinemachineVirtualCamera__OnUpdateVirtualCameraDelegate;
    using CreatePipelineDelegate = ::Cinemachine::CinemachineVirtualCamera__CreatePipelineDelegate;
    using DestroyPipelineDelegate = ::Cinemachine::CinemachineVirtualCamera__DestroyPipelineDelegate;
    using u_u_c = ::Cinemachine::CinemachineVirtualCamera__u_u_c;
    ::UnityEngine::Transform* m_LookAt; // 0x68
    ::UnityEngine::Transform* m_Follow; // 0x70
    ::Cinemachine::LensSettings m_Lens; // 0x78
    ::std::uint8_t _pad_0xA4[0x4];
    ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams m_Transitions; // 0xA8
    ::Cinemachine::CinemachineVirtualCameraBase__BlendHint m_LegacyBlendHint; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::Cinemachine::CinemachineVirtualCamera__OnUpdateVirtualCameraDelegate* m_OnUpdateVirtualCamera_k_u_BackingField; // 0xC0
    ::System::Boolean m_UserIsDragging_k_u_BackingField; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::Cinemachine::CameraState m_State; // 0xD0
    ::Il2CppArray<::Cinemachine::CinemachineComponentBase*>* m_ComponentPipeline; // 0x1B0
    ::UnityEngine::Transform* m_ComponentOwner; // 0x1B8
    ::UnityEngine::Transform* mCachedLookAtTarget; // 0x1C0
    ::Cinemachine::CinemachineVirtualCameraBase* mCachedLookAtTargetVcam; // 0x1C8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::CinemachineVirtualCamera__DestroyPipelineDelegate** StaticGet_DestroyPipelineOverride() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineVirtualCamera__DestroyPipelineDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineVirtualCamera_TypeDefinitionIndex, 0x23A90u));
    }
    [[nodiscard]] static ::Cinemachine::CinemachineVirtualCamera__CreatePipelineDelegate** StaticGet_CreatePipelineOverride() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineVirtualCamera__CreatePipelineDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineVirtualCamera_TypeDefinitionIndex, 0x23A98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DE78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x17DE4E60u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Cinemachine::CameraState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CameraState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CameraState>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_LookAt = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAt { static constexpr ::std::uintptr_t rva = 0x17DE4E90u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_LookAt"; using Fn = Fn_get_LookAt; };
    ::UnityEngine::Transform* get_LookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_LOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_LOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_LookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_LookAt { static constexpr ::std::uintptr_t rva = 0x17DE4EA0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_LookAt"; using Fn = Fn_set_LookAt; };
    ::System::Void set_LookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_Follow = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Follow { static constexpr ::std::uintptr_t rva = 0x17DC9C40u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_Follow"; using Fn = Fn_get_Follow; };
    ::UnityEngine::Transform* get_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_FOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_FOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Follow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_Follow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Follow { static constexpr ::std::uintptr_t rva = 0x17DE4EB0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_Follow"; using Fn = Fn_set_Follow; };
    ::System::Void set_Follow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_FOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Follow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_OnUpdateVirtualCamera = ::Cinemachine::CinemachineVirtualCamera__OnUpdateVirtualCameraDelegate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnUpdateVirtualCamera { static constexpr ::std::uintptr_t rva = 0x17DE4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnUpdateVirtualCamera"; using Fn = Fn_get_OnUpdateVirtualCamera; };
    ::Cinemachine::CinemachineVirtualCamera__OnUpdateVirtualCameraDelegate* get_OnUpdateVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_ONUPDATEVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera__OnUpdateVirtualCameraDelegate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_ONUPDATEVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnUpdateVirtualCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera__OnUpdateVirtualCameraDelegate*, const ::MethodInfo*);
    struct Hook_set_OnUpdateVirtualCamera { static constexpr ::std::uintptr_t rva = 0x17DE4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnUpdateVirtualCamera"; using Fn = Fn_set_OnUpdateVirtualCamera; };
    ::System::Void set_OnUpdateVirtualCamera(::Cinemachine::CinemachineVirtualCamera__OnUpdateVirtualCameraDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_ONUPDATEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera__OnUpdateVirtualCameraDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_ONUPDATEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DE4EE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_InternalUpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InternalUpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17DC8640u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InternalUpdateCameraState"; using Fn = Fn_InternalUpdateCameraState; };
    ::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DE6090u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17DE6310u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DE6820u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnTransformChildrenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChanged { static constexpr ::std::uintptr_t rva = 0x17DE68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChanged"; using Fn = Fn_OnTransformChildrenChanged; };
    ::System::Void OnTransformChildrenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DE6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyPipeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPipeline { static constexpr ::std::uintptr_t rva = 0x17DE6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyPipeline"; using Fn = Fn_DestroyPipeline; };
    ::System::Void DestroyPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_DESTROYPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_DESTROYPIPELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePipeline = ::UnityEngine::Transform* (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_CreatePipeline { static constexpr ::std::uintptr_t rva = 0x17DE7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePipeline"; using Fn = Fn_CreatePipeline; };
    ::UnityEngine::Transform* CreatePipeline(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CREATEPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CREATEPIPELINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvalidateComponentPipeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateComponentPipeline { static constexpr ::std::uintptr_t rva = 0x17DC8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateComponentPipeline"; using Fn = Fn_InvalidateComponentPipeline; };
    ::System::Void InvalidateComponentPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_INVALIDATECOMPONENTPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_INVALIDATECOMPONENTPIPELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponentOwner = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentOwner { static constexpr ::std::uintptr_t rva = 0x17DC8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentOwner"; using Fn = Fn_GetComponentOwner; };
    ::UnityEngine::Transform* GetComponentOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCOMPONENTOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCOMPONENTOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponentPipeline = ::Il2CppArray<::Cinemachine::CinemachineComponentBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentPipeline { static constexpr ::std::uintptr_t rva = 0x17DE7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentPipeline"; using Fn = Fn_GetComponentPipeline; };
    ::Il2CppArray<::Cinemachine::CinemachineComponentBase*>* GetComponentPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCOMPONENTPIPELINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Cinemachine::CinemachineComponentBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCOMPONENTPIPELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCinemachineComponent = ::Cinemachine::CinemachineComponentBase* (*)(void*, ::Cinemachine::CinemachineCore__Stage, const ::MethodInfo*);
    struct Hook_GetCinemachineComponent { static constexpr ::std::uintptr_t rva = 0x17DE6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCinemachineComponent"; using Fn = Fn_GetCinemachineComponent; };
    ::Cinemachine::CinemachineComponentBase* GetCinemachineComponent(::Cinemachine::CinemachineCore__Stage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCINEMACHINECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineComponentBase* (*)(void*, ::Cinemachine::CinemachineCore__Stage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GETCINEMACHINECOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserIsDragging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserIsDragging { static constexpr ::std::uintptr_t rva = 0x17DE7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserIsDragging"; using Fn = Fn_get_UserIsDragging; };
    ::System::Boolean get_UserIsDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_USERISDRAGGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_GET_USERISDRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserIsDragging = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UserIsDragging { static constexpr ::std::uintptr_t rva = 0x17DE7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserIsDragging"; using Fn = Fn_set_UserIsDragging; };
    ::System::Void set_UserIsDragging(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_USERISDRAGGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SET_USERISDRAGGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateComponentPipeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateComponentPipeline { static constexpr ::std::uintptr_t rva = 0x17DE5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateComponentPipeline"; using Fn = Fn_UpdateComponentPipeline; };
    ::System::Void UpdateComponentPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_UPDATECOMPONENTPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_UPDATECOMPONENTPIPELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFlagsForHiddenChild = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetFlagsForHiddenChild { static constexpr ::std::uintptr_t rva = 0x17DE7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlagsForHiddenChild"; using Fn = Fn_SetFlagsForHiddenChild; };
    static ::System::Void SetFlagsForHiddenChild(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SETFLAGSFORHIDDENCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SETFLAGSFORHIDDENCHILD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalculateNewState = ::Cinemachine::CameraState (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CalculateNewState { static constexpr ::std::uintptr_t rva = 0x17DE5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateNewState"; using Fn = Fn_CalculateNewState; };
    ::Cinemachine::CameraState CalculateNewState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CALCULATENEWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_CALCULATENEWSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DC54D0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_OnWorldWarped = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnWorldWarped { static constexpr ::std::uintptr_t rva = 0x17DC58E0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnWorldWarped"; using Fn = Fn_OnWorldWarped; };
    ::System::Void OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONWORLDWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONWORLDWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DC7280u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_SetStateRawPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetStateRawPosition { static constexpr ::std::uintptr_t rva = 0x17DC9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateRawPosition"; using Fn = Fn_SetStateRawPosition; };
    ::System::Void SetStateRawPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SETSTATERAWPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_SETSTATERAWPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTransitionFromCamera = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DE7430u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineVirtualCamera) == 0x1D0, "CinemachineVirtualCamera size mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_LookAt) == 0x68, "CinemachineVirtualCamera.m_LookAt offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_Follow) == 0x70, "CinemachineVirtualCamera.m_Follow offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_Lens) == 0x78, "CinemachineVirtualCamera.m_Lens offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_Transitions) == 0xA8, "CinemachineVirtualCamera.m_Transitions offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_LegacyBlendHint) == 0xB8, "CinemachineVirtualCamera.m_LegacyBlendHint offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_OnUpdateVirtualCamera_k_u_BackingField) == 0xC0, "CinemachineVirtualCamera.m_OnUpdateVirtualCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_UserIsDragging_k_u_BackingField) == 0xC8, "CinemachineVirtualCamera.m_UserIsDragging_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_State) == 0xD0, "CinemachineVirtualCamera.m_State offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_ComponentPipeline) == 0x1B0, "CinemachineVirtualCamera.m_ComponentPipeline offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, m_ComponentOwner) == 0x1B8, "CinemachineVirtualCamera.m_ComponentOwner offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, mCachedLookAtTarget) == 0x1C0, "CinemachineVirtualCamera.mCachedLookAtTarget offset mismatch");
static_assert(offsetof(CinemachineVirtualCamera, mCachedLookAtTargetVcam) == 0x1C8, "CinemachineVirtualCamera.mCachedLookAtTargetVcam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
