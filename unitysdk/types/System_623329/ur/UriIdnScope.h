#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct UriIdnScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2472u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UriIdnScope : ::System::Int32 {
    None = 0,
    AllExceptIntranet = 1,
    All = 2,
};
static_assert(sizeof(UriIdnScope) == 0x4, "UriIdnScope enum size mismatch");
} // namespace System
