#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SelectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46290u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SelectMode : ::System::Int32 {
    None = 0,
    Object = 1,
    Vertex = 2,
    Edge = 4,
    Face = 8,
    TextureFace = 16,
    TextureEdge = 32,
    TextureVertex = 64,
    InputTool = 128,
    Any = 65535,
};
static_assert(sizeof(SelectMode) == 0x4, "SelectMode enum size mismatch");
} // namespace UnityEngine::ProBuilder
