#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct VerticalAlignmentOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46549u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VerticalAlignmentOptions : ::System::Int32 {
    Top = 256,
    Middle = 512,
    Bottom = 1024,
    Baseline = 2048,
    Geometry = 4096,
    Capline = 8192,
};
static_assert(sizeof(VerticalAlignmentOptions) == 0x4, "VerticalAlignmentOptions enum size mismatch");
} // namespace TMPro
