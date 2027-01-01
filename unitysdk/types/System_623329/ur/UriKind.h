#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UriKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2469u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UriKind : ::System::Int32 {
    RelativeOrAbsolute = 0,
    Absolute = 1,
    Relative = 2,
};
static_assert(sizeof(UriKind) == 0x4, "UriKind enum size mismatch");
} // namespace System
