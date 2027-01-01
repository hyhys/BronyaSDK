#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityLocalLegendDifficulty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12259u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityLocalLegendDifficulty : ::System::Int32 {
    Easy = 1,
    Hard = 2,
    Fearless = 3,
};
static_assert(sizeof(ActivityLocalLegendDifficulty) == 0x4, "ActivityLocalLegendDifficulty enum size mismatch");
} // namespace RPG::GameCore
