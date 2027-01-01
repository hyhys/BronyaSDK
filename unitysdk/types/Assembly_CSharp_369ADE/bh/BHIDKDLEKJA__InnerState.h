#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BHIDKDLEKJA__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BHIDKDLEKJA__InnerState : ::System::Int32 {
    WaitingSourcePlaying = 0,
    WaitingSelfPlaying = 1,
    Finished = 2,
};
static_assert(sizeof(BHIDKDLEKJA__InnerState) == 0x4, "BHIDKDLEKJA__InnerState enum size mismatch");
