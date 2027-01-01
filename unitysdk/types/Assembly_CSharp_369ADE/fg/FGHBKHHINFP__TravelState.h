#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FGHBKHHINFP__TravelState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72322u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FGHBKHHINFP__TravelState : ::System::Int32 {
    Boost = 0,
    AvoidanceBoost = 1,
    ConstantTravel = 2,
    Braking = 3,
    HardBraking = 4,
    Stop = 5,
};
static_assert(sizeof(FGHBKHHINFP__TravelState) == 0x4, "FGHBKHHINFP__TravelState enum size mismatch");
