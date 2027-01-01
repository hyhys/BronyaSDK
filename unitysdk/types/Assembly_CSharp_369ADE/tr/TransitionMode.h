#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TransitionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63396u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransitionMode : ::System::Int32 {
    Empty = 0,
    Universe3D = 1,
    ScreenCrack3D_Story = 2,
    ScreenCrack3D_Cocoon = 3,
    UniverseUI = 4,
    OnlineReplay = 5,
    Universe3D_AetherDivide = 6,
    ScreenSpecialFadeIn = 7,
};
static_assert(sizeof(TransitionMode) == 0x4, "TransitionMode enum size mismatch");
} // namespace RPG::Client
