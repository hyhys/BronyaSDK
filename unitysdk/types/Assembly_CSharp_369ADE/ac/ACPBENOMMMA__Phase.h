#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ACPBENOMMMA__Phase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60833u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ACPBENOMMMA__Phase : ::System::Int32 {
    None = 0,
    Prepare = 1,
    Toast = 2,
    Presight = 3,
    Shot = 4,
    Homing = 5,
    Finish = 6,
};
static_assert(sizeof(ACPBENOMMMA__Phase) == 0x4, "ACPBENOMMMA__Phase enum size mismatch");
