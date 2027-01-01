#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DCAIKNNLALD__TweenState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74561u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DCAIKNNLALD__TweenState : ::System::Int32 {
    CurrentTween = 0,
    Delay = 1,
    PreTween = 2,
    End = 3,
};
static_assert(sizeof(DCAIKNNLALD__TweenState) == 0x4, "DCAIKNNLALD__TweenState enum size mismatch");
