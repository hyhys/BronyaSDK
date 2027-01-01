#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2524u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegexOptions : ::System::Int32 {
    None = 0,
    IgnoreCase = 1,
    Multiline = 2,
    ExplicitCapture = 4,
    Compiled = 8,
    Singleline = 16,
    IgnorePatternWhitespace = 32,
    RightToLeft = 64,
    ECMAScript = 256,
    CultureInvariant = 512,
};
static_assert(sizeof(RegexOptions) == 0x4, "RegexOptions enum size mismatch");
} // namespace System::Text::RegularExpressions
