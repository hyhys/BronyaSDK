#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MFGGGCLCOLD__IntersectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64763u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MFGGGCLCOLD__IntersectType : ::System::Int32 {
    NoIntersect = 0,
    SideFace = 1,
    TopFace = 2,
    BottomFace = 4,
};
static_assert(sizeof(MFGGGCLCOLD__IntersectType) == 0x4, "MFGGGCLCOLD__IntersectType enum size mismatch");
