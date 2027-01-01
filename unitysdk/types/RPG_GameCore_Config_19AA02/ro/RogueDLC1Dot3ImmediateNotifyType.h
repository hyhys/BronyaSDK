#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueDLC1Dot3ImmediateNotifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25737u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueDLC1Dot3ImmediateNotifyType : ::System::Int32 {
    Unknow = 0,
    DiceTurnPanelRefresh = 1,
    DiceRemove = 2,
    CompassInteract = 3,
    RayInteract = 4,
    CandyCrashRoundEnd = 5,
    CandyCrashRoundUIRefresh = 6,
    CandyCrashGameEnd = 7,
};
static_assert(sizeof(RogueDLC1Dot3ImmediateNotifyType) == 0x4, "RogueDLC1Dot3ImmediateNotifyType enum size mismatch");
} // namespace RPG::GameCore
