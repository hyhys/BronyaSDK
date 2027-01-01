#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UriFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2471u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UriFormat : ::System::Int32 {
    UriEscaped = 1,
    Unescaped = 2,
    SafeUnescaped = 3,
};
static_assert(sizeof(UriFormat) == 0x4, "UriFormat enum size mismatch");
} // namespace System
