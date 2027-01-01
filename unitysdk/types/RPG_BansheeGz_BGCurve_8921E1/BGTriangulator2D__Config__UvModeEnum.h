#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGTriangulator2D__Config__UvModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGTriangulator2D__Config__UvModeEnum : ::System::Int32 {
    Scale = 0,
    PPU = 1,
};
static_assert(sizeof(BGTriangulator2D__Config__UvModeEnum) == 0x4, "BGTriangulator2D__Config__UvModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
