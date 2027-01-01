#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MOBANEOGHIB__EatingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54371u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MOBANEOGHIB__EatingState : ::System::Int32 {
    Eating = 0,
    AfterEating = 1,
    WaitEvent = 2,
    EatComplete = 3,
    Paying = 4,
    Leave = 5,
    Waiting = 6,
};
static_assert(sizeof(MOBANEOGHIB__EatingState) == 0x4, "MOBANEOGHIB__EatingState enum size mismatch");
