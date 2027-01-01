#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapSpaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapSpaceType : ::System::Int32 {
    Unknow = 0,
    Reality = 1,
    Dream = 2,
    AmphoreusDay = 3,
    AmphoreusNight = 4,
    AmphoreusSpecial = 5,
    AmphoreusEternal = 6,
    FifthWorldHappiness = 7,
    FifthWorldSadness = 8,
    FifthWorldSpecial = 9,
};
static_assert(sizeof(MapSpaceType) == 0x4, "MapSpaceType enum size mismatch");
} // namespace RPG::GameCore
