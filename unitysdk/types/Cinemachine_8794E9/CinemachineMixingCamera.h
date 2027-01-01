#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineMixingCamera__ValidChildrenMode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x17DD1630)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0x17DCFCF0)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETWEIGHT_OFFSET UNITYSDK_OFFSET(0x17DCFE30)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_GETWEIGHT_OFFSET_2 UNITYSDK_OFFSET(0x17DCFF80)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETWEIGHT_OFFSET_2 UNITYSDK_OFFSET(0x17DD0490)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_LIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DD0620)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_LIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DD0630)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x17DD0640)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DD0670)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DD0680)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DD0690)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DD06A0)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DD06B0)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DD0800)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DD0990)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x17DD09F0)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETCHILDRENMANUAL_OFFSET UNITYSDK_OFFSET(0x17DD0A10)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_INVALIDATELISTOFCHILDRENMANUAL_OFFSET UNITYSDK_OFFSET(0x17DD0B80)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DD0BA0)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DD0F00)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_CHILDCAMERAS_OFFSET UNITYSDK_OFFSET(0x17DD1070)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_INVALIDATELISTOFCHILDREN_OFFSET UNITYSDK_OFFSET(0x17DD09D0)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_VALIDATELISTOFCHILDREN_OFFSET UNITYSDK_OFFSET(0x17DD0100)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DD1090)
#define CINEMACHINE_CINEMACHINEMIXINGCAMERA_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DD12D0)

namespace Cinemachine {
namespace offsets {
struct CinemachineMixingCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41330u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Weight0 = 0x68u;
    static constexpr ::std::size_t kField_m_Weight1 = 0x6Cu;
    static constexpr ::std::size_t kField_m_Weight2 = 0x70u;
    static constexpr ::std::size_t kField_m_Weight3 = 0x74u;
    static constexpr ::std::size_t kField_m_Weight4 = 0x78u;
    static constexpr ::std::size_t kField_m_Weight5 = 0x7Cu;
    static constexpr ::std::size_t kField_m_Weight6 = 0x80u;
    static constexpr ::std::size_t kField_m_Weight7 = 0x84u;
    static constexpr ::std::size_t kField_m_ValidChildrenMode = 0x88u;
    static constexpr ::std::size_t kField_m_State = 0x90u;
    static constexpr ::std::size_t kField_m_LiveChild_k_u_BackingField = 0x170u;
    static constexpr ::std::size_t kField_m_LookAt_k_u_BackingField = 0x178u;
    static constexpr ::std::size_t kField_m_Follow_k_u_BackingField = 0x180u;
    static constexpr ::std::size_t kField_m_ChildCameras = 0x188u;
    static constexpr ::std::size_t kField_m_indexMap = 0x190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DD1630u;
    static constexpr ::std::uintptr_t kRva_GetWeight = 0x17DCFCF0u;
    static constexpr ::std::uintptr_t kRva_SetWeight = 0x17DCFE30u;
    static constexpr ::std::uintptr_t kRva_GetWeight_2 = 0x17DCFF80u;
    static constexpr ::std::uintptr_t kRva_SetWeight_2 = 0x17DD0490u;
    static constexpr ::std::uintptr_t kRva_set_LiveChild = 0x17DD0620u;
    static constexpr ::std::uintptr_t kRva_get_LiveChild = 0x17DD0630u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x17DD0640u;
    static constexpr int kSlot_get_State = 25;
    static constexpr ::std::uintptr_t kRva_get_LookAt = 0x17DD0670u;
    static constexpr int kSlot_get_LookAt = 27;
    static constexpr ::std::uintptr_t kRva_set_LookAt = 0x17DD0680u;
    static constexpr int kSlot_set_LookAt = 28;
    static constexpr ::std::uintptr_t kRva_get_Follow = 0x17DD0690u;
    static constexpr int kSlot_get_Follow = 29;
    static constexpr ::std::uintptr_t kRva_set_Follow = 0x17DD06A0u;
    static constexpr int kSlot_set_Follow = 30;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DD06B0u;
    static constexpr int kSlot_OnTargetObjectWarped = 42;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DD0800u;
    static constexpr int kSlot_ForceCameraPosition = 44;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DD0990u;
    static constexpr int kSlot_OnEnable = 39;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChanged = 0x17DD09F0u;
    static constexpr ::std::uintptr_t kRva_SetChildrenManual = 0x17DD0A10u;
    static constexpr ::std::uintptr_t kRva_InvalidateListOfChildrenManual = 0x17DD0B80u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DD0BA0u;
    static constexpr int kSlot_OnValidate = 38;
    static constexpr ::std::uintptr_t kRva_IsLiveChild = 0x17DD0F00u;
    static constexpr int kSlot_IsLiveChild = 26;
    static constexpr ::std::uintptr_t kRva_get_ChildCameras = 0x17DD1070u;
    static constexpr ::std::uintptr_t kRva_InvalidateListOfChildren = 0x17DD09D0u;
    static constexpr ::std::uintptr_t kRva_ValidateListOfChildren = 0x17DD0100u;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DD1090u;
    static constexpr int kSlot_OnTransitionFromCamera = 34;
    static constexpr ::std::uintptr_t kRva_InternalUpdateCameraState = 0x17DD12D0u;
    static constexpr int kSlot_InternalUpdateCameraState = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineMixingCamera_TypeDefinitionIndex = 41330u;
#pragma pack(push, 1)
class CinemachineMixingCamera : public ::Cinemachine::CinemachineVirtualCameraBase {
public:
    using ValidChildrenMode = ::Cinemachine::CinemachineMixingCamera__ValidChildrenMode;
    ::System::Single m_Weight0; // 0x68
    ::System::Single m_Weight1; // 0x6C
    ::System::Single m_Weight2; // 0x70
    ::System::Single m_Weight3; // 0x74
    ::System::Single m_Weight4; // 0x78
    ::System::Single m_Weight5; // 0x7C
    ::System::Single m_Weight6; // 0x80
    ::System::Single m_Weight7; // 0x84
    ::Cinemachine::CinemachineMixingCamera__ValidChildrenMode m_ValidChildrenMode; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::Cinemachine::CameraState m_State; // 0x90
    ::Cinemachine::ICinemachineCamera* m_LiveChild_k_u_BackingField; // 0x170
    ::UnityEngine::Transform* m_LookAt_k_u_BackingField; // 0x178
    ::UnityEngine::Transform* m_Follow_k_u_BackingField; // 0x180
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* m_ChildCameras; // 0x188
    ::Il2CppDictionary<::Cinemachine::CinemachineVirtualCameraBase*, ::System::Int32>* m_indexMap; // 0x190
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DD1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWeight = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetWeight { static constexpr ::std::uintptr_t rva = 0x17DCFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeight"; using Fn = Fn_GetWeight; };
    ::System::Single GetWeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_GETWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_GETWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWeight = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetWeight { static constexpr ::std::uintptr_t rva = 0x17DCFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWeight"; using Fn = Fn_SetWeight; };
    ::System::Void SetWeight(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETWEIGHT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWeight_2 = ::System::Single (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_GetWeight_2 { static constexpr ::std::uintptr_t rva = 0x17DCFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeight"; using Fn = Fn_GetWeight_2; };
    ::System::Single GetWeight_2(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_GETWEIGHT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_GETWEIGHT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWeight_2 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetWeight_2 { static constexpr ::std::uintptr_t rva = 0x17DD0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWeight"; using Fn = Fn_SetWeight_2; };
    ::System::Void SetWeight_2(::Cinemachine::CinemachineVirtualCameraBase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETWEIGHT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETWEIGHT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_LiveChild = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_LiveChild { static constexpr ::std::uintptr_t rva = 0x17DD0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LiveChild"; using Fn = Fn_set_LiveChild; };
    ::System::Void set_LiveChild(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_LIVECHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_LIVECHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LiveChild = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveChild { static constexpr ::std::uintptr_t rva = 0x17DD0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveChild"; using Fn = Fn_get_LiveChild; };
    ::Cinemachine::ICinemachineCamera* get_LiveChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_LIVECHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_LIVECHILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x17DD0640u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Cinemachine::CameraState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CameraState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CameraState>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_LookAt = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAt { static constexpr ::std::uintptr_t rva = 0x17DD0670u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_LookAt"; using Fn = Fn_get_LookAt; };
    ::UnityEngine::Transform* get_LookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_LOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_LOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_LookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_LookAt { static constexpr ::std::uintptr_t rva = 0x17DD0680u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_LookAt"; using Fn = Fn_set_LookAt; };
    ::System::Void set_LookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_Follow = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Follow { static constexpr ::std::uintptr_t rva = 0x17DD0690u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_Follow"; using Fn = Fn_get_Follow; };
    ::UnityEngine::Transform* get_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_FOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_FOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Follow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_Follow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Follow { static constexpr ::std::uintptr_t rva = 0x17DD06A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_Follow"; using Fn = Fn_set_Follow; };
    ::System::Void set_Follow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_SET_FOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Follow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DD06B0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DD0800u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DD0990u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_OnTransformChildrenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChanged { static constexpr ::std::uintptr_t rva = 0x17DD09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChanged"; using Fn = Fn_OnTransformChildrenChanged; };
    ::System::Void OnTransformChildrenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChildrenManual = ::System::Void (*)(void*, ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>*, const ::MethodInfo*);
    struct Hook_SetChildrenManual { static constexpr ::std::uintptr_t rva = 0x17DD0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChildrenManual"; using Fn = Fn_SetChildrenManual; };
    ::System::Void SetChildrenManual(::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETCHILDRENMANUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_SETCHILDRENMANUAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvalidateListOfChildrenManual = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateListOfChildrenManual { static constexpr ::std::uintptr_t rva = 0x17DD0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateListOfChildrenManual"; using Fn = Fn_InvalidateListOfChildrenManual; };
    ::System::Void InvalidateListOfChildrenManual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_INVALIDATELISTOFCHILDRENMANUAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_INVALIDATELISTOFCHILDRENMANUAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DD0BA0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_IsLiveChild = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsLiveChild { static constexpr ::std::uintptr_t rva = 0x17DD0F00u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsLiveChild"; using Fn = Fn_IsLiveChild; };
    ::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_ISLIVECHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_ISLIVECHILD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_get_ChildCameras = ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildCameras { static constexpr ::std::uintptr_t rva = 0x17DD1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildCameras"; using Fn = Fn_get_ChildCameras; };
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* get_ChildCameras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_CHILDCAMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_GET_CHILDCAMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InvalidateListOfChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateListOfChildren { static constexpr ::std::uintptr_t rva = 0x17DD09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateListOfChildren"; using Fn = Fn_InvalidateListOfChildren; };
    ::System::Void InvalidateListOfChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_INVALIDATELISTOFCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_INVALIDATELISTOFCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateListOfChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateListOfChildren { static constexpr ::std::uintptr_t rva = 0x17DD0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateListOfChildren"; using Fn = Fn_ValidateListOfChildren; };
    ::System::Void ValidateListOfChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_VALIDATELISTOFCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_VALIDATELISTOFCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransitionFromCamera = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DD1090u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_ONTRANSITIONFROMCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_InternalUpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InternalUpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17DD12D0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InternalUpdateCameraState"; using Fn = Fn_InternalUpdateCameraState; };
    ::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEMIXINGCAMERA_INTERNALUPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEMIXINGCAMERA_INTERNALUPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineMixingCamera) == 0x198, "CinemachineMixingCamera size mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Weight0) == 0x68, "CinemachineMixingCamera.m_Weight0 offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Weight1) == 0x6C, "CinemachineMixingCamera.m_Weight1 offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Weight2) == 0x70, "CinemachineMixingCamera.m_Weight2 offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Weight3) == 0x74, "CinemachineMixingCamera.m_Weight3 offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Weight4) == 0x78, "CinemachineMixingCamera.m_Weight4 offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Weight5) == 0x7C, "CinemachineMixingCamera.m_Weight5 offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Weight6) == 0x80, "CinemachineMixingCamera.m_Weight6 offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Weight7) == 0x84, "CinemachineMixingCamera.m_Weight7 offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_ValidChildrenMode) == 0x88, "CinemachineMixingCamera.m_ValidChildrenMode offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_State) == 0x90, "CinemachineMixingCamera.m_State offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_LiveChild_k_u_BackingField) == 0x170, "CinemachineMixingCamera.m_LiveChild_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_LookAt_k_u_BackingField) == 0x178, "CinemachineMixingCamera.m_LookAt_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_Follow_k_u_BackingField) == 0x180, "CinemachineMixingCamera.m_Follow_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_ChildCameras) == 0x188, "CinemachineMixingCamera.m_ChildCameras offset mismatch");
static_assert(offsetof(CinemachineMixingCamera, m_indexMap) == 0x190, "CinemachineMixingCamera.m_indexMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
