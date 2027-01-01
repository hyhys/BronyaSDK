#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11583u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityRank : ::System::Int32 {
    Invalid = 0,
    S = 1,
    A = 2,
    B = 3,
    C = 4,
    SS = 5,
    None = 6,
};
static_assert(sizeof(ActivityRank) == 0x4, "ActivityRank enum size mismatch");
} // namespace RPG::GameCore
