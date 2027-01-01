#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FIMPMCCMPPE__NGGODOLLFEM__WaitingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FIMPMCCMPPE__NGGODOLLFEM__WaitingState : ::System::Int32 {
    WaitingStart = 0,
    WaitingEnd = 1,
    Finished = 2,
};
static_assert(sizeof(FIMPMCCMPPE__NGGODOLLFEM__WaitingState) == 0x4, "FIMPMCCMPPE__NGGODOLLFEM__WaitingState enum size mismatch");
