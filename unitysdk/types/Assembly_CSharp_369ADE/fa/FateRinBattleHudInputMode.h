#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudInputMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85637u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleHudInputMode : ::System::Int32 {
    TouchDrag = 0,
    PCHover = 1,
    Gamepad = 2,
};
static_assert(sizeof(FateRinBattleHudInputMode) == 0x4, "FateRinBattleHudInputMode enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
