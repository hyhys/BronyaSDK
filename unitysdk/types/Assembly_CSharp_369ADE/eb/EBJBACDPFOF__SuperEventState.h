#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EBJBACDPFOF__SuperEventState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EBJBACDPFOF__SuperEventState : ::System::Int32 {
    Unknown = 0,
    Ordered = 1,
    Prepare = 2,
    Countdown = 3,
    Started = 4,
    Finish = 5,
};
static_assert(sizeof(EBJBACDPFOF__SuperEventState) == 0x4, "EBJBACDPFOF__SuperEventState enum size mismatch");
