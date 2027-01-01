#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger {
namespace offsets {
struct Settings__TriggerEnableModes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39564u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Settings__TriggerEnableModes : ::System::Int32 {
    Enabled = 0,
    MobileOnly = 1,
    Off = 2,
    DevelopmentBuildsOnly = 3,
};
static_assert(sizeof(Settings__TriggerEnableModes) == 0x4, "Settings__TriggerEnableModes enum size mismatch");
} // namespace SRDebugger
