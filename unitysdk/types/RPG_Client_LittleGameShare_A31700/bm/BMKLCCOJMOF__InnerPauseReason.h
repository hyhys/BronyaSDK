#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BMKLCCOJMOF__InnerPauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38742u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BMKLCCOJMOF__InnerPauseReason : ::System::Byte {
    None = 0u,
    Island = 1u,
    ReachHeightLine = 2u,
    BombPerformance = 4u,
    SpawnIvy = 8u,
    Tutorial = 16u,
    BossDeadPerformance = 32u,
    FullSync = 64u,
};
static_assert(sizeof(BMKLCCOJMOF__InnerPauseReason) == 0x1, "BMKLCCOJMOF__InnerPauseReason enum size mismatch");
