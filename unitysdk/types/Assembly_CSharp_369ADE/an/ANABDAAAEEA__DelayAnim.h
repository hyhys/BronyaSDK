#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ANABDAAAEEA__DelayAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ANABDAAAEEA__DelayAnim : ::System::Int32 {
    FadeIn = 0,
    FadeOut = 1,
    Disable = 2,
    FadeInExtend = 3,
    AlwaysShow = 4,
};
static_assert(sizeof(ANABDAAAEEA__DelayAnim) == 0x4, "ANABDAAAEEA__DelayAnim enum size mismatch");
