#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesToastItem__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69633u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesToastItem__Status : ::System::Int32 {
    Init = 0,
    Hiding = 1,
    FadeIn = 2,
    Showing = 3,
    FadeOut = 4,
};
static_assert(sizeof(PlanetFesToastItem__Status) == 0x4, "PlanetFesToastItem__Status enum size mismatch");
} // namespace RPG::Client
