#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DLNCBOGAMFG__PlayerMotionUnreliableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68915u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DLNCBOGAMFG__PlayerMotionUnreliableReason : ::System::Int32 {
    Airlock = 0,
    PoseSwitcher = 1,
    RegionEnterDisabled = 2,
};
static_assert(sizeof(DLNCBOGAMFG__PlayerMotionUnreliableReason) == 0x4, "DLNCBOGAMFG__PlayerMotionUnreliableReason enum size mismatch");
