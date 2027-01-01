#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallWallControllerMovement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83237u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GravityBallWallControllerMovement : ::System::Int32 {
    None = 0,
    Forward = 1,
    Backward = 2,
};
static_assert(sizeof(GravityBallWallControllerMovement) == 0x4, "GravityBallWallControllerMovement enum size mismatch");
} // namespace RPG::Client::Prop
