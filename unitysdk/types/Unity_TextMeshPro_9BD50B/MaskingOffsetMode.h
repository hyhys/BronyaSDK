#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct MaskingOffsetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46554u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaskingOffsetMode : ::System::Int32 {
    Percentage = 0,
    Pixel = 1,
};
static_assert(sizeof(MaskingOffsetMode) == 0x4, "MaskingOffsetMode enum size mismatch");
} // namespace TMPro
