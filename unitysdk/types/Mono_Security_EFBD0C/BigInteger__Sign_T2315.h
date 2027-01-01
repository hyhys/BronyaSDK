#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Math {
namespace offsets {
struct BigInteger__Sign_T2315_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2315u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BigInteger__Sign_T2315 : ::System::Int32 {
    Negative = -1,
    Zero = 0,
    Positive = 1,
};
static_assert(sizeof(BigInteger__Sign_T2315) == 0x4, "BigInteger__Sign_T2315 enum size mismatch");
} // namespace Mono::Math
