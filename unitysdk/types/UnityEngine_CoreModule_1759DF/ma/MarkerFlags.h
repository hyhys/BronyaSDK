#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Profiling::LowLevel {
namespace offsets {
struct MarkerFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3951u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarkerFlags : ::System::Int32 {
    Default = 0,
    Script = 2,
    ScriptInvoke = 32,
    ScriptDeepProfiler = 64,
    AvailabilityEditor = 4,
    Warning = 16,
    LiteStatsWatch = 8192,
};
static_assert(sizeof(MarkerFlags) == 0x4, "MarkerFlags enum size mismatch");
} // namespace Unity::Profiling::LowLevel
