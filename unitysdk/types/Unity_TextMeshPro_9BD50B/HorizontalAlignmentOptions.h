#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct HorizontalAlignmentOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46548u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HorizontalAlignmentOptions : ::System::Int32 {
    Left = 1,
    Center = 2,
    Right = 4,
    Justified = 8,
    Flush = 16,
    Geometry = 32,
};
static_assert(sizeof(HorizontalAlignmentOptions) == 0x4, "HorizontalAlignmentOptions enum size mismatch");
} // namespace TMPro
