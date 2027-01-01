#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xF31B5D0)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF31AA00)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0xF31ABA0)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF31AC80)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0xF31ACA0)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0xF31AD00)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0xF31AD60)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0xF31ADC0)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xF31AE20)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0xF31AEF0)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xF31B060)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xF31B2B0)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xF31B580)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xF31B590)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_ISBLENDING_OFFSET UNITYSDK_OFFSET(0xF31B5A0)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_TRANSITIONINGFROM_OFFSET UNITYSDK_OFFSET(0xF31B5B0)
#define CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_TRANSITIONINGFROM_OFFSET UNITYSDK_OFFSET(0xF31B5C0)

namespace Cinemachine {
namespace offsets {
struct CinemachineCRPVirtualCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51571u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActiveVirtualCamera_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x70u;
    static constexpr ::std::size_t kField_MEEOBDFDOGL = 0x150u;
    static constexpr ::std::size_t kField_m_TransitioningFrom_k_u_BackingField = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF31B5D0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xF31AA00u;
    static constexpr int kSlot_get_Description = 24;
    static constexpr ::std::uintptr_t kRva_IsLiveChild = 0xF31ABA0u;
    static constexpr int kSlot_IsLiveChild = 26;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF31AC80u;
    static constexpr int kSlot_get_State = 25;
    static constexpr ::std::uintptr_t kRva_get_LookAt = 0xF31ACA0u;
    static constexpr int kSlot_get_LookAt = 27;
    static constexpr ::std::uintptr_t kRva_set_LookAt = 0xF31AD00u;
    static constexpr int kSlot_set_LookAt = 28;
    static constexpr ::std::uintptr_t kRva_get_Follow = 0xF31AD60u;
    static constexpr int kSlot_get_Follow = 29;
    static constexpr ::std::uintptr_t kRva_set_Follow = 0xF31ADC0u;
    static constexpr int kSlot_set_Follow = 30;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0xF31AE20u;
    static constexpr int kSlot_ForceCameraPosition = 44;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0xF31AEF0u;
    static constexpr int kSlot_OnTransitionFromCamera = 34;
    static constexpr ::std::uintptr_t kRva_InternalUpdateCameraState = 0xF31B060u;
    static constexpr int kSlot_InternalUpdateCameraState = 33;
    static constexpr ::std::uintptr_t kRva_ActiveCamera = 0xF31B2B0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveVirtualCamera = 0xF31B580u;
    static constexpr ::std::uintptr_t kRva_set_ActiveVirtualCamera = 0xF31B590u;
    static constexpr ::std::uintptr_t kRva_get_IsBlending = 0xF31B5A0u;
    static constexpr ::std::uintptr_t kRva_get_TransitioningFrom = 0xF31B5B0u;
    static constexpr ::std::uintptr_t kRva_set_TransitioningFrom = 0xF31B5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineCRPVirtualCamera_TypeDefinitionIndex = 51571u;
#pragma pack(push, 1)
class CinemachineCRPVirtualCamera : public ::Cinemachine::CinemachineVirtualCameraBase {
public:
    ::Cinemachine::CinemachineVirtualCamera* m_ActiveVirtualCamera_k_u_BackingField; // 0x68
    ::Cinemachine::CameraState DLNIGFGLPLJ; // 0x70
    ::Cinemachine::CinemachineBlend* MEEOBDFDOGL; // 0x150
    ::Cinemachine::ICinemachineCamera* m_TransitioningFrom_k_u_BackingField; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF31B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xF31AA00u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_IsLiveChild = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsLiveChild { static constexpr ::std::uintptr_t rva = 0xF31ABA0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsLiveChild"; using Fn = Fn_IsLiveChild; };
    ::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ISLIVECHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ISLIVECHILD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_get_State = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF31AC80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Cinemachine::CameraState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CameraState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CameraState>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_LookAt = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAt { static constexpr ::std::uintptr_t rva = 0xF31ACA0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_LookAt"; using Fn = Fn_get_LookAt; };
    ::UnityEngine::Transform* get_LookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_LOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_LOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_LookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_LookAt { static constexpr ::std::uintptr_t rva = 0xF31AD00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_LookAt"; using Fn = Fn_set_LookAt; };
    ::System::Void set_LookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_Follow = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Follow { static constexpr ::std::uintptr_t rva = 0xF31AD60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_Follow"; using Fn = Fn_get_Follow; };
    ::UnityEngine::Transform* get_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_FOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_FOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Follow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_Follow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Follow { static constexpr ::std::uintptr_t rva = 0xF31ADC0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_Follow"; using Fn = Fn_set_Follow; };
    ::System::Void set_Follow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_FOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Follow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0xF31AE20u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_OnTransitionFromCamera = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0xF31AEF0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_InternalUpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InternalUpdateCameraState { static constexpr ::std::uintptr_t rva = 0xF31B060u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InternalUpdateCameraState"; using Fn = Fn_InternalUpdateCameraState; };
    ::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_ActiveCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineBlendDefinition, const ::MethodInfo*);
    struct Hook_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xF31B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveCamera"; using Fn = Fn_ActiveCamera; };
    ::System::Void ActiveCamera(::Cinemachine::CinemachineVirtualCamera* a1, ::Cinemachine::CinemachineBlendDefinition a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::Cinemachine::CinemachineBlendDefinition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_ACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ActiveVirtualCamera = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xF31B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveVirtualCamera"; using Fn = Fn_get_ActiveVirtualCamera; };
    ::Cinemachine::CinemachineVirtualCamera* get_ActiveVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_ACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_ACTIVEVIRTUALCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveVirtualCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_set_ActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xF31B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveVirtualCamera"; using Fn = Fn_set_ActiveVirtualCamera; };
    ::System::Void set_ActiveVirtualCamera(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_ACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_ACTIVEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBlending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlending { static constexpr ::std::uintptr_t rva = 0xF31B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlending"; using Fn = Fn_get_IsBlending; };
    ::System::Boolean get_IsBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_ISBLENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_ISBLENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransitioningFrom = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitioningFrom { static constexpr ::std::uintptr_t rva = 0xF31B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitioningFrom"; using Fn = Fn_get_TransitioningFrom; };
    ::Cinemachine::ICinemachineCamera* get_TransitioningFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_TRANSITIONINGFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_GET_TRANSITIONINGFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitioningFrom = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_TransitioningFrom { static constexpr ::std::uintptr_t rva = 0xF31B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitioningFrom"; using Fn = Fn_set_TransitioningFrom; };
    ::System::Void set_TransitioningFrom(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_TRANSITIONINGFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECRPVIRTUALCAMERA_SET_TRANSITIONINGFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineCRPVirtualCamera) == 0x160, "CinemachineCRPVirtualCamera size mismatch");
static_assert(offsetof(CinemachineCRPVirtualCamera, m_ActiveVirtualCamera_k_u_BackingField) == 0x68, "CinemachineCRPVirtualCamera.m_ActiveVirtualCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineCRPVirtualCamera, DLNIGFGLPLJ) == 0x70, "CinemachineCRPVirtualCamera.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(CinemachineCRPVirtualCamera, MEEOBDFDOGL) == 0x150, "CinemachineCRPVirtualCamera.MEEOBDFDOGL offset mismatch");
static_assert(offsetof(CinemachineCRPVirtualCamera, m_TransitioningFrom_k_u_BackingField) == 0x158, "CinemachineCRPVirtualCamera.m_TransitioningFrom_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
