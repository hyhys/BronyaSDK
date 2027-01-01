#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct RewardFlyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RewardFlyType : ::System::Int32 {
    TechPoint = 0,
    Gem = 1,
    Box = 2,
    Ticket = 3,
};
static_assert(sizeof(RewardFlyType) == 0x4, "RewardFlyType enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive
