#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NPNDDCAIBAA__ActionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63928u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NPNDDCAIBAA__ActionState : ::System::Int32 {
    None = 0,
    WaitFinish = 1,
    Finish = 2,
};
static_assert(sizeof(NPNDDCAIBAA__ActionState) == 0x4, "NPNDDCAIBAA__ActionState enum size mismatch");
