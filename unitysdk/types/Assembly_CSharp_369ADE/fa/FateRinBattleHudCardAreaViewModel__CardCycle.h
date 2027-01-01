#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85593u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole : ::System::Int32 {
    None = 0,
    Draw = 1,
    Discard = 2,
    Recycle = 3,
};
static_assert(sizeof(FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole) == 0x4, "FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
