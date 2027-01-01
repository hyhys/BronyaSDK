#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Globalization::Unicode {
namespace offsets {
struct SimpleCollator__ExtenderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpleCollator__ExtenderType : ::System::Int32 {
    None = 0,
    Simple = 1,
    Voiced = 2,
    Conditional = 3,
    Buggy = 4,
};
static_assert(sizeof(SimpleCollator__ExtenderType) == 0x4, "SimpleCollator__ExtenderType enum size mismatch");
} // namespace Mono::Globalization::Unicode
