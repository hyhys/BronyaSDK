#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureCameraOrthographicResetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25727u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureCameraOrthographicResetMode : ::System::Int32 {
    Default = 0,
    FreelookCam = 1,
    CurrentActiveVCam = 2,
    CustomFov = 3,
};
static_assert(sizeof(AdventureCameraOrthographicResetMode) == 0x4, "AdventureCameraOrthographicResetMode enum size mismatch");
} // namespace RPG::GameCore
