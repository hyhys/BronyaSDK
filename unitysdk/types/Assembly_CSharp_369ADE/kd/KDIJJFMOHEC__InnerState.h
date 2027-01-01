#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KDIJJFMOHEC__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79139u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KDIJJFMOHEC__InnerState : ::System::Int32 {
    Waiting = 0,
    FirstNavigating = 1,
    Navigating = 2,
    RunBack = 3,
    FadeOut = 4,
    Stoped = 5,
    Finished = 6,
    End = 7,
};
static_assert(sizeof(KDIJJFMOHEC__InnerState) == 0x4, "KDIJJFMOHEC__InnerState enum size mismatch");
