#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GMMEANMBFIK__FadeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63338u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GMMEANMBFIK__FadeState : ::System::Int32 {
    None = 0,
    FadeIn = 1,
    Finish = 2,
    FadeOut = 3,
};
static_assert(sizeof(GMMEANMBFIK__FadeState) == 0x4, "GMMEANMBFIK__FadeState enum size mismatch");
