#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CelestialShadowProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49179u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CelestialShadowProxy : ::System::Int32 {
    CelestialShadowProxy0 = 0,
    CelestialShadowProxy1 = 1,
    CelestialShadowProxy2 = 2,
    CelestialShadowProxy3 = 3,
    Count = 4,
};
static_assert(sizeof(CelestialShadowProxy) == 0x4, "CelestialShadowProxy enum size mismatch");
