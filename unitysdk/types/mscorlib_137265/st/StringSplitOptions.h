#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct StringSplitOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 331u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StringSplitOptions : ::System::Int32 {
    None = 0,
    RemoveEmptyEntries = 1,
};
static_assert(sizeof(StringSplitOptions) == 0x4, "StringSplitOptions enum size mismatch");
} // namespace System
