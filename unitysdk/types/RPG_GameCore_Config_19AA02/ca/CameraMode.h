#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17031u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraMode : ::System::Int32 {
    FightNormal = 0,
    CloseupShot = 1,
    FreeLook = 2,
    FreeLook3rd = 3,
    DisableCameraPipeline = 4,
    Roaming = 5,
    TopView = 6,
    LittleGame = 7,
    Count = 8,
};
static_assert(sizeof(CameraMode) == 0x4, "CameraMode enum size mismatch");
} // namespace RPG::GameCore
