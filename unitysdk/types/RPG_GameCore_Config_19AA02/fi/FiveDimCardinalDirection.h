#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCardinalDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19325u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimCardinalDirection : ::System::Int32 {
    Down = 0,
    Up = 1,
    Left = 2,
    Right = 3,
};
static_assert(sizeof(FiveDimCardinalDirection) == 0x4, "FiveDimCardinalDirection enum size mismatch");
} // namespace RPG::GameCore
