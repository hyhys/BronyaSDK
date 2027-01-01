#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPGCamera {
namespace offsets {
struct CameraStateData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47799u;
    static constexpr ::std::size_t kSize = 0x6Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Fov = 0x0u;
    static constexpr ::std::size_t kField_NearClipPlane = 0x4u;
    static constexpr ::std::size_t kField_Dutch = 0x8u;
    static constexpr ::std::size_t kField_Up = 0xCu;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_Orientation = 0x24u;
    static constexpr ::std::size_t kField_Spherical = 0x34u;
    static constexpr ::std::size_t kField_LookAt = 0x40u;
    static constexpr ::std::size_t kField_TargetForward = 0x4Cu;
    static constexpr ::std::size_t kField_Forward = 0x58u;
    static constexpr ::std::size_t kField_ForwardPoleDeltaAngle = 0x64u;
    static constexpr ::std::size_t kField_ForwardElevDeltaAngle = 0x68u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStateData_TypeDefinitionIndex = 47799u;
#pragma pack(push, 1)
struct CameraStateData {
    ::System::Single Fov; // 0x0
    ::System::Single NearClipPlane; // 0x4
    ::System::Single Dutch; // 0x8
    ::UnityEngine::Vector3 Up; // 0xC
    ::UnityEngine::Vector3 Position; // 0x18
    ::UnityEngine::Quaternion Orientation; // 0x24
    ::UnityEngine::Vector3 Spherical; // 0x34
    ::UnityEngine::Vector3 LookAt; // 0x40
    ::UnityEngine::Vector3 TargetForward; // 0x4C
    ::UnityEngine::Vector3 Forward; // 0x58
    ::System::Single ForwardPoleDeltaAngle; // 0x64
    ::System::Single ForwardElevDeltaAngle; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStateData) == 0x6C, "CameraStateData size mismatch");
static_assert(offsetof(CameraStateData, Fov) == 0x0, "CameraStateData.Fov offset mismatch");
static_assert(offsetof(CameraStateData, NearClipPlane) == 0x4, "CameraStateData.NearClipPlane offset mismatch");
static_assert(offsetof(CameraStateData, Dutch) == 0x8, "CameraStateData.Dutch offset mismatch");
static_assert(offsetof(CameraStateData, Up) == 0xC, "CameraStateData.Up offset mismatch");
static_assert(offsetof(CameraStateData, Position) == 0x18, "CameraStateData.Position offset mismatch");
static_assert(offsetof(CameraStateData, Orientation) == 0x24, "CameraStateData.Orientation offset mismatch");
static_assert(offsetof(CameraStateData, Spherical) == 0x34, "CameraStateData.Spherical offset mismatch");
static_assert(offsetof(CameraStateData, LookAt) == 0x40, "CameraStateData.LookAt offset mismatch");
static_assert(offsetof(CameraStateData, TargetForward) == 0x4C, "CameraStateData.TargetForward offset mismatch");
static_assert(offsetof(CameraStateData, Forward) == 0x58, "CameraStateData.Forward offset mismatch");
static_assert(offsetof(CameraStateData, ForwardPoleDeltaAngle) == 0x64, "CameraStateData.ForwardPoleDeltaAngle offset mismatch");
static_assert(offsetof(CameraStateData, ForwardElevDeltaAngle) == 0x68, "CameraStateData.ForwardElevDeltaAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
