#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceRegionTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11334u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceRegionTag : ::System::Int32 {
    Normal = 0,
    PushPlate = 1,
    BouncePlate = 2,
    Mod = 3,
    Ice = 4,
    Slide = 5,
    Toilet = 6,
    Travelator = 7,
    Bubble = 8,
    Mix = 9,
    Special = 10,
    Special2 = 11,
    Special3 = 12,
    Special4 = 13,
    Special5 = 14,
};
static_assert(sizeof(CakeRaceRegionTag) == 0x4, "CakeRaceRegionTag enum size mismatch");
} // namespace RPG::GameCore
