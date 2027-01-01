#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Guid__GuidStyles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 268u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Guid__GuidStyles : ::System::Int32 {
    None = 0,
    AllowParenthesis = 1,
    AllowBraces = 2,
    AllowDashes = 4,
    AllowHexPrefix = 8,
    RequireParenthesis = 16,
    RequireBraces = 32,
    RequireDashes = 64,
    RequireHexPrefix = 128,
    HexFormat = 160,
    NumberFormat = 0,
    DigitFormat = 64,
    BraceFormat = 96,
    ParenthesisFormat = 80,
    Any = 15,
};
static_assert(sizeof(Guid__GuidStyles) == 0x4, "Guid__GuidStyles enum size mismatch");
} // namespace System
