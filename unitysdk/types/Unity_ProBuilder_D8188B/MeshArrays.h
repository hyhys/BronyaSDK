#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct MeshArrays_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46303u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MeshArrays : ::System::Int32 {
    Position = 1,
    Texture0 = 2,
    Texture1 = 4,
    Lightmap = 4,
    Texture2 = 8,
    Texture3 = 16,
    Color = 32,
    Normal = 64,
    Tangent = 128,
    All = 255,
};
static_assert(sizeof(MeshArrays) == 0x4, "MeshArrays enum size mismatch");
} // namespace UnityEngine::ProBuilder
