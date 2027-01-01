#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct TextureColorSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37255u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextureColorSpace : ::System::Int32 {
    kTexColorSpaceLinear = 0,
    kTexColorSpaceSRGB = 1,
};
static_assert(sizeof(TextureColorSpace) == 0x4, "TextureColorSpace enum size mismatch");
} // namespace UnityEngine::Rendering
