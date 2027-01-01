#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OELKAFALAFH__EWindowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71840u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OELKAFALAFH__EWindowType : ::System::Int32 {
    Defense = 0,
    Attack = 1,
    Vulnerable = 2,
    DamageActive = 3,
};
static_assert(sizeof(OELKAFALAFH__EWindowType) == 0x4, "OELKAFALAFH__EWindowType enum size mismatch");
