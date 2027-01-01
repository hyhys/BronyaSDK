#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct TextureWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41233u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextureWrap : ::System::Int32 {
    MirroredRepeat = 0,
    ClampToEdge = 1,
    Repeat = 2,
};
static_assert(sizeof(TextureWrap) == 0x4, "TextureWrap enum size mismatch");
} // namespace Spine
