#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct ImageStretchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48592u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ImageStretchMode : ::System::Int32 {
    Both = 0,
    HorizontalOnly = 1,
};
static_assert(sizeof(ImageStretchMode) == 0x4, "ImageStretchMode enum size mismatch");
} // namespace MiHoYo::SDK::HoYoUI
