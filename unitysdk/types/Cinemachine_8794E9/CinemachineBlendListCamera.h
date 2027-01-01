#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA8F10)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17DA6D90)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_LIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DA6EF0)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_LIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DA6F00)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DA6F10)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x17DA6F30)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DA6F60)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DA6F70)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DA6F80)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DA6F90)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DA6FA0)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DA73B0)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DA7540)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_TRANSITIONINGFROM_OFFSET UNITYSDK_OFFSET(0x17DA8100)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_TRANSITIONINGFROM_OFFSET UNITYSDK_OFFSET(0x17DA8110)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DA7980)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DA8920)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17DA8A80)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x17DA8B90)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONGUIHANDLER_OFFSET UNITYSDK_OFFSET(0x17DA8BB0)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_CHILDCAMERAS_OFFSET UNITYSDK_OFFSET(0x17DA8D70)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_ISBLENDING_OFFSET UNITYSDK_OFFSET(0x17DA8D90)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_INVALIDATELISTOFCHILDREN_OFFSET UNITYSDK_OFFSET(0x17DA8A60)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_UPDATELISTOFCHILDREN_OFFSET UNITYSDK_OFFSET(0x17DA70F0)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_VALIDATEINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x17DA8DA0)
#define CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ADVANCECURRENTINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x17DA8120)

namespace Cinemachine {
namespace offsets {
struct CinemachineBlendListCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41303u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LookAt = 0x68u;
    static constexpr ::std::size_t kField_m_Follow = 0x70u;
    static constexpr ::std::size_t kField_m_ShowDebugText = 0x78u;
    static constexpr ::std::size_t kField_m_Loop = 0x79u;
    static constexpr ::std::size_t kField_m_ChildCameras = 0x80u;
    static constexpr ::std::size_t kField_m_Instructions = 0x88u;
    static constexpr ::std::size_t kField_m_LiveChild_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_TransitioningFrom_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_State = 0xA0u;
    static constexpr ::std::size_t kField_mActivationTime = 0x180u;
    static constexpr ::std::size_t kField_mCurrentInstruction = 0x184u;
    static constexpr ::std::size_t kField_mActiveBlend = 0x188u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA8F10u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x17DA6D90u;
    static constexpr int kSlot_get_Description = 24;
    static constexpr ::std::uintptr_t kRva_set_LiveChild = 0x17DA6EF0u;
    static constexpr ::std::uintptr_t kRva_get_LiveChild = 0x17DA6F00u;
    static constexpr ::std::uintptr_t kRva_IsLiveChild = 0x17DA6F10u;
    static constexpr int kSlot_IsLiveChild = 26;
    static constexpr ::std::uintptr_t kRva_get_State = 0x17DA6F30u;
    static constexpr int kSlot_get_State = 25;
    static constexpr ::std::uintptr_t kRva_get_LookAt = 0x17DA6F60u;
    static constexpr int kSlot_get_LookAt = 27;
    static constexpr ::std::uintptr_t kRva_set_LookAt = 0x17DA6F70u;
    static constexpr int kSlot_set_LookAt = 28;
    static constexpr ::std::uintptr_t kRva_get_Follow = 0x17DA6F80u;
    static constexpr int kSlot_get_Follow = 29;
    static constexpr ::std::uintptr_t kRva_set_Follow = 0x17DA6F90u;
    static constexpr int kSlot_set_Follow = 30;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DA6FA0u;
    static constexpr int kSlot_OnTargetObjectWarped = 42;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DA73B0u;
    static constexpr int kSlot_ForceCameraPosition = 44;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DA7540u;
    static constexpr int kSlot_OnTransitionFromCamera = 34;
    static constexpr ::std::uintptr_t kRva_get_TransitioningFrom = 0x17DA8100u;
    static constexpr ::std::uintptr_t kRva_set_TransitioningFrom = 0x17DA8110u;
    static constexpr ::std::uintptr_t kRva_InternalUpdateCameraState = 0x17DA7980u;
    static constexpr int kSlot_InternalUpdateCameraState = 33;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DA8920u;
    static constexpr int kSlot_OnEnable = 39;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17DA8A80u;
    static constexpr int kSlot_OnDisable = 40;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChanged = 0x17DA8B90u;
    static constexpr ::std::uintptr_t kRva_OnGuiHandler = 0x17DA8BB0u;
    static constexpr ::std::uintptr_t kRva_get_ChildCameras = 0x17DA8D70u;
    static constexpr ::std::uintptr_t kRva_get_IsBlending = 0x17DA8D90u;
    static constexpr ::std::uintptr_t kRva_InvalidateListOfChildren = 0x17DA8A60u;
    static constexpr ::std::uintptr_t kRva_UpdateListOfChildren = 0x17DA70F0u;
    static constexpr ::std::uintptr_t kRva_ValidateInstructions = 0x17DA8DA0u;
    static constexpr ::std::uintptr_t kRva_AdvanceCurrentInstruction = 0x17DA8120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBlendListCamera_TypeDefinitionIndex = 41303u;
#pragma pack(push, 1)
class CinemachineBlendListCamera : public ::Cinemachine::CinemachineVirtualCameraBase {
public:
    using Instruction = ::Cinemachine::CinemachineBlendListCamera__Instruction;
    ::UnityEngine::Transform* m_LookAt; // 0x68
    ::UnityEngine::Transform* m_Follow; // 0x70
    ::System::Boolean m_ShowDebugText; // 0x78
    ::System::Boolean m_Loop; // 0x79
    ::std::uint8_t _pad_0x7A[0x6];
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* m_ChildCameras; // 0x80
    ::Il2CppArray<::Cinemachine::CinemachineBlendListCamera__Instruction>* m_Instructions; // 0x88
    ::Cinemachine::ICinemachineCamera* m_LiveChild_k_u_BackingField; // 0x90
    ::Cinemachine::ICinemachineCamera* m_TransitioningFrom_k_u_BackingField; // 0x98
    ::Cinemachine::CameraState m_State; // 0xA0
    ::System::Single mActivationTime; // 0x180
    ::System::Int32 mCurrentInstruction; // 0x184
    ::Cinemachine::CinemachineBlend* mActiveBlend; // 0x188
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x17DA6D90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_LiveChild = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_LiveChild { static constexpr ::std::uintptr_t rva = 0x17DA6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LiveChild"; using Fn = Fn_set_LiveChild; };
    ::System::Void set_LiveChild(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_LIVECHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_LIVECHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LiveChild = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveChild { static constexpr ::std::uintptr_t rva = 0x17DA6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveChild"; using Fn = Fn_get_LiveChild; };
    ::Cinemachine::ICinemachineCamera* get_LiveChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_LIVECHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_LIVECHILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLiveChild = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsLiveChild { static constexpr ::std::uintptr_t rva = 0x17DA6F10u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsLiveChild"; using Fn = Fn_IsLiveChild; };
    ::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ISLIVECHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ISLIVECHILD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_get_State = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x17DA6F30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Cinemachine::CameraState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CameraState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CameraState>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_LookAt = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAt { static constexpr ::std::uintptr_t rva = 0x17DA6F60u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_LookAt"; using Fn = Fn_get_LookAt; };
    ::UnityEngine::Transform* get_LookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_LOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_LOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_LookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_LookAt { static constexpr ::std::uintptr_t rva = 0x17DA6F70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_LookAt"; using Fn = Fn_set_LookAt; };
    ::System::Void set_LookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_Follow = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Follow { static constexpr ::std::uintptr_t rva = 0x17DA6F80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_Follow"; using Fn = Fn_get_Follow; };
    ::UnityEngine::Transform* get_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_FOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_FOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Follow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_Follow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Follow { static constexpr ::std::uintptr_t rva = 0x17DA6F90u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_Follow"; using Fn = Fn_set_Follow; };
    ::System::Void set_Follow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_FOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Follow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DA6FA0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DA73B0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_OnTransitionFromCamera = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DA7540u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTRANSITIONFROMCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_get_TransitioningFrom = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitioningFrom { static constexpr ::std::uintptr_t rva = 0x17DA8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitioningFrom"; using Fn = Fn_get_TransitioningFrom; };
    ::Cinemachine::ICinemachineCamera* get_TransitioningFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_TRANSITIONINGFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_TRANSITIONINGFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitioningFrom = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_TransitioningFrom { static constexpr ::std::uintptr_t rva = 0x17DA8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitioningFrom"; using Fn = Fn_set_TransitioningFrom; };
    ::System::Void set_TransitioningFrom(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_TRANSITIONINGFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_SET_TRANSITIONINGFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalUpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InternalUpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17DA7980u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InternalUpdateCameraState"; using Fn = Fn_InternalUpdateCameraState; };
    ::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_INTERNALUPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_INTERNALUPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DA8920u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17DA8A80u; static constexpr int slot = 40; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_OnTransformChildrenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChanged { static constexpr ::std::uintptr_t rva = 0x17DA8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChanged"; using Fn = Fn_OnTransformChildrenChanged; };
    ::System::Void OnTransformChildrenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGuiHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGuiHandler { static constexpr ::std::uintptr_t rva = 0x17DA8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGuiHandler"; using Fn = Fn_OnGuiHandler; };
    ::System::Void OnGuiHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONGUIHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ONGUIHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildCameras = ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildCameras { static constexpr ::std::uintptr_t rva = 0x17DA8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildCameras"; using Fn = Fn_get_ChildCameras; };
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* get_ChildCameras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_CHILDCAMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_CHILDCAMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlending { static constexpr ::std::uintptr_t rva = 0x17DA8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlending"; using Fn = Fn_get_IsBlending; };
    ::System::Boolean get_IsBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_ISBLENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_GET_ISBLENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateListOfChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateListOfChildren { static constexpr ::std::uintptr_t rva = 0x17DA8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateListOfChildren"; using Fn = Fn_InvalidateListOfChildren; };
    ::System::Void InvalidateListOfChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_INVALIDATELISTOFCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_INVALIDATELISTOFCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateListOfChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateListOfChildren { static constexpr ::std::uintptr_t rva = 0x17DA70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateListOfChildren"; using Fn = Fn_UpdateListOfChildren; };
    ::System::Void UpdateListOfChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_UPDATELISTOFCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_UPDATELISTOFCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateInstructions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateInstructions { static constexpr ::std::uintptr_t rva = 0x17DA8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateInstructions"; using Fn = Fn_ValidateInstructions; };
    ::System::Void ValidateInstructions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_VALIDATEINSTRUCTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_VALIDATEINSTRUCTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdvanceCurrentInstruction = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AdvanceCurrentInstruction { static constexpr ::std::uintptr_t rva = 0x17DA8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdvanceCurrentInstruction"; using Fn = Fn_AdvanceCurrentInstruction; };
    ::System::Void AdvanceCurrentInstruction(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ADVANCECURRENTINSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDLISTCAMERA_ADVANCECURRENTINSTRUCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBlendListCamera) == 0x190, "CinemachineBlendListCamera size mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_LookAt) == 0x68, "CinemachineBlendListCamera.m_LookAt offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_Follow) == 0x70, "CinemachineBlendListCamera.m_Follow offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_ShowDebugText) == 0x78, "CinemachineBlendListCamera.m_ShowDebugText offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_Loop) == 0x79, "CinemachineBlendListCamera.m_Loop offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_ChildCameras) == 0x80, "CinemachineBlendListCamera.m_ChildCameras offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_Instructions) == 0x88, "CinemachineBlendListCamera.m_Instructions offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_LiveChild_k_u_BackingField) == 0x90, "CinemachineBlendListCamera.m_LiveChild_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_TransitioningFrom_k_u_BackingField) == 0x98, "CinemachineBlendListCamera.m_TransitioningFrom_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, m_State) == 0xA0, "CinemachineBlendListCamera.m_State offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, mActivationTime) == 0x180, "CinemachineBlendListCamera.mActivationTime offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, mCurrentInstruction) == 0x184, "CinemachineBlendListCamera.mCurrentInstruction offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera, mActiveBlend) == 0x188, "CinemachineBlendListCamera.mActiveBlend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
