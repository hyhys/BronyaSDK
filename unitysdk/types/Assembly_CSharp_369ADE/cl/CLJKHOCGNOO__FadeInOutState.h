#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CLJKHOCGNOO__FadeInOutState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63342u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CLJKHOCGNOO__FadeInOutState : ::System::Int32 {
    None = 0,
    FadeIn = 1,
    FadeOut = 2,
};
static_assert(sizeof(CLJKHOCGNOO__FadeInOutState) == 0x4, "CLJKHOCGNOO__FadeInOutState enum size mismatch");
