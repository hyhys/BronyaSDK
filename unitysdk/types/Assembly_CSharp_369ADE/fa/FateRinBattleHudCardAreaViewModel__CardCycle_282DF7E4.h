#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardAreaViewModel__CardCycleAnimationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85597u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleHudCardAreaViewModel__CardCycleAnimationState : ::System::Int32 {
    Pending = 0,
    Running = 1,
    Completed = 2,
};
static_assert(sizeof(FateRinBattleHudCardAreaViewModel__CardCycleAnimationState) == 0x4, "FateRinBattleHudCardAreaViewModel__CardCycleAnimationState enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
