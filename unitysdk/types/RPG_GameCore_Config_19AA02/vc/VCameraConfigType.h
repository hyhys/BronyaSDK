#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VCameraConfigType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17036u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VCameraConfigType : ::System::Int32 {
    NormalConfig = 0,
    Freelook3rdConfig = 1,
    ShotAnimMovementConfig = 2,
    CloseupShotConfig = 3,
    ShakeConfig = 4,
    StateAdditiveNormalConfig = 5,
};
static_assert(sizeof(VCameraConfigType) == 0x4, "VCameraConfigType enum size mismatch");
} // namespace RPG::GameCore
