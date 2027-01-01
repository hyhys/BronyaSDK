#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct DecompressionMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2827u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DecompressionMethods : ::System::Int32 {
    None = 0,
    GZip = 1,
    Deflate = 2,
};
static_assert(sizeof(DecompressionMethods) == 0x4, "DecompressionMethods enum size mismatch");
} // namespace System::Net
