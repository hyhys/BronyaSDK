#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkEventPlayableBehavior__Actions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkEventPlayableBehavior__Actions : ::System::Int32 {
    None = 0,
    Playback = 1,
    Retrigger = 2,
    DelayedStop = 4,
    Seek = 8,
    FadeIn = 16,
    FadeOut = 32,
};
static_assert(sizeof(AkEventPlayableBehavior__Actions) == 0x4, "AkEventPlayableBehavior__Actions enum size mismatch");
