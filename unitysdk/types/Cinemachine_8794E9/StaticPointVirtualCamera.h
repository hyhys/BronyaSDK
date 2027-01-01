#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x17DE9490)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_SETSTATE_OFFSET UNITYSDK_OFFSET(0x17DEB820)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17DEB830)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_NAME_OFFSET UNITYSDK_OFFSET(0x17DEB840)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17DEB850)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x17DEB860)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x17DEB870)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DEB880)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DEB890)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DEB8A0)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DEB8B0)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x17DEB8C0)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_STATE_OFFSET UNITYSDK_OFFSET(0x17DEB8E0)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_VIRTUALCAMERAGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17DEB8F0)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DEB900)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_PARENTCAMERA_OFFSET UNITYSDK_OFFSET(0x17DEB910)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DEB920)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_UPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DEB930)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DEB940)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DEB950)
#define CINEMACHINE_STATICPOINTVIRTUALCAMERA_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DEB960)

namespace Cinemachine {
namespace offsets {
struct StaticPointVirtualCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41393u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LookAt_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_Follow_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DE9490u;
    static constexpr ::std::uintptr_t kRva_SetState = 0x17DEB820u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x17DEB830u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x17DEB840u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x17DEB850u;
    static constexpr int kSlot_get_Description = 5;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x17DEB860u;
    static constexpr int kSlot_get_Priority = 6;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x17DEB870u;
    static constexpr int kSlot_set_Priority = 7;
    static constexpr ::std::uintptr_t kRva_get_LookAt = 0x17DEB880u;
    static constexpr int kSlot_get_LookAt = 8;
    static constexpr ::std::uintptr_t kRva_set_LookAt = 0x17DEB890u;
    static constexpr int kSlot_set_LookAt = 9;
    static constexpr ::std::uintptr_t kRva_get_Follow = 0x17DEB8A0u;
    static constexpr int kSlot_get_Follow = 10;
    static constexpr ::std::uintptr_t kRva_set_Follow = 0x17DEB8B0u;
    static constexpr int kSlot_set_Follow = 11;
    static constexpr ::std::uintptr_t kRva_get_State = 0x17DEB8C0u;
    static constexpr int kSlot_get_State = 12;
    static constexpr ::std::uintptr_t kRva_set_State = 0x17DEB8E0u;
    static constexpr ::std::uintptr_t kRva_get_VirtualCameraGameObject = 0x17DEB8F0u;
    static constexpr int kSlot_get_VirtualCameraGameObject = 13;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DEB900u;
    static constexpr int kSlot_get_IsValid = 14;
    static constexpr ::std::uintptr_t kRva_get_ParentCamera = 0x17DEB910u;
    static constexpr int kSlot_get_ParentCamera = 15;
    static constexpr ::std::uintptr_t kRva_IsLiveChild = 0x17DEB920u;
    static constexpr int kSlot_IsLiveChild = 16;
    static constexpr ::std::uintptr_t kRva_UpdateCameraState = 0x17DEB930u;
    static constexpr int kSlot_UpdateCameraState = 17;
    static constexpr ::std::uintptr_t kRva_InternalUpdateCameraState = 0x17DEB940u;
    static constexpr int kSlot_InternalUpdateCameraState = 18;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DEB950u;
    static constexpr int kSlot_OnTransitionFromCamera = 19;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DEB960u;
    static constexpr int kSlot_OnTargetObjectWarped = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaticPointVirtualCamera_TypeDefinitionIndex = 41393u;
#pragma pack(push, 1)
class StaticPointVirtualCamera : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_LookAt_k_u_BackingField; // 0x10
    ::Cinemachine::CameraState m_State_k_u_BackingField; // 0x18
    ::System::String* m_Name_k_u_BackingField; // 0xF8
    ::UnityEngine::Transform* m_Follow_k_u_BackingField; // 0x100
    ::System::Int32 m_Priority_k_u_BackingField; // 0x108
    ::std::uint8_t _tail_pad_0x10C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cinemachine::CameraState, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DE9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cinemachine::CameraState a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0x17DEB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::Cinemachine::CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x17DEB830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x17DEB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x17DEB850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x17DEB860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x17DEB870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Priority(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_LookAt = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAt { static constexpr ::std::uintptr_t rva = 0x17DEB880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_LookAt"; using Fn = Fn_get_LookAt; };
    ::UnityEngine::Transform* get_LookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_LOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_LOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_LookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_LookAt { static constexpr ::std::uintptr_t rva = 0x17DEB890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_LookAt"; using Fn = Fn_set_LookAt; };
    ::System::Void set_LookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Follow = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Follow { static constexpr ::std::uintptr_t rva = 0x17DEB8A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Follow"; using Fn = Fn_get_Follow; };
    ::UnityEngine::Transform* get_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_FOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_FOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Follow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Follow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Follow { static constexpr ::std::uintptr_t rva = 0x17DEB8B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_Follow"; using Fn = Fn_set_Follow; };
    ::System::Void set_Follow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_FOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Follow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_State = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x17DEB8C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Cinemachine::CameraState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CameraState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CameraState>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x17DEB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::Cinemachine::CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VirtualCameraGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VirtualCameraGameObject { static constexpr ::std::uintptr_t rva = 0x17DEB8F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_VirtualCameraGameObject"; using Fn = Fn_get_VirtualCameraGameObject; };
    ::UnityEngine::GameObject* get_VirtualCameraGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_VIRTUALCAMERAGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_VIRTUALCAMERAGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_VirtualCameraGameObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DEB900u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ParentCamera = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentCamera { static constexpr ::std::uintptr_t rva = 0x17DEB910u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ParentCamera"; using Fn = Fn_get_ParentCamera; };
    ::Cinemachine::ICinemachineCamera* get_ParentCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_PARENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_GET_PARENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::ICinemachineCamera* CallVirtual_get_ParentCamera() {
        return ::unitysdk::invoke_virtual<::Cinemachine::ICinemachineCamera*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IsLiveChild = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsLiveChild { static constexpr ::std::uintptr_t rva = 0x17DEB920u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsLiveChild"; using Fn = Fn_IsLiveChild; };
    ::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_ISLIVECHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_ISLIVECHILD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_UpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17DEB930u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateCameraState"; using Fn = Fn_UpdateCameraState; };
    ::System::Void UpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_UPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_UPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_InternalUpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InternalUpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17DEB940u; static constexpr int slot = 18; static constexpr ::std::string_view name = "InternalUpdateCameraState"; using Fn = Fn_InternalUpdateCameraState; };
    ::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_INTERNALUPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnTransitionFromCamera = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DEB950u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_ONTRANSITIONFROMCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DEB960u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_STATICPOINTVIRTUALCAMERA_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_STATICPOINTVIRTUALCAMERA_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaticPointVirtualCamera) == 0x110, "StaticPointVirtualCamera size mismatch");
static_assert(offsetof(StaticPointVirtualCamera, m_LookAt_k_u_BackingField) == 0x10, "StaticPointVirtualCamera.m_LookAt_k_u_BackingField offset mismatch");
static_assert(offsetof(StaticPointVirtualCamera, m_State_k_u_BackingField) == 0x18, "StaticPointVirtualCamera.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(StaticPointVirtualCamera, m_Name_k_u_BackingField) == 0xF8, "StaticPointVirtualCamera.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(StaticPointVirtualCamera, m_Follow_k_u_BackingField) == 0x100, "StaticPointVirtualCamera.m_Follow_k_u_BackingField offset mismatch");
static_assert(offsetof(StaticPointVirtualCamera, m_Priority_k_u_BackingField) == 0x108, "StaticPointVirtualCamera.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
