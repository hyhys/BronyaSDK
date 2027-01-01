#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger {
namespace offsets {
struct Settings__TriggerBehaviours_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39563u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Settings__TriggerBehaviours : ::System::Int32 {
    TripleTap = 0,
    TapAndHold = 1,
    DoubleTap = 2,
};
static_assert(sizeof(Settings__TriggerBehaviours) == 0x4, "Settings__TriggerBehaviours enum size mismatch");
} // namespace SRDebugger
