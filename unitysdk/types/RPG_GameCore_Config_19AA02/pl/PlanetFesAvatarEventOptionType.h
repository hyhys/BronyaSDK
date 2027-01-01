#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarEventOptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesAvatarEventOptionType : ::System::Int32 {
    None = 0,
    Random = 1,
    Negative = 2,
    Positive = 3,
    Single = 4,
};
static_assert(sizeof(PlanetFesAvatarEventOptionType) == 0x4, "PlanetFesAvatarEventOptionType enum size mismatch");
} // namespace RPG::GameCore
