#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ParseFailureKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 262u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParseFailureKind : ::System::Int32 {
    None = 0,
    ArgumentNull = 1,
    Format = 2,
    FormatWithParameter = 3,
    FormatBadDateTimeCalendar = 4,
};
static_assert(sizeof(ParseFailureKind) == 0x4, "ParseFailureKind enum size mismatch");
} // namespace System
