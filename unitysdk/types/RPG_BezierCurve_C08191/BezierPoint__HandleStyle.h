#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BezierPoint__HandleStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37671u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BezierPoint__HandleStyle : ::System::Int32 {
    Connected = 0,
    Broken = 1,
    None = 2,
};
static_assert(sizeof(BezierPoint__HandleStyle) == 0x4, "BezierPoint__HandleStyle enum size mismatch");
} // namespace RPG::Client
