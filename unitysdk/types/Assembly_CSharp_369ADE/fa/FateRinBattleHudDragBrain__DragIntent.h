#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudDragBrain__DragIntent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85607u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleHudDragBrain__DragIntent : ::System::Int32 {
    Undecided = 0,
    UseIntent = 1,
    SwitchIntent = 2,
};
static_assert(sizeof(FateRinBattleHudDragBrain__DragIntent) == 0x4, "FateRinBattleHudDragBrain__DragIntent enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
