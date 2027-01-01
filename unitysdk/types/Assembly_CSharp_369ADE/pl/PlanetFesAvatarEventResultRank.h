#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarEventResultRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69674u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesAvatarEventResultRank : ::System::Int32 {
    None = 0,
    SSS = 1,
    SS = 2,
    S = 3,
    A = 4,
    B = 5,
};
static_assert(sizeof(PlanetFesAvatarEventResultRank) == 0x4, "PlanetFesAvatarEventResultRank enum size mismatch");
} // namespace RPG::Client
