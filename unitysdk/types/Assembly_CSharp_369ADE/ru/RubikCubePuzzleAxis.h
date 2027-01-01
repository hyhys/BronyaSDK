#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83505u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RubikCubePuzzleAxis : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
};
static_assert(sizeof(RubikCubePuzzleAxis) == 0x4, "RubikCubePuzzleAxis enum size mismatch");
} // namespace RPG::Client::Prop
