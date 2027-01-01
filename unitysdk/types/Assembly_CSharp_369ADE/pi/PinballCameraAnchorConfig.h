#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PinballCameraAnchorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83412u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromStationPropID = 0x0u;
    static constexpr ::std::size_t kField_ToStationPropID = 0x4u;
    static constexpr ::std::size_t kField_CameraAnchor1 = 0x8u;
    static constexpr ::std::size_t kField_CameraAnchor2 = 0xCu;
    static constexpr ::std::size_t kField_CameraChangeTime = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinballCameraAnchorConfig_TypeDefinitionIndex = 83412u;
#pragma pack(push, 1)
struct PinballCameraAnchorConfig {
    ::System::UInt32 FromStationPropID; // 0x0
    ::System::UInt32 ToStationPropID; // 0x4
    ::System::UInt32 CameraAnchor1; // 0x8
    ::System::UInt32 CameraAnchor2; // 0xC
    ::System::Single CameraChangeTime; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinballCameraAnchorConfig) == 0x14, "PinballCameraAnchorConfig size mismatch");
static_assert(offsetof(PinballCameraAnchorConfig, FromStationPropID) == 0x0, "PinballCameraAnchorConfig.FromStationPropID offset mismatch");
static_assert(offsetof(PinballCameraAnchorConfig, ToStationPropID) == 0x4, "PinballCameraAnchorConfig.ToStationPropID offset mismatch");
static_assert(offsetof(PinballCameraAnchorConfig, CameraAnchor1) == 0x8, "PinballCameraAnchorConfig.CameraAnchor1 offset mismatch");
static_assert(offsetof(PinballCameraAnchorConfig, CameraAnchor2) == 0xC, "PinballCameraAnchorConfig.CameraAnchor2 offset mismatch");
static_assert(offsetof(PinballCameraAnchorConfig, CameraChangeTime) == 0x10, "PinballCameraAnchorConfig.CameraChangeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
