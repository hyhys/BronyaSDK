#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GAEKMJPJDAP__ActivityPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63911u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GAEKMJPJDAP__ActivityPhase : ::System::Int32 {
    PhaseNotStarted = 0,
    PhaseReserve = 1,
    PhaseFPDraw = 2,
    PhaseShow = 3,
    PhasePlay = 4,
};
static_assert(sizeof(GAEKMJPJDAP__ActivityPhase) == 0x4, "GAEKMJPJDAP__ActivityPhase enum size mismatch");
