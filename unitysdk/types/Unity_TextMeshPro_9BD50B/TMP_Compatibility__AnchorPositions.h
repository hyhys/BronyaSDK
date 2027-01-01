#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_Compatibility__AnchorPositions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46452u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TMP_Compatibility__AnchorPositions : ::System::Int32 {
    TopLeft = 0,
    Top = 1,
    TopRight = 2,
    Left = 3,
    Center = 4,
    Right = 5,
    BottomLeft = 6,
    Bottom = 7,
    BottomRight = 8,
    BaseLine = 9,
    None = 10,
};
static_assert(sizeof(TMP_Compatibility__AnchorPositions) == 0x4, "TMP_Compatibility__AnchorPositions enum size mismatch");
} // namespace TMPro
