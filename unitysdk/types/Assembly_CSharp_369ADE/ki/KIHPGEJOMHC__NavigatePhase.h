#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIHPGEJOMHC__NavigatePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55374u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KIHPGEJOMHC__NavigatePhase : ::System::Int32 {
    None = 0,
    SelectRandomPoint = 1,
    AdvanceFrontRoute = 2,
    SwitchMemberFrontMover = 3,
    Navigating = 4,
    RetryDelay = 5,
    PauseBetweenStrolls = 6,
    FinalStrollPause = 7,
    AwaitStrictStandby = 8,
};
static_assert(sizeof(KIHPGEJOMHC__NavigatePhase) == 0x4, "KIHPGEJOMHC__NavigatePhase enum size mismatch");
