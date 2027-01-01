#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct TextureFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41232u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextureFilter : ::System::Int32 {
    Nearest = 0,
    Linear = 1,
    MipMap = 2,
    MipMapNearestNearest = 3,
    MipMapLinearNearest = 4,
    MipMapNearestLinear = 5,
    MipMapLinearLinear = 6,
};
static_assert(sizeof(TextureFilter) == 0x4, "TextureFilter enum size mismatch");
} // namespace Spine
