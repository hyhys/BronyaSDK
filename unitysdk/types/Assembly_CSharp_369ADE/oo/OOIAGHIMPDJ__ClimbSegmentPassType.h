#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OOIAGHIMPDJ__ClimbSegmentPassType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57037u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OOIAGHIMPDJ__ClimbSegmentPassType : ::System::Int32 {
    Clear = 0,
    StepOver = 1,
    Blocked = 2,
};
static_assert(sizeof(OOIAGHIMPDJ__ClimbSegmentPassType) == 0x4, "OOIAGHIMPDJ__ClimbSegmentPassType enum size mismatch");
