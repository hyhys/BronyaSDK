#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BigIntegerLibrary {
namespace offsets {
struct Sign_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7062u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Sign : ::System::Int32 {
    Positive = 0,
    Negative = 1,
};
static_assert(sizeof(Sign) == 0x4, "Sign enum size mismatch");
} // namespace BigIntegerLibrary
