#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CoastinfoWaveMonoPlugin__TileMappingClipmapRings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74124u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CoastinfoWaveMonoPlugin__TileMappingClipmapRings : ::System::Int32 {
    Rings1 = 1,
    Rings2 = 2,
    Rings3 = 3,
    Rings4 = 4,
    Rings5 = 5,
    Rings6 = 6,
    Rings7 = 7,
    Rings8 = 8,
    Rings9 = 9,
    Rings10 = 10,
    Rings11 = 11,
    Rings12 = 12,
};
static_assert(sizeof(CoastinfoWaveMonoPlugin__TileMappingClipmapRings) == 0x4, "CoastinfoWaveMonoPlugin__TileMappingClipmapRings enum size mismatch");
} // namespace RPG::Client
