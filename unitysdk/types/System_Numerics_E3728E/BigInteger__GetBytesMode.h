#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Numerics {
namespace offsets {
struct BigInteger__GetBytesMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3836u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BigInteger__GetBytesMode : ::System::Int32 {
    AllocateArray = 0,
    Count = 1,
    Span = 2,
};
static_assert(sizeof(BigInteger__GetBytesMode) == 0x4, "BigInteger__GetBytesMode enum size mismatch");
} // namespace System::Numerics
