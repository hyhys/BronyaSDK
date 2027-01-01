#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MJJODNBEHKN__SequencePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76175u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MJJODNBEHKN__SequencePhase : ::System::Int32 {
    Idle = 0,
    PreparingInitial = 1,
    Start = 2,
    Loop = 3,
    End = 4,
    Completed = 5,
    Failed = 6,
    Disposed = 7,
};
static_assert(sizeof(MJJODNBEHKN__SequencePhase) == 0x4, "MJJODNBEHKN__SequencePhase enum size mismatch");
