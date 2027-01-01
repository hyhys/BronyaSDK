#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25940u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleCameraMode : ::System::Int32 {
    FixedFocus = 0,
    TeamCharacterLoopSwitch = 1,
    AllCharacterLoopSwitch = 2,
};
static_assert(sizeof(RtBattleCameraMode) == 0x4, "RtBattleCameraMode enum size mismatch");
} // namespace RPG::GameCore
