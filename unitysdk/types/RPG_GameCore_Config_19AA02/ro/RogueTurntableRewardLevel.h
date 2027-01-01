#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTurntableRewardLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10899u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTurntableRewardLevel : ::System::Int32 {
    Low = 0,
    Medium = 1,
    High = 2,
};
static_assert(sizeof(RogueTurntableRewardLevel) == 0x4, "RogueTurntableRewardLevel enum size mismatch");
} // namespace RPG::GameCore
