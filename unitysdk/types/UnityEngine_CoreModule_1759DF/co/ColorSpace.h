#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ColorSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorSpace : ::System::Int32 {
    Uninitialized = -1,
    Gamma = 0,
    Linear = 1,
};
static_assert(sizeof(ColorSpace) == 0x4, "ColorSpace enum size mismatch");
} // namespace UnityEngine
