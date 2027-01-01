#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubeFrameFace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83512u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RubikCubeFrameFace : ::System::Int32 {
    B2_ = 0,
    A2 = 1,
    A1 = 2,
    B1_ = 3,
    C1 = 4,
    C2 = 5,
};
static_assert(sizeof(RubikCubeFrameFace) == 0x4, "RubikCubeFrameFace enum size mismatch");
} // namespace RPG::Client::Prop
