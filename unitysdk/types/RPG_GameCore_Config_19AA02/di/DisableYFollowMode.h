#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DisableYFollowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19400u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DisableYFollowMode : ::System::Int32 {
    None = 0,
    GroundJumpHeight = 1,
    DoubleJumpHeight = 2,
    TakeOffHeight = 3,
    WaterLevelHeight = 4,
};
static_assert(sizeof(DisableYFollowMode) == 0x4, "DisableYFollowMode enum size mismatch");
} // namespace RPG::GameCore
