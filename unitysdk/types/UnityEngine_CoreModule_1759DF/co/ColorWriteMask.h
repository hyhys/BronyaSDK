#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ColorWriteMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4703u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorWriteMask : ::System::Int32 {
    Alpha = 1,
    Blue = 2,
    Green = 4,
    Red = 8,
    All = 15,
};
static_assert(sizeof(ColorWriteMask) == 0x4, "ColorWriteMask enum size mismatch");
} // namespace UnityEngine::Rendering
