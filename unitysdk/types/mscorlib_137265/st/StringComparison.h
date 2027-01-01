#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct StringComparison_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 425u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StringComparison : ::System::Int32 {
    CurrentCulture = 0,
    CurrentCultureIgnoreCase = 1,
    InvariantCulture = 2,
    InvariantCultureIgnoreCase = 3,
    Ordinal = 4,
    OrdinalIgnoreCase = 5,
};
static_assert(sizeof(StringComparison) == 0x4, "StringComparison enum size mismatch");
} // namespace System
