#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/AxisState.h"
#include "unitysdk/types/Cinemachine_8794E9/AxisState__Recentering.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachinePOV__RecenterTargetMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEPOV_CTOR_OFFSET UNITYSDK_OFFSET(0x17DD7DC0)
#define CINEMACHINE_CINEMACHINEPOV_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DD6740)
#define CINEMACHINE_CINEMACHINEPOV_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x17DD6750)
#define CINEMACHINE_CINEMACHINEPOV_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DD6760)
#define CINEMACHINE_CINEMACHINEPOV_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DD6810)
#define CINEMACHINE_CINEMACHINEPOV_UPDATEINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0x17DD68A0)
#define CINEMACHINE_CINEMACHINEPOV_PREPIPELINEMUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DD6930)
#define CINEMACHINE_CINEMACHINEPOV_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DD6940)
#define CINEMACHINE_CINEMACHINEPOV_GETRECENTERTARGET_OFFSET UNITYSDK_OFFSET(0x17DD6D50)
#define CINEMACHINE_CINEMACHINEPOV_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DD71F0)
#define CINEMACHINE_CINEMACHINEPOV_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DD7A60)
#define CINEMACHINE_CINEMACHINEPOV_SETAXESFORROTATION_OFFSET UNITYSDK_OFFSET(0x17DD7210)

namespace Cinemachine {
namespace offsets {
struct CinemachinePOV_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41374u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecenterTarget = 0x50u;
    static constexpr ::std::size_t kField_m_VerticalAxis = 0x58u;
    static constexpr ::std::size_t kField_m_VerticalRecentering = 0xD0u;
    static constexpr ::std::size_t kField_m_HorizontalAxis = 0xF0u;
    static constexpr ::std::size_t kField_m_HorizontalRecentering = 0x168u;
    static constexpr ::std::size_t kField_m_ApplyBeforeBody = 0x184u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DD7DC0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DD6740u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0x17DD6750u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DD6760u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DD6810u;
    static constexpr ::std::uintptr_t kRva_UpdateInputAxisProvider = 0x17DD68A0u;
    static constexpr ::std::uintptr_t kRva_PrePipelineMutateCameraState = 0x17DD6930u;
    static constexpr int kSlot_PrePipelineMutateCameraState = 5;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DD6940u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_GetRecenterTarget = 0x17DD6D50u;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DD71F0u;
    static constexpr int kSlot_ForceCameraPosition = 12;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DD7A60u;
    static constexpr int kSlot_OnTransitionFromCamera = 9;
    static constexpr ::std::uintptr_t kRva_SetAxesForRotation = 0x17DD7210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachinePOV_TypeDefinitionIndex = 41374u;
#pragma pack(push, 1)
class CinemachinePOV : public ::Cinemachine::CinemachineComponentBase {
public:
    using RecenterTargetMode = ::Cinemachine::CinemachinePOV__RecenterTargetMode;
    ::Cinemachine::CinemachinePOV__RecenterTargetMode m_RecenterTarget; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Cinemachine::AxisState m_VerticalAxis; // 0x58
    ::Cinemachine::AxisState__Recentering m_VerticalRecentering; // 0xD0
    ::std::uint8_t _pad_0xEC[0x4];
    ::Cinemachine::AxisState m_HorizontalAxis; // 0xF0
    ::Cinemachine::AxisState__Recentering m_HorizontalRecentering; // 0x168
    ::System::Boolean m_ApplyBeforeBody; // 0x184
    ::std::uint8_t _tail_pad_0x185[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DD7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DD6740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0x17DD6750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DD6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DD6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInputAxisProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInputAxisProvider { static constexpr ::std::uintptr_t rva = 0x17DD68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInputAxisProvider"; using Fn = Fn_UpdateInputAxisProvider; };
    ::System::Void UpdateInputAxisProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_UPDATEINPUTAXISPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_UPDATEINPUTAXISPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrePipelineMutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PrePipelineMutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DD6930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PrePipelineMutateCameraState"; using Fn = Fn_PrePipelineMutateCameraState; };
    ::System::Void PrePipelineMutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_PREPIPELINEMUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_PREPIPELINEMUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrePipelineMutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DD6940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetRecenterTarget = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecenterTarget { static constexpr ::std::uintptr_t rva = 0x17DD6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecenterTarget"; using Fn = Fn_GetRecenterTarget; };
    ::UnityEngine::Vector2 GetRecenterTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_GETRECENTERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_GETRECENTERTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DD71F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OnTransitionFromCamera = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams*, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DD7A60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_ONTRANSITIONFROMCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_SetAxesForRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetAxesForRotation { static constexpr ::std::uintptr_t rva = 0x17DD7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAxesForRotation"; using Fn = Fn_SetAxesForRotation; };
    ::System::Void SetAxesForRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPOV_SETAXESFORROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPOV_SETAXESFORROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachinePOV) == 0x188, "CinemachinePOV size mismatch");
static_assert(offsetof(CinemachinePOV, m_RecenterTarget) == 0x50, "CinemachinePOV.m_RecenterTarget offset mismatch");
static_assert(offsetof(CinemachinePOV, m_VerticalAxis) == 0x58, "CinemachinePOV.m_VerticalAxis offset mismatch");
static_assert(offsetof(CinemachinePOV, m_VerticalRecentering) == 0xD0, "CinemachinePOV.m_VerticalRecentering offset mismatch");
static_assert(offsetof(CinemachinePOV, m_HorizontalAxis) == 0xF0, "CinemachinePOV.m_HorizontalAxis offset mismatch");
static_assert(offsetof(CinemachinePOV, m_HorizontalRecentering) == 0x168, "CinemachinePOV.m_HorizontalRecentering offset mismatch");
static_assert(offsetof(CinemachinePOV, m_ApplyBeforeBody) == 0x184, "CinemachinePOV.m_ApplyBeforeBody offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
