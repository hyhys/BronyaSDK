#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct TextureSizeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37149u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextureSizeMode : ::System::Int32 {
    Explicit = 0,
    Scale = 1,
    Functor = 2,
};
static_assert(sizeof(TextureSizeMode) == 0x4, "TextureSizeMode enum size mismatch");
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
