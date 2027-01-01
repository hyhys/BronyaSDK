#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct IFateRinBattleHudFreeCardViewModel__CardState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85620u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IFateRinBattleHudFreeCardViewModel__CardState : ::System::Int32 {
    Hide = 0,
    Center = 1,
    Targeting = 2,
    ReleasePreview = 3,
    Dragging = 4,
};
static_assert(sizeof(IFateRinBattleHudFreeCardViewModel__CardState) == 0x4, "IFateRinBattleHudFreeCardViewModel__CardState enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
