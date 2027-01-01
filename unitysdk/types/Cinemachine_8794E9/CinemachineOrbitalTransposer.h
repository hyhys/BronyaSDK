#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/AxisState.h"
#include "unitysdk/types/Cinemachine_8794E9/AxisState__Recentering.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineOrbitalTransposer__Heading.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTransposer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DD61A0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DD1910)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_OFFSET UNITYSDK_OFFSET(0x17DD1AC0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_OFFSET_2 UNITYSDK_OFFSET(0x17DC9A00)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DD2920)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0x17DD29C0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GET_PREVIOUSTARGET_OFFSET UNITYSDK_OFFSET(0x17DD2A40)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_SET_PREVIOUSTARGET_OFFSET UNITYSDK_OFFSET(0x17DD2A50)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DD2A60)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONWORLDWARPED_OFFSET UNITYSDK_OFFSET(0x17DD2E60)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DD3580)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DD3A20)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETAXISCLOSESTVALUE_OFFSET UNITYSDK_OFFSET(0x17DC6BC0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GET_LASTHEADING_OFFSET UNITYSDK_OFFSET(0x17DD3CE0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_SET_LASTHEADING_OFFSET UNITYSDK_OFFSET(0x17DD3CF0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DD3D00)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DC8240)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETFULLNAME_OFFSET UNITYSDK_OFFSET(0x17DD60D0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETHEADING_OFFSET UNITYSDK_OFFSET(0x17DD2180)

namespace Cinemachine {
namespace offsets {
struct CinemachineOrbitalTransposer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41369u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Heading = 0xC8u;
    static constexpr ::std::size_t kField_m_RecenterToTargetHeading = 0xD4u;
    static constexpr ::std::size_t kField_m_XAxis = 0xF0u;
    static constexpr ::std::size_t kField_m_LegacyRadius = 0x168u;
    static constexpr ::std::size_t kField_m_LegacyHeightOffset = 0x16Cu;
    static constexpr ::std::size_t kField_m_LegacyHeadingBias = 0x170u;
    static constexpr ::std::size_t kField_m_HeadingIsSlave = 0x174u;
    static constexpr ::std::size_t kField_HeadingUpdater = 0x178u;
    static constexpr ::std::size_t kField_mLastTargetPosition = 0x180u;
    static constexpr ::std::size_t kField_mHeadingTracker = 0x190u;
    static constexpr ::std::size_t kField_mTargetRigidBody = 0x198u;
    static constexpr ::std::size_t kField_m_PreviousTarget_k_u_BackingField = 0x1A0u;
    static constexpr ::std::size_t kField_mLastCameraPosition = 0x1A8u;
    static constexpr ::std::size_t kField_m_LastHeading_k_u_BackingField = 0x1B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DD61A0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DD1910u;
    static constexpr int kSlot_OnValidate = 14;
    static constexpr ::std::uintptr_t kRva_UpdateHeading = 0x17DD1AC0u;
    static constexpr ::std::uintptr_t kRva_UpdateHeading_2 = 0x17DC9A00u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DD2920u;
    static constexpr ::std::uintptr_t kRva_UpdateInputAxisProvider = 0x17DD29C0u;
    static constexpr ::std::uintptr_t kRva_get_PreviousTarget = 0x17DD2A40u;
    static constexpr ::std::uintptr_t kRva_set_PreviousTarget = 0x17DD2A50u;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DD2A60u;
    static constexpr int kSlot_OnTargetObjectWarped = 10;
    static constexpr ::std::uintptr_t kRva_OnWorldWarped = 0x17DD2E60u;
    static constexpr int kSlot_OnWorldWarped = 11;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DD3580u;
    static constexpr int kSlot_ForceCameraPosition = 12;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DD3A20u;
    static constexpr int kSlot_OnTransitionFromCamera = 9;
    static constexpr ::std::uintptr_t kRva_GetAxisClosestValue = 0x17DC6BC0u;
    static constexpr ::std::uintptr_t kRva_get_LastHeading = 0x17DD3CE0u;
    static constexpr ::std::uintptr_t kRva_set_LastHeading = 0x17DD3CF0u;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DD3D00u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_GetTargetCameraPosition = 0x17DC8240u;
    static constexpr int kSlot_GetTargetCameraPosition = 15;
    static constexpr ::std::uintptr_t kRva_GetFullName = 0x17DD60D0u;
    static constexpr ::std::uintptr_t kRva_GetTargetHeading = 0x17DD2180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineOrbitalTransposer_TypeDefinitionIndex = 41369u;
#pragma pack(push, 1)
class CinemachineOrbitalTransposer : public ::Cinemachine::CinemachineTransposer {
public:
    using Heading = ::Cinemachine::CinemachineOrbitalTransposer__Heading;
    using UpdateHeadingDelegate = ::Cinemachine::CinemachineOrbitalTransposer__UpdateHeadingDelegate;
    using u_u_c = ::Cinemachine::CinemachineOrbitalTransposer__u_u_c;
    ::Cinemachine::CinemachineOrbitalTransposer__Heading m_Heading; // 0xC8
    ::Cinemachine::AxisState__Recentering m_RecenterToTargetHeading; // 0xD4
    ::Cinemachine::AxisState m_XAxis; // 0xF0
    ::System::Single m_LegacyRadius; // 0x168
    ::System::Single m_LegacyHeightOffset; // 0x16C
    ::System::Single m_LegacyHeadingBias; // 0x170
    ::System::Boolean m_HeadingIsSlave; // 0x174
    ::std::uint8_t _pad_0x175[0x3];
    ::Cinemachine::CinemachineOrbitalTransposer__UpdateHeadingDelegate* HeadingUpdater; // 0x178
    ::UnityEngine::Vector3 mLastTargetPosition; // 0x180
    ::std::uint8_t _pad_0x18C[0x4];
    ::Cinemachine::Utility::HeadingTracker* mHeadingTracker; // 0x190
    ::UnityEngine::Rigidbody* mTargetRigidBody; // 0x198
    ::UnityEngine::Transform* m_PreviousTarget_k_u_BackingField; // 0x1A0
    ::UnityEngine::Vector3 mLastCameraPosition; // 0x1A8
    ::System::Single m_LastHeading_k_u_BackingField; // 0x1B4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DD61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DD1910u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_UpdateHeading = ::System::Single (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::Cinemachine::AxisState*, const ::MethodInfo*);
    struct Hook_UpdateHeading { static constexpr ::std::uintptr_t rva = 0x17DD1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateHeading"; using Fn = Fn_UpdateHeading; };
    ::System::Single UpdateHeading(::System::Single a1, ::UnityEngine::Vector3 a2, ::Cinemachine::AxisState* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::Cinemachine::AxisState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateHeading_2 = ::System::Single (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::Cinemachine::AxisState*, ::Cinemachine::AxisState__Recentering*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateHeading_2 { static constexpr ::std::uintptr_t rva = 0x17DC9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateHeading"; using Fn = Fn_UpdateHeading_2; };
    ::System::Single UpdateHeading_2(::System::Single a1, ::UnityEngine::Vector3 a2, ::Cinemachine::AxisState* a3, ::Cinemachine::AxisState__Recentering* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::Cinemachine::AxisState*, ::Cinemachine::AxisState__Recentering*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DD2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInputAxisProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInputAxisProvider { static constexpr ::std::uintptr_t rva = 0x17DD29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInputAxisProvider"; using Fn = Fn_UpdateInputAxisProvider; };
    ::System::Void UpdateInputAxisProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEINPUTAXISPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEINPUTAXISPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousTarget = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousTarget { static constexpr ::std::uintptr_t rva = 0x17DD2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousTarget"; using Fn = Fn_get_PreviousTarget; };
    ::UnityEngine::Transform* get_PreviousTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GET_PREVIOUSTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GET_PREVIOUSTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviousTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_PreviousTarget { static constexpr ::std::uintptr_t rva = 0x17DD2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviousTarget"; using Fn = Fn_set_PreviousTarget; };
    ::System::Void set_PreviousTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_SET_PREVIOUSTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_SET_PREVIOUSTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DD2A60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OnWorldWarped = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnWorldWarped { static constexpr ::std::uintptr_t rva = 0x17DD2E60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnWorldWarped"; using Fn = Fn_OnWorldWarped; };
    ::System::Void OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONWORLDWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONWORLDWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DD3580u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OnTransitionFromCamera = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams*, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DD3A20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_GetAxisClosestValue = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetAxisClosestValue { static constexpr ::std::uintptr_t rva = 0x17DC6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAxisClosestValue"; using Fn = Fn_GetAxisClosestValue; };
    ::System::Single GetAxisClosestValue(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETAXISCLOSESTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETAXISCLOSESTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LastHeading = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastHeading { static constexpr ::std::uintptr_t rva = 0x17DD3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastHeading"; using Fn = Fn_get_LastHeading; };
    ::System::Single get_LastHeading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GET_LASTHEADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GET_LASTHEADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastHeading = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LastHeading { static constexpr ::std::uintptr_t rva = 0x17DD3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastHeading"; using Fn = Fn_set_LastHeading; };
    ::System::Void set_LastHeading(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_SET_LASTHEADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_SET_LASTHEADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DD3D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetTargetCameraPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetTargetCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DC8240u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetTargetCameraPosition"; using Fn = Fn_GetTargetCameraPosition; };
    ::UnityEngine::Vector3 GetTargetCameraPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETCAMERAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETCAMERAPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTargetCameraPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetFullName = ::System::String* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetFullName { static constexpr ::std::uintptr_t rva = 0x17DD60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullName"; using Fn = Fn_GetFullName; };
    static ::System::String* GetFullName(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETFULLNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTargetHeading = ::System::Single (*)(void*, ::System::Single, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_GetTargetHeading { static constexpr ::std::uintptr_t rva = 0x17DD2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetHeading"; using Fn = Fn_GetTargetHeading; };
    ::System::Single GetTargetHeading(::System::Single a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETHEADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETHEADING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineOrbitalTransposer) == 0x1B8, "CinemachineOrbitalTransposer size mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_Heading) == 0xC8, "CinemachineOrbitalTransposer.m_Heading offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_RecenterToTargetHeading) == 0xD4, "CinemachineOrbitalTransposer.m_RecenterToTargetHeading offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_XAxis) == 0xF0, "CinemachineOrbitalTransposer.m_XAxis offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_LegacyRadius) == 0x168, "CinemachineOrbitalTransposer.m_LegacyRadius offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_LegacyHeightOffset) == 0x16C, "CinemachineOrbitalTransposer.m_LegacyHeightOffset offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_LegacyHeadingBias) == 0x170, "CinemachineOrbitalTransposer.m_LegacyHeadingBias offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_HeadingIsSlave) == 0x174, "CinemachineOrbitalTransposer.m_HeadingIsSlave offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, HeadingUpdater) == 0x178, "CinemachineOrbitalTransposer.HeadingUpdater offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, mLastTargetPosition) == 0x180, "CinemachineOrbitalTransposer.mLastTargetPosition offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, mHeadingTracker) == 0x190, "CinemachineOrbitalTransposer.mHeadingTracker offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, mTargetRigidBody) == 0x198, "CinemachineOrbitalTransposer.mTargetRigidBody offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_PreviousTarget_k_u_BackingField) == 0x1A0, "CinemachineOrbitalTransposer.m_PreviousTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, mLastCameraPosition) == 0x1A8, "CinemachineOrbitalTransposer.mLastCameraPosition offset mismatch");
static_assert(offsetof(CinemachineOrbitalTransposer, m_LastHeading_k_u_BackingField) == 0x1B4, "CinemachineOrbitalTransposer.m_LastHeading_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
