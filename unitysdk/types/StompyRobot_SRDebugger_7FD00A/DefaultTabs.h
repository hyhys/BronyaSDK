#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger {
namespace offsets {
struct DefaultTabs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39558u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DefaultTabs : ::System::Int32 {
    SystemInformation = 0,
    CommonOptions = 1,
    Console = 2,
    Profiler = 3,
    BugReporter = 4,
    AdventureOptions = 5,
    BattleOptions = 6,
    StoryOptions = 7,
    PerformanceInformation = 8,
    NetworkOptions = 9,
    CloudOptions = 10,
    PreferredOptions = 12,
    MultiplayerOptions = 13,
    BattlePerformOptions = 14,
};
static_assert(sizeof(DefaultTabs) == 0x4, "DefaultTabs enum size mismatch");
} // namespace SRDebugger
