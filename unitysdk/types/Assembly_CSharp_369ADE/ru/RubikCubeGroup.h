#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83511u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RubikCubeGroup : ::System::Int32 {
    A1 = 0,
    A2 = 1,
    A3 = 2,
    B1_ = 3,
    B2_ = 4,
    B3 = 5,
    C1 = 6,
    C2 = 7,
    C3 = 8,
    None = 9,
};
static_assert(sizeof(RubikCubeGroup) == 0x4, "RubikCubeGroup enum size mismatch");
} // namespace RPG::Client::Prop
