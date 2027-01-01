#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UriPartial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2468u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UriPartial : ::System::Int32 {
    Scheme = 0,
    Authority = 1,
    Path = 2,
    Query = 3,
};
static_assert(sizeof(UriPartial) == 0x4, "UriPartial enum size mismatch");
} // namespace System
