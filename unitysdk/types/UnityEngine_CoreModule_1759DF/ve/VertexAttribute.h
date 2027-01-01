#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VertexAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VertexAttribute : ::System::Int32 {
    Position = 0,
    Normal = 1,
    Tangent = 2,
    Color = 3,
    TexCoord0 = 4,
    TexCoord1 = 5,
    TexCoord2 = 6,
    TexCoord3 = 7,
    TexCoord4 = 8,
    TexCoord5 = 9,
    TexCoord6 = 10,
    TexCoord7 = 11,
    BlendWeight = 12,
    BlendIndices = 13,
    Tangent1 = 14,
};
static_assert(sizeof(VertexAttribute) == 0x4, "VertexAttribute enum size mismatch");
} // namespace UnityEngine::Rendering
