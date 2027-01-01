#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceBatchSpawnTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18853u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtDefenceBatchSpawnTiming : ::System::Int32 {
    Auto = 0,
    OnLastBatchStart = 1,
    OnLastBatchSpawnFinish = 2,
    OnLastBatchDie = 3,
    OnAllPreviousBatchDie = 4,
};
static_assert(sizeof(RtDefenceBatchSpawnTiming) == 0x4, "RtDefenceBatchSpawnTiming enum size mismatch");
} // namespace RPG::GameCore
