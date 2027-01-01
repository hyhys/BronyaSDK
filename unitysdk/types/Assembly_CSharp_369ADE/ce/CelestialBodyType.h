#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CelestialBodyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49178u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CelestialBodyType : ::System::Byte {
    Star = 0u,
    Planet1 = 1u,
    Planet2 = 2u,
    Planet3 = 3u,
    Planet4 = 4u,
    Planet5 = 5u,
    Planet6 = 6u,
    Planet7 = 7u,
    Planet8 = 8u,
    Planet9 = 9u,
    Planet10 = 10u,
    Planet11 = 11u,
    Planet12 = 12u,
    Planet13 = 13u,
    Planet14 = 14u,
    Planet15 = 15u,
    Planet16 = 16u,
    Planet17 = 17u,
    Planet18 = 18u,
    Planet19 = 19u,
    Count = 20u,
};
static_assert(sizeof(CelestialBodyType) == 0x1, "CelestialBodyType enum size mismatch");
