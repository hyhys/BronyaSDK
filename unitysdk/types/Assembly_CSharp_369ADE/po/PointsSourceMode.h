#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PointsSourceMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73811u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PointsSourceMode : ::System::Int32 {
    Dynamic = 0,
    Static = 1,
};
static_assert(sizeof(PointsSourceMode) == 0x4, "PointsSourceMode enum size mismatch");
} // namespace RPG::Client
