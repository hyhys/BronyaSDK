#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowMedalIconSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87599u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RealityShowMedalIconSize : ::System::Int32 {
    Small = 0,
    Medium = 1,
    Large = 2,
};
static_assert(sizeof(RealityShowMedalIconSize) == 0x4, "RealityShowMedalIconSize enum size mismatch");
} // namespace RPG::Client::ActivityRealityShow
