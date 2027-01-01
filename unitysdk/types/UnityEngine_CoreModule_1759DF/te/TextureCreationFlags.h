#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct TextureCreationFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4958u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextureCreationFlags : ::System::Int32 {
    None = 0,
    MipChain = 1,
    Crunch = 64,
};
static_assert(sizeof(TextureCreationFlags) == 0x4, "TextureCreationFlags enum size mismatch");
} // namespace UnityEngine::Experimental::Rendering
