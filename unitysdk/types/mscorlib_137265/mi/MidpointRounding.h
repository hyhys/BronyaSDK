#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct MidpointRounding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 298u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MidpointRounding : ::System::Int32 {
    ToEven = 0,
    AwayFromZero = 1,
};
static_assert(sizeof(MidpointRounding) == 0x4, "MidpointRounding enum size mismatch");
} // namespace System
