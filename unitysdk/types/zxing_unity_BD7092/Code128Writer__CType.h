#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZXing::OneD {
namespace offsets {
struct Code128Writer__CType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7070u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Code128Writer__CType : ::System::Int32 {
    UNCODABLE = 0,
    ONE_DIGIT = 1,
    TWO_DIGITS = 2,
    FNC_1 = 3,
};
static_assert(sizeof(Code128Writer__CType) == 0x4, "Code128Writer__CType enum size mismatch");
} // namespace ZXing::OneD
