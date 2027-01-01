#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct CameraResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72727u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorPosition = 0x0u;
    static constexpr ::std::size_t kField_FollowPosition = 0xCu;
    static constexpr ::std::size_t kField_UltraDistanceModifiedFollowPosition = 0x18u;
    static constexpr ::std::size_t kField_AimPosition = 0x24u;
    static constexpr ::std::size_t kField_DollyPosition = 0x30u;
    static constexpr ::std::size_t kField_FollowDamp = 0x34u;
    static constexpr ::std::size_t kField_AimDamp = 0x40u;
    static constexpr ::std::size_t kField_BaseCameraPosition = 0x48u;
    static constexpr ::std::size_t kField_CameraPosition = 0x54u;
    static constexpr ::std::size_t kField_CameraRotation = 0x60u;
    static constexpr ::std::size_t kField_Fov = 0x70u;
    static constexpr ::std::size_t kField_Dutch = 0x74u;
    static constexpr ::std::size_t kField_ShotAnimOffset = 0x78u;
    static constexpr ::std::size_t kField_ActiveVirtualCamera = 0x88u;
    static constexpr ::std::size_t kField_SkipCutOnce = 0x90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraResultData_TypeDefinitionIndex = 72727u;
#pragma pack(push, 1)
struct CameraResultData {
    ::UnityEngine::Vector3 AnchorPosition; // 0x0
    ::UnityEngine::Vector3 FollowPosition; // 0xC
    ::UnityEngine::Vector3 UltraDistanceModifiedFollowPosition; // 0x18
    ::UnityEngine::Vector3 AimPosition; // 0x24
    ::System::Single DollyPosition; // 0x30
    ::UnityEngine::Vector3 FollowDamp; // 0x34
    ::UnityEngine::Vector2 AimDamp; // 0x40
    ::UnityEngine::Vector3 BaseCameraPosition; // 0x48
    ::UnityEngine::Vector3 CameraPosition; // 0x54
    ::UnityEngine::Quaternion CameraRotation; // 0x60
    ::System::Single Fov; // 0x70
    ::System::Single Dutch; // 0x74
    ::UnityEngine::Vector3 ShotAnimOffset; // 0x78
    ::std::uint8_t _pad_0x84[0x4];
    ::Cinemachine::ICinemachineCamera* ActiveVirtualCamera; // 0x88
    ::System::Boolean SkipCutOnce; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraResultData) == 0x98, "CameraResultData size mismatch");
static_assert(offsetof(CameraResultData, AnchorPosition) == 0x0, "CameraResultData.AnchorPosition offset mismatch");
static_assert(offsetof(CameraResultData, FollowPosition) == 0xC, "CameraResultData.FollowPosition offset mismatch");
static_assert(offsetof(CameraResultData, UltraDistanceModifiedFollowPosition) == 0x18, "CameraResultData.UltraDistanceModifiedFollowPosition offset mismatch");
static_assert(offsetof(CameraResultData, AimPosition) == 0x24, "CameraResultData.AimPosition offset mismatch");
static_assert(offsetof(CameraResultData, DollyPosition) == 0x30, "CameraResultData.DollyPosition offset mismatch");
static_assert(offsetof(CameraResultData, FollowDamp) == 0x34, "CameraResultData.FollowDamp offset mismatch");
static_assert(offsetof(CameraResultData, AimDamp) == 0x40, "CameraResultData.AimDamp offset mismatch");
static_assert(offsetof(CameraResultData, BaseCameraPosition) == 0x48, "CameraResultData.BaseCameraPosition offset mismatch");
static_assert(offsetof(CameraResultData, CameraPosition) == 0x54, "CameraResultData.CameraPosition offset mismatch");
static_assert(offsetof(CameraResultData, CameraRotation) == 0x60, "CameraResultData.CameraRotation offset mismatch");
static_assert(offsetof(CameraResultData, Fov) == 0x70, "CameraResultData.Fov offset mismatch");
static_assert(offsetof(CameraResultData, Dutch) == 0x74, "CameraResultData.Dutch offset mismatch");
static_assert(offsetof(CameraResultData, ShotAnimOffset) == 0x78, "CameraResultData.ShotAnimOffset offset mismatch");
static_assert(offsetof(CameraResultData, ActiveVirtualCamera) == 0x88, "CameraResultData.ActiveVirtualCamera offset mismatch");
static_assert(offsetof(CameraResultData, SkipCutOnce) == 0x90, "CameraResultData.SkipCutOnce offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
