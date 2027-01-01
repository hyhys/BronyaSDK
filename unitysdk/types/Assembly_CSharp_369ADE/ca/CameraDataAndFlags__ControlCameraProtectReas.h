#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__ControlCameraProtectReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72716u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__ControlCameraProtectReason : ::System::Int32 {
    DisableCameraProtectImpl = 0,
    ThirdPersonRoaming = 1,
};
static_assert(sizeof(CameraDataAndFlags__ControlCameraProtectReason) == 0x4, "CameraDataAndFlags__ControlCameraProtectReason enum size mismatch");
} // namespace RPG::Client
