#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesGachaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12633u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesGachaType : ::System::Int32 {
    None = 0,
    Avatar = 1,
    Card = 2,
};
static_assert(sizeof(PlanetFesGachaType) == 0x4, "PlanetFesGachaType enum size mismatch");
} // namespace RPG::GameCore
