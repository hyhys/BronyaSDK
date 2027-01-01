#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CaptureBoundary__PivotStat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39184u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CaptureBoundary__PivotStat : ::System::Int32 {
    BottomLeft = 0,
    Center = 1,
};
static_assert(sizeof(CaptureBoundary__PivotStat) == 0x4, "CaptureBoundary__PivotStat enum size mismatch");
} // namespace RPG::CustomRP
