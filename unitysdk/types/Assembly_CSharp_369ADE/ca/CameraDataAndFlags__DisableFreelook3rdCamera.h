#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__DisableFreelook3rdCameraInputAxisReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__DisableFreelook3rdCameraInputAxisReason : ::System::Int32 {
    Default = 0,
    LockModule = 1,
    TravelShip = 2,
};
static_assert(sizeof(CameraDataAndFlags__DisableFreelook3rdCameraInputAxisReason) == 0x4, "CameraDataAndFlags__DisableFreelook3rdCameraInputAxisReason enum size mismatch");
} // namespace RPG::Client
