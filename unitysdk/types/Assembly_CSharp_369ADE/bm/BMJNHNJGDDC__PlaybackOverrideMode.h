#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BMJNHNJGDDC__PlaybackOverrideMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82746u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BMJNHNJGDDC__PlaybackOverrideMode : ::System::Int32 {
    Pause = 0,
    SlowMotion = 1,
    FinalHighlight = 2,
    Settlement = 3,
};
static_assert(sizeof(BMJNHNJGDDC__PlaybackOverrideMode) == 0x4, "BMJNHNJGDDC__PlaybackOverrideMode enum size mismatch");
