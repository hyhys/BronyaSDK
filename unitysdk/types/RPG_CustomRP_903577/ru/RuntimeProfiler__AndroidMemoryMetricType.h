#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct RuntimeProfiler__AndroidMemoryMetricType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeProfiler__AndroidMemoryMetricType : ::System::Int32 {
    Rss = 0,
    Pss = 1,
    GoogleMetric = 2,
};
static_assert(sizeof(RuntimeProfiler__AndroidMemoryMetricType) == 0x4, "RuntimeProfiler__AndroidMemoryMetricType enum size mismatch");
} // namespace RPG::CustomRP
