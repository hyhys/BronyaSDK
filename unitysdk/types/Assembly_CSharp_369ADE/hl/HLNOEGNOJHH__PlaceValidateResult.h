#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HLNOEGNOJHH__PlaceValidateResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82074u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HLNOEGNOJHH__PlaceValidateResult : ::System::Int32 {
    Success = 0,
    InvalidCell = 1,
    OccupyConflict = 2,
    NoCurrentItem = 3,
    LockedState = 4,
    TutorialBlock = 5,
};
static_assert(sizeof(HLNOEGNOJHH__PlaceValidateResult) == 0x4, "HLNOEGNOJHH__PlaceValidateResult enum size mismatch");
