#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderTextureSubElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4732u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderTextureSubElement : ::System::Int32 {
    Color = 0,
    Depth = 1,
    Stencil = 2,
    Default = 3,
};
static_assert(sizeof(RenderTextureSubElement) == 0x4, "RenderTextureSubElement enum size mismatch");
} // namespace UnityEngine::Rendering
