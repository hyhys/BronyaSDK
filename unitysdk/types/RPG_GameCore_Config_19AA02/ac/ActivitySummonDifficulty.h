#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivitySummonDifficulty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivitySummonDifficulty : ::System::Int32 {
    Easy = 1,
    Hard = 2,
};
static_assert(sizeof(ActivitySummonDifficulty) == 0x4, "ActivitySummonDifficulty enum size mismatch");
} // namespace RPG::GameCore
