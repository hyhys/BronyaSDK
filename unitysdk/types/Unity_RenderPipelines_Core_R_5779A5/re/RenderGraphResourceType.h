#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphResourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37146u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderGraphResourceType : ::System::Int32 {
    Invalid = 0,
    Texture = 1,
    RendererList = 2,
};
static_assert(sizeof(RenderGraphResourceType) == 0x4, "RenderGraphResourceType enum size mismatch");
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
