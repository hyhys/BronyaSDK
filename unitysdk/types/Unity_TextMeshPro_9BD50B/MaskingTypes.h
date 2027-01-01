#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct MaskingTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46552u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaskingTypes : ::System::Int32 {
    MaskOff = 0,
    MaskHard = 1,
    MaskSoft = 2,
};
static_assert(sizeof(MaskingTypes) == 0x4, "MaskingTypes enum size mismatch");
} // namespace TMPro
