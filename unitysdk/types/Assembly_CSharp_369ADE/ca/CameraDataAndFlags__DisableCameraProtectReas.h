#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__DisableCameraProtectReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72715u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__DisableCameraProtectReason : ::System::Int32 {
    Default = 1,
    TrainParty = 2,
    Ghost = 4,
    Chimera = 8,
    LittleGame = 16,
    Task = 32,
    LittleGameSandbox = 64,
    RollerCoaster = 128,
};
static_assert(sizeof(CameraDataAndFlags__DisableCameraProtectReason) == 0x4, "CameraDataAndFlags__DisableCameraProtectReason enum size mismatch");
} // namespace RPG::Client
