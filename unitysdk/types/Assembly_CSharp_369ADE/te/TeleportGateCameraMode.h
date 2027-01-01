#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGateCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83576u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeleportGateCameraMode : ::System::Int32 {
    Normal = 0,
    Freelook3rd = 1,
};
static_assert(sizeof(TeleportGateCameraMode) == 0x4, "TeleportGateCameraMode enum size mismatch");
} // namespace RPG::Client::Prop
