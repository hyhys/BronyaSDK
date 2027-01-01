#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct RewardPlayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78882u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RewardPlayMode : ::System::Int32 {
    Fly = 0,
    FadeIn = 1,
};
static_assert(sizeof(RewardPlayMode) == 0x4, "RewardPlayMode enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive
