#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct Format_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41231u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Format : ::System::Int32 {
    Alpha = 0,
    Intensity = 1,
    LuminanceAlpha = 2,
    RGB565 = 3,
    RGBA4444 = 4,
    RGB888 = 5,
    RGBA8888 = 6,
};
static_assert(sizeof(Format) == 0x4, "Format enum size mismatch");
} // namespace Spine
