#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct Quadrant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Quadrant : ::System::Int32 {
    FirstQuadrant = 0,
    SecondQuadrant = 1,
    ThirdQuadrant = 2,
    FourthQuadrant = 3,
};
static_assert(sizeof(Quadrant) == 0x4, "Quadrant enum size mismatch");
} // namespace RPG::GameCore
