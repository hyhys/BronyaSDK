#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct TrackballAttribute__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackballAttribute__Mode : ::System::Int32 {
    None = 0,
    Lift = 1,
    Gamma = 2,
    Gain = 3,
    RPGCustomize = 4,
};
static_assert(sizeof(TrackballAttribute__Mode) == 0x4, "TrackballAttribute__Mode enum size mismatch");
} // namespace RPG::CustomRP
