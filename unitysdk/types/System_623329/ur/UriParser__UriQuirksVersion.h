#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UriParser__UriQuirksVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UriParser__UriQuirksVersion : ::System::Int32 {
    V2 = 2,
    V3 = 3,
};
static_assert(sizeof(UriParser__UriQuirksVersion) == 0x4, "UriParser__UriQuirksVersion enum size mismatch");
} // namespace System
