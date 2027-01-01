#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KEPHAMIADEJ__ScrollState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72165u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KEPHAMIADEJ__ScrollState : ::System::Int32 {
    None = 0,
    Start = 1,
    Middle = 2,
    MiddleFinish = 3,
    End = 4,
    Single = 5,
};
static_assert(sizeof(KEPHAMIADEJ__ScrollState) == 0x4, "KEPHAMIADEJ__ScrollState enum size mismatch");
