#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__PauseFreelookCinemachineUpdateReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72721u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__PauseFreelookCinemachineUpdateReason : ::System::Int32 {
    PauseCameraTask = 1,
    GM = 2,
};
static_assert(sizeof(CameraDataAndFlags__PauseFreelookCinemachineUpdateReason) == 0x4, "CameraDataAndFlags__PauseFreelookCinemachineUpdateReason enum size mismatch");
} // namespace RPG::Client
