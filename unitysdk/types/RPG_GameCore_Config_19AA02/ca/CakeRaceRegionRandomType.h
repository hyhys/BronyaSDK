#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceRegionRandomType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11338u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceRegionRandomType : ::System::Int32 {
    CatRandom = 0,
    RegionRandom = 1,
};
static_assert(sizeof(CakeRaceRegionRandomType) == 0x4, "CakeRaceRegionRandomType enum size mismatch");
} // namespace RPG::GameCore
