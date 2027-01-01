#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowMedalTier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87524u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RealityShowMedalTier : ::System::Int32 {
    None = 0,
    Iron = 1,
    Bronze = 2,
    Silver = 3,
    Gold = 4,
    Pink = 5,
};
static_assert(sizeof(RealityShowMedalTier) == 0x4, "RealityShowMedalTier enum size mismatch");
} // namespace RPG::Client::ActivityRealityShow
