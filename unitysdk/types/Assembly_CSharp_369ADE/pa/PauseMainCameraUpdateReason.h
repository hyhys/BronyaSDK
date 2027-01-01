#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PauseMainCameraUpdateReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72886u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseMainCameraUpdateReason : ::System::Int32 {
    PauseCameraTask = 1,
    GM = 2,
    LockModule = 4,
    CameraManagerActive = 8,
    Effect = 16,
    SwitchAnchor = 32,
};
static_assert(sizeof(PauseMainCameraUpdateReason) == 0x4, "PauseMainCameraUpdateReason enum size mismatch");
} // namespace RPG::Client
