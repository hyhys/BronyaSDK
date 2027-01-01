#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildRewardType : ::System::Int32 {
    EXP_REWARD_ONCE = 0,
    EXP_REWARD_TAIL = 1,
};
static_assert(sizeof(EvolveBuildRewardType) == 0x4, "EvolveBuildRewardType enum size mismatch");
} // namespace RPG::GameCore
