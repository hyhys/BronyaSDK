#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TransitionLoadingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18426u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransitionLoadingType : ::System::Int32 {
    Default = 0,
    UILoadingPage = 1,
    EnterRogueMap = 2,
    ExitRogueMap = 3,
    Loading3D = 4,
    RefreshLoading = 5,
    EnterRougueDLC1Dot3 = 6,
    ExitRougueDLC1Dot3 = 7,
    TeleportRougueDLC1Dot3 = 8,
    SwitchRougueDLC1Dot3 = 9,
    BetweenRotatableRegion = 10,
    BetweenRotatableRegionRogue = 11,
    FramePortalBetweenRotatableRegion = 12,
    EnterRogueTourn = 13,
    ExitRogueTourn = 14,
    SwitchRogueTourn = 15,
    ComicPortal = 16,
};
static_assert(sizeof(TransitionLoadingType) == 0x4, "TransitionLoadingType enum size mismatch");
} // namespace RPG::GameCore
