#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct TextureDimension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4728u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextureDimension : ::System::Int32 {
    Unknown = -1,
    None = 0,
    Any = 1,
    Tex2D = 2,
    Tex3D = 3,
    Cube = 4,
    Tex2DArray = 5,
    CubeArray = 6,
};
static_assert(sizeof(TextureDimension) == 0x4, "TextureDimension enum size mismatch");
} // namespace UnityEngine::Rendering
