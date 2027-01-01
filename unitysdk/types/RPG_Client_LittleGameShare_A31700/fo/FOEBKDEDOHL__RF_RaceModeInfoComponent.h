#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FOEBKDEDOHL__RF_RaceModeInfoComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38690u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FOEBKDEDOHL__RF_RaceModeInfoComponent : ::System::Byte {
    NextCountdownTimeMs = 1u,
    Max = 1u,
};
static_assert(sizeof(FOEBKDEDOHL__RF_RaceModeInfoComponent) == 0x1, "FOEBKDEDOHL__RF_RaceModeInfoComponent enum size mismatch");
