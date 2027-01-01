#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Dest::Math {
namespace offsets {
struct Orientations_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6322u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Orientations : ::System::Int32 {
    CW = 0,
    CCW = 1,
    None = 2,
};
static_assert(sizeof(Orientations) == 0x4, "Orientations enum size mismatch");
} // namespace Dest::Math
