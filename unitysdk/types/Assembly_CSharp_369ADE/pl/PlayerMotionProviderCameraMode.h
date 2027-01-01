#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PlayerMotionProviderCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83439u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerMotionProviderCameraMode : ::System::Int32 {
    None = 0,
    TeleportGate = 1,
    Pinball = 2,
};
static_assert(sizeof(PlayerMotionProviderCameraMode) == 0x4, "PlayerMotionProviderCameraMode enum size mismatch");
} // namespace RPG::Client::Prop
