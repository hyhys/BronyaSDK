#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__TrackRoamingCameraRotationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__TrackRoamingCameraRotationMode : ::System::Int32 {
    AutoRotate = 0,
    ManualRotate = 1,
};
static_assert(sizeof(CameraDataAndFlags__TrackRoamingCameraRotationMode) == 0x4, "CameraDataAndFlags__TrackRoamingCameraRotationMode enum size mismatch");
} // namespace RPG::Client
