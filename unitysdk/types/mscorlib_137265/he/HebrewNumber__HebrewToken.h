#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct HebrewNumber__HebrewToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 756u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HebrewNumber__HebrewToken : ::System::Int32 {
    Invalid = -1,
    Digit400 = 0,
    Digit200_300 = 1,
    Digit100 = 2,
    Digit10 = 3,
    Digit1 = 4,
    Digit6_7 = 5,
    Digit7 = 6,
    Digit9 = 7,
    SingleQuote = 8,
    DoubleQuote = 9,
};
static_assert(sizeof(HebrewNumber__HebrewToken) == 0x4, "HebrewNumber__HebrewToken enum size mismatch");
} // namespace System::Globalization
