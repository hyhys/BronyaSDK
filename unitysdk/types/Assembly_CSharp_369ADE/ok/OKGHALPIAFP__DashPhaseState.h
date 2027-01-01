#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OKGHALPIAFP__DashPhaseState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82222u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OKGHALPIAFP__DashPhaseState : ::System::Int32 {
    RotatingToDirection = 1,
    Dashing = 2,
};
static_assert(sizeof(OKGHALPIAFP__DashPhaseState) == 0x4, "OKGHALPIAFP__DashPhaseState enum size mismatch");
