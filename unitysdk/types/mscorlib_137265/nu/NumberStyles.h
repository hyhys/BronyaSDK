#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct NumberStyles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 761u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NumberStyles : ::System::Int32 {
    None = 0,
    AllowLeadingWhite = 1,
    AllowTrailingWhite = 2,
    AllowLeadingSign = 4,
    AllowTrailingSign = 8,
    AllowParentheses = 16,
    AllowDecimalPoint = 32,
    AllowThousands = 64,
    AllowExponent = 128,
    AllowCurrencySymbol = 256,
    AllowHexSpecifier = 512,
    Integer = 7,
    HexNumber = 515,
    Number = 111,
    Float = 167,
    Currency = 383,
    Any = 511,
};
static_assert(sizeof(NumberStyles) == 0x4, "NumberStyles enum size mismatch");
} // namespace System::Globalization
