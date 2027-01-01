#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityExpeditionRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11870u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityExpeditionRank : ::System::Int32 {
    None = 0,
    Low = 1,
    Middle = 2,
    High = 3,
};
static_assert(sizeof(ActivityExpeditionRank) == 0x4, "ActivityExpeditionRank enum size mismatch");
} // namespace RPG::GameCore
