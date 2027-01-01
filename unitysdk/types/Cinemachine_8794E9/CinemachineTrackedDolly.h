#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachinePathBase__PositionUnits.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTrackedDolly__AutoDolly.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTrackedDolly__CameraUpMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_CTOR_OFFSET UNITYSDK_OFFSET(0x17DE33B0)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DE1850)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x17DE1890)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DE18A0)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DE1990)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETCAMERAORIENTATIONATPATHPOINT_OFFSET UNITYSDK_OFFSET(0x17DE2DB0)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ANGULARDAMPING_OFFSET UNITYSDK_OFFSET(0x17DE1920)

namespace Cinemachine {
namespace offsets {
struct CinemachineTrackedDolly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41377u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path = 0x50u;
    static constexpr ::std::size_t kField_m_PathPosition = 0x58u;
    static constexpr ::std::size_t kField_m_PositionUnits = 0x5Cu;
    static constexpr ::std::size_t kField_m_PathOffset = 0x60u;
    static constexpr ::std::size_t kField_m_XDamping = 0x6Cu;
    static constexpr ::std::size_t kField_m_YDamping = 0x70u;
    static constexpr ::std::size_t kField_m_ZDamping = 0x74u;
    static constexpr ::std::size_t kField_m_CameraUp = 0x78u;
    static constexpr ::std::size_t kField_m_PitchDamping = 0x7Cu;
    static constexpr ::std::size_t kField_m_YawDamping = 0x80u;
    static constexpr ::std::size_t kField_m_RollDamping = 0x84u;
    static constexpr ::std::size_t kField_m_AutoDolly = 0x88u;
    static constexpr ::std::size_t kField_m_PreviousPathPosition = 0x98u;
    static constexpr ::std::size_t kField_m_PreviousOrientation = 0x9Cu;
    static constexpr ::std::size_t kField_m_PreviousCameraPosition = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DE33B0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DE1850u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0x17DE1890u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DE18A0u;
    static constexpr int kSlot_GetMaxDampTime = 13;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DE1990u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_GetCameraOrientationAtPathPoint = 0x17DE2DB0u;
    static constexpr ::std::uintptr_t kRva_get_AngularDamping = 0x17DE1920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineTrackedDolly_TypeDefinitionIndex = 41377u;
#pragma pack(push, 1)
class CinemachineTrackedDolly : public ::Cinemachine::CinemachineComponentBase {
public:
    using CameraUpMode = ::Cinemachine::CinemachineTrackedDolly__CameraUpMode;
    using AutoDolly = ::Cinemachine::CinemachineTrackedDolly__AutoDolly;
    ::Cinemachine::CinemachinePathBase* m_Path; // 0x50
    ::System::Single m_PathPosition; // 0x58
    ::Cinemachine::CinemachinePathBase__PositionUnits m_PositionUnits; // 0x5C
    ::UnityEngine::Vector3 m_PathOffset; // 0x60
    ::System::Single m_XDamping; // 0x6C
    ::System::Single m_YDamping; // 0x70
    ::System::Single m_ZDamping; // 0x74
    ::Cinemachine::CinemachineTrackedDolly__CameraUpMode m_CameraUp; // 0x78
    ::System::Single m_PitchDamping; // 0x7C
    ::System::Single m_YawDamping; // 0x80
    ::System::Single m_RollDamping; // 0x84
    ::Cinemachine::CinemachineTrackedDolly__AutoDolly m_AutoDolly; // 0x88
    ::System::Single m_PreviousPathPosition; // 0x98
    ::UnityEngine::Quaternion m_PreviousOrientation; // 0x9C
    ::UnityEngine::Vector3 m_PreviousCameraPosition; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DE33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRACKEDDOLLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRACKEDDOLLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DE1850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0x17DE1890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DE18A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DE1990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRACKEDDOLLY_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRACKEDDOLLY_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetCameraOrientationAtPathPoint = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetCameraOrientationAtPathPoint { static constexpr ::std::uintptr_t rva = 0x17DE2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraOrientationAtPathPoint"; using Fn = Fn_GetCameraOrientationAtPathPoint; };
    ::UnityEngine::Quaternion GetCameraOrientationAtPathPoint(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETCAMERAORIENTATIONATPATHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETCAMERAORIENTATIONATPATHPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AngularDamping = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AngularDamping { static constexpr ::std::uintptr_t rva = 0x17DE1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AngularDamping"; using Fn = Fn_get_AngularDamping; };
    ::UnityEngine::Vector3 get_AngularDamping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ANGULARDAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ANGULARDAMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineTrackedDolly) == 0xB8, "CinemachineTrackedDolly size mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_Path) == 0x50, "CinemachineTrackedDolly.m_Path offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_PathPosition) == 0x58, "CinemachineTrackedDolly.m_PathPosition offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_PositionUnits) == 0x5C, "CinemachineTrackedDolly.m_PositionUnits offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_PathOffset) == 0x60, "CinemachineTrackedDolly.m_PathOffset offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_XDamping) == 0x6C, "CinemachineTrackedDolly.m_XDamping offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_YDamping) == 0x70, "CinemachineTrackedDolly.m_YDamping offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_ZDamping) == 0x74, "CinemachineTrackedDolly.m_ZDamping offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_CameraUp) == 0x78, "CinemachineTrackedDolly.m_CameraUp offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_PitchDamping) == 0x7C, "CinemachineTrackedDolly.m_PitchDamping offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_YawDamping) == 0x80, "CinemachineTrackedDolly.m_YawDamping offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_RollDamping) == 0x84, "CinemachineTrackedDolly.m_RollDamping offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_AutoDolly) == 0x88, "CinemachineTrackedDolly.m_AutoDolly offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_PreviousPathPosition) == 0x98, "CinemachineTrackedDolly.m_PreviousPathPosition offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_PreviousOrientation) == 0x9C, "CinemachineTrackedDolly.m_PreviousOrientation offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly, m_PreviousCameraPosition) == 0xAC, "CinemachineTrackedDolly.m_PreviousCameraPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
